// Game_Offsets.h ** dumped by ricox **

namespace Offsets { 
	DWORD64 GObject = 0xa89d380;
	DWORD64 GNames = 0xa7b9680;
	DWORD64 UWorld = 0xaa07f68;

	DWORD ObjectID = 0x18;
	DWORD Actors = 0xa0;
	DWORD ActorsSize = 0xa8;

	// ===== Universal UE5 Offsets =====
	DWORD PlayerArray = 0x2c8; // GameStateBase->PlayerArray;
	DWORD PersistentLevel = 0x30; // World->PersistentLevel;
	DWORD OwningGameInstance = 0x1d8; // World->OwningGameInstance;
	DWORD GameState = 0x160; // World->GameState;
	DWORD LocalPlayers = 0x38; // GameInstance->LocalPlayers;
	DWORD PlayerController = 0x30; // Player->PlayerController;
	DWORD MyHUD = 0x360; // PlayerController->MyHUD;
	DWORD PlayerCameraManager = 0x368; // PlayerController->PlayerCameraManager;
	DWORD CameraCachePrivate = 0x1410; // PlayerCameraManager->CameraCachePrivate;
	DWORD SpectatorPawn = 0x6c0; // PlayerController->SpectatorPawn;
	DWORD bIsLocalPlayerController = 0x6cc; // PlayerController->bIsLocalPlayerController;
	DWORD TargetViewRotation = 0x380; // PlayerController->TargetViewRotation;
	DWORD AcknowledgedPawn = 0x358; // PlayerController->AcknowledgedPawn;

	// ===== Game Specific (Game 0) =====
	DWORD Character = 0x300; // Controller->Character;
	DWORD PlayerState = 0x2d0; // Pawn->PlayerState;
	DWORD PlayerNamePrivate = 0x348; // PlayerState->PlayerNamePrivate;
	DWORD PawnPrivate = 0x328; // PlayerState->PawnPrivate;
	DWORD Controller = 0x2e0; // Pawn->Controller;
	DWORD ControlRotation = 0x328; // Controller->ControlRotation;
	DWORD RootComponent = 0x1c0; // Actor->RootComponent;
	DWORD RelativeLocation = 0x148; // SceneComponent->RelativeLocation;
	DWORD RelativeRotation = 0x160; // SceneComponent->RelativeRotation;
	DWORD ComponentVelocity = 0x190; // SceneComponent->ComponentVelocity;
	DWORD Mesh = 0x330; // Character->Mesh;
	DWORD BoundsScale = 0x324; // PrimitiveComponent->BoundsScale;
	// DWORD LastSubmitTime = BoundsScale + 0x4;
	// DWORD LastRenderTimeOnScreen = BoundsScale + 0xC;
	DWORD LODData = 0x5a8; // StaticMeshComponent->LODData;
	// DWORD BoneArray = 0x5d8;
	DWORD ComponentToWorld = 0x1f0;

	// ===== MFGGameCharacter =====
	DWORD IsDead = 0x1760; // MFGGameCharacter->IsDead;
	DWORD IsAI = 0x175d; // MFGGameCharacter->IsAI;
	DWORD HealthSystemComponent = 0xe00; // MFGGameCharacter->HealthSystemComponent;
;
	DWORD MyTeamID = 0xd80; // MFGGameCharacter->MyTeamID;
;
	DWORD HelicopterSeat = 0x1068; // MFGGameCharacter->HelicopterSeat;
	DWORD CachedMovementComponent = 0xea8; // MFGGameCharacter->CachedMovementComponent;
	DWORD ScopeRenderComponent = 0xe30; // MFGGameCharacter->ScopeRenderComponent;
	DWORD WeaponSwayComponent = 0xe20; // MFGGameCharacter->WeaponSwayComponent;
	DWORD Weapon = 0x210; // MFGWeaponSwayComponent->Weapon;
	DWORD WeaponSettings = 0x218; // MFGWeaponSwayComponent->WeaponSettings;
	DWORD WeaponAnimationSettings = 0x220; // MFGWeaponSwayComponent->WeaponAnimationSettings;
	DWORD BodyComponent = 0xe18; // MFGGameCharacter->BodyComponent;
	DWORD AbilityComponent = 0xe10; // MFGGameCharacter->AbilityComponent;
	DWORD InventoryComponent = 0xdf8; // MFGGameCharacter->InventoryComponent;
	DWORD CameraComponent = 0xdf0; // MFGGameCharacter->CameraComponent;
	DWORD Setting = 0xdb8; // MFGGameCharacter->Setting;
	DWORD InputConfig = 0xd78; // MFGGameCharacter->InputConfig;
	DWORD DeathInfo = 0xc08; // MFGGameCharacter->DeathInfo;
;
;
	DWORD WantsAiming = 0xb02; // MFGGameCharacter->WantsAiming;
	DWORD LookOffset = 0xaf0; // MFGGameCharacter->LookOffset;

	// ===== MFGMapConfig =====
;
;
	DWORD DefaultMarker = 0x58; // MFGMapConfig->DefaultMarker;
	DWORD Markers = 0x80; // MFGMapConfig->Markers;
;
	DWORD ContextMenuEntry = 0xa0; // MFGMapConfig->ContextMenuEntry;
;
;
;
}; 
