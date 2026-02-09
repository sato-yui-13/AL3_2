#pragma once
#include "CameraController.h"
#include "DeathParticles.h"
#include "MapChipField.h"
#include "Player.h"
#include "Skydome.h"
#include "Fade.h"
#include "Boss.h"


#include "Trap.h"
#include "FallingBlock.h"
#include <KamataEngine.h>

using namespace KamataEngine;

// ゲームシーン
class GameScene 
{
public:
	// 初期化
	void Initialize();

	// 更新
	void Update();

	// 描画
	void Draw();

	~GameScene();

	void GenerateBlocks();

	// 02_10 16枚目 衝突判定と応答
	void CheckAllCollisions();

	// 02_12 9枚目
	void ChangePhase();

	// 02_12 26枚目	デスフラグのgetter
	bool IsFinished() const { return finished_; }
	//時間で生きる
	bool IsFinishTime()const { return finishTime_; };
	//bool IsGameClear() const { return isGameClear_; }
	bool IsDead() const
	{
		return isDead_;
	}

private:
	enum class Phase 
	{
		kFadeIn,
		kPlay, // ゲームプレイ
		kDeath, // デス演出
		kFadeOut,
		kGameClear,
		kGameOver
	};

	// 02_12 4枚目 ゲームの現在フェーズ（変数）
	Phase phase_{};

	////テクスチャーハンドル
	uint32_t textureHandle_ = 0;

	Sprite* sprite_ = nullptr;

	//////3Dモデル
	Model* model_ = nullptr;
	//Matrix4x4 matWorld_;
	// ブロックの3Dモデル
	Model* blockModel_ = nullptr;

	WorldTransform worldTransform_;

	////カメラ
	Camera camera_;

	std::vector<std::vector<WorldTransform*>> worldTransformBlocks_;

	DebugCamera* debugCamera_ = nullptr;

	// 自キャラ
	Player* player_ = nullptr;

	// 02_09 10枚目 エネミークラス
	Enemy* enemy_ = nullptr;



	// Math* math_ = nullptr;

	// デバッグカメラ有効
	bool isDebugCameraActive_ = false;

	Skydome* skydome_ = nullptr;

	Model* modelSkydome_ = nullptr;

	Model* modelPlayer_ = nullptr;

	Model* enemy_model_ = nullptr;

	Model* modelBoss_ = nullptr;

	MapChipField* mapChipField_;

	CameraController* CController_ = nullptr;

	std::list<Enemy*> enemies_;

	DeathParticles* deathParticles_ = nullptr;

	// 02_11 16枚目
	Model* deathParticle_model_ = nullptr;

	// 02_12 26枚目
	bool finished_ = false;

	Fade* fade_ = nullptr;

	std::vector<FallingBlock*> fallingBlocks_;
	Model* fallingBlockModel_ = nullptr;

	Sprite* gameClearSprite_ = nullptr;
	Sprite* gameOverSprite_ = nullptr;

	bool isGameClear_ = false; // ボス撃破





	//BGM
	uint32_t BGMHandle = 0;
	uint32_t voiceHandle_ = 0;


	//ブロックの音
	uint32_t trapHandle = 0;
	uint32_t trap_Handle = 0;

	//ぼすの音
	uint32_t bossHandle = 0;
	uint32_t boss_Handle = 0;



	//スロットの最初の音
	uint32_t slotHandle_1 = 0;
	uint32_t slot_Handle_1 = 0;

	

	//スロットの音
	uint32_t slotHandle_2 = 0;
	uint32_t slot_Handle_2 = 0;

	
	bool isSlotSEPlaying_1 = false;
	bool isSlotSEPlaying = false;
	


	float GameTimer = 30;//60に変えろ
	//時間でクリア
	bool finishTime_ = false;


	//ボス
	static const int kBossCount = 10;
	Boss* bosses_[kBossCount];


	//トラップ
	Model* trapModel_ = nullptr;
	static const int kTrapCount = 10;
	Trap* trap_[kTrapCount];
	//std::vector<Trap*> trap;
    Vector3 trapPosition;
	// 02_12 11枚目 デスフラグ
	bool isDead_ = false;



};