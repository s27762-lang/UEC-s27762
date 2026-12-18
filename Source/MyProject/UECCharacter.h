#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "InputActionValue.h"
#include "UECCharacter.generated.h"

UCLASS()
class MYPROJECT_API AUECCharacter : public ACharacter
{
    GENERATED_BODY()

private:

    UPROPERTY(VisibleAnywhere, Category = "Components")
    class USpringArmComponent* SpringArm;

    UPROPERTY(VisibleAnywhere, Category = "Components")
    class UCameraComponent* Camera;

    UPROPERTY(EditAnywhere, Category = "Input")
    class UInputAction* JumpAction;

    UPROPERTY(EditAnywhere, Category = "Input")
    class UInputAction* MoveAction;

    UPROPERTY(EditAnywhere, Category = "Input")
    class UInputAction* LookAction;

    void Move(const FInputActionValue& InputActionValue);
    void Look(const FInputActionValue& InputActionValue);

public:

    AUECCharacter();

    virtual void BeginPlay() override;

    virtual void Tick(float DeltaTime) override;

    virtual void SetupPlayerInputComponent(
        UInputComponent* PlayerInputComponent) override;
};