#pragma once
#include "Fade.h"
#include "IScene.h" // ISceneをインクルード
#include "KamataEngine.h"

using namespace KamataEngine;

class TitleScene : public IScene { // ISceneを継承
public:
	enum class Phase {
		kFadeIn,  // フェードイン
		kMain,    // メイン部
		kFadeOut, // フェードアウト
	};
	~TitleScene();

	void Initialize() override;

	void Update() override;

	void Draw() override;

	bool IsFinished() const override { return finished_; }

private:
	static inline const float kTimeTitleMove = 2.0f;

	// ビュープロジェクション
	Camera camera_;
	WorldTransform worldTransformTitle_;
	WorldTransform worldTransformPlayer_;

	// テクスチャハンドル
	uint32_t textureHandleTitle_ = 0;
	KamataEngine::Sprite* sprite_ = nullptr;

	// サウンド関連
	uint32_t soundHandle_ = 0;
	uint32_t voiceHandle_ = 0;

	float counter_ = 0.0f;

	bool finished_ = false;

	Fade* fade_ = nullptr;

	Phase phase_ = Phase::kFadeIn;
};
