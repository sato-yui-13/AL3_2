 #pragma once
#include "Skydome.h"
#include "KamataEngine.h"
#include "UpDate.h"
#include "Fade.h"

using namespace KamataEngine;

class TitleScene {
public:
	~TitleScene();

	void Initialize();

	void Update();

	void Draw();


	//BGM
	uint32_t BGMHandle = 0;
	uint32_t voiceHandle = 0;

	// 02_12 26枚目
	bool IsFinished() const { return finished_; }

	enum class Phase {
		kFadeIn,
		kMain,
		kFadeOut,
	};

private:
	static inline const float kTimeTitleMove = 2.0f;

	// ビュープロジェクション
	Camera camera_;
	WorldTransform worldTransformTitle_;
	WorldTransform worldTransformPlayer_;

	Model* modelPlayer_ = nullptr;
	Model* modelTitle_ = nullptr;

	UpDate* upData = nullptr;

	Skydome* skydome_ = nullptr;
	Model* modelSkydome_ = nullptr;

	// ワールド変換データ
	WorldTransform worldTransform_;

	float counter_ = 0.0f;
	// 02_12 26枚目
	bool finished_ = false;

	Fade* fade_ = new Fade();

	Phase phase_ = Phase::kFadeIn;

};