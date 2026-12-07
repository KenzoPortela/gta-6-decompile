#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/sfIsWeaponReady.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140594970.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69e10.h"

uint64_t class_1461a1460::vf31(struct s_14052fd40_0 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x14c_32;
    if ((v1 >> 9) & 1) {
        sub_1410db410(a2, ((uint64_t)("sfSetReticleType")), this->f0x158_32, 1);
        v2 = this->f0x14c_32;
    } else {
        v2 = v1;
    }
    if ((v2 >> 10) & 1) {
        sub_140594970(a2, ((uint64_t)("sfSetAlpha")), this->f0x15c_32, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 11) & 1) {
        sub_140594970(a2, ((uint64_t)("sfSetReticuleSize")), this->f0x160_32, 1);
        sub_140594970(a2, ((uint64_t)("sfXOffset")), this->f0x174_f32 * 100.0f / this->f0x160_f32, 1);
        sub_140594970(a2, ((uint64_t)("sfYOffset")), this->f0x178_32, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 12) & 1) {
        sub_140594970(a2, ((uint64_t)("sfSetReticleAccuracy")), this->f0x164_32, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 28) & 1) {
        sub_140594970(a2, ((uint64_t)("sfSetReticleAccuracyRange")), this->f0x168_32, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 13) & 1) {
        sub_140594970(a2, ((uint64_t)("sfSetPower")), this->f0x16c_32, 1);
        v2 = this->f0x14c_32;
    }
    if ((int16_t)v2 < 0) {
        sub_140594970(a2, ((uint64_t)("sfXOffset")), this->f0x174_f32 * 100.0f / this->f0x160_f32, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 16) & 1) {
        sub_140594970(a2, ((uint64_t)("sfYOffset")), this->f0x178_f32 * 100.0f / this->f0x160_f32, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 18) & 1) {
        sub_1410db410(a2, ((uint64_t)("sfShowHitmarker")), this->f0x184_32, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 19) & 1) {
        sub_1410db410(a2, ((uint64_t)("sfLockOn")), this->f0x188_32, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 20) & 1) {
        sub_1410db410(a2, ((uint64_t)("sfReticleStyle")), this->f0x18c_32, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 21) & 1) {
        sub_14059b680(a2, ((uint64_t)("sfEnableAccuracyEnhancer")), this->f0x190_8, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 22) & 1) {
        sub_14059b680(a2, ((uint64_t)("sfIsAiming")), this->f0x191_8, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 23) & 1) {
        sub_14059b680(a2, ((uint64_t)("sfIsOutOfAmmo")), this->f0x192_8, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 24) & 1) {
        sub_14059b680(a2, ((uint64_t)("sfSetTargetDefensive")), this->f0x193_8, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 25) & 1) {
        sub_14059b680(a2, ((uint64_t)("sfIsWeaponReady")), this->f0x194_8, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 27) & 1) {
        sub_14059b680(a2, ((uint64_t)("sfSetIsBow")), this->f0x196_8, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 26) & 1) {
        sub_14059b680(a2, ((uint64_t)("sfIsWeaponReloading")), this->f0x195_8, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 29) & 1) {
        sub_14059b680(a2, ((uint64_t)("sfSetCenterVisible")), this->f0x197_8, 1);
        v2 = this->f0x14c_32;
    }
    if ((v2 >> 30) & 1) {
        sub_140594970(a2, ((uint64_t)("sfSetCenterAlpha")), this->f0x17c_32, 1);
    }
    return sub_140591980(((struct class_14619d520 *)(this)), a2);
}
