#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141303a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/peds/peds_141303c80.h"
#include "americas/src/sub_story/game/peds/peds_141303e40.h"
#include "americas/src/sub_story/game/scene/scene_14133da40.h"
#include "americas/src/sub_story/game/streaming/streaming_1414b6a30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"

void class_1463c04f0::vf31()
{
    struct s_141303a70_32 *v1;
    void *v2;
    struct s_141303e40_0 *v3;

    v1 = (struct s_141303a70_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (void *)sub_14549d080(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141303c10(v2);
        }
    }
    sub_141303c80(((struct s_140a60400_0 *)(this)), 0);
    if (__builtin_expect(!!((uint8_t)sub_141303b00(this, 0) != 0), 0)) {
        v3 = (struct s_141303e40_0 *)this->f0x18_64;
        if (v3 != NULL) {
            sub_141303e40(v3, 0, 0);
        }
    }
    sub_141303ba0(this, 1, -1.0f);
    if ((this->f0x2d2_8 & 8) == 0) {
        sub_14133da40(((struct class_14651fb48 *)(((char *)((void *)this)) + 272)));
    }
    this->f0x100_8 = this->f0x100_8 & 0x7f;
    return;
}

int32_t sub_141303b00(struct class_1463c04f0 *a1, uint8_t a2)
{
    struct s_141303b00_32 *v1;
    uint64_t v2;

    v1 = (struct s_141303b00_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_140a604c0(((struct s_1401f16c0_32 *)(a1->f0x18_64)), a1->f0x104_32);
        if ((uint32_t)v2 != 0) {
            return sub_141303b50(v1->f0x9c_32, (uint32_t)v2, a2);
        }
    }
    return 0;
}

int32_t sub_141303b50(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_14004f730_0 *v1;
    uint32_t v2;

    v1 = (struct s_14004f730_0 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_14004f730(v1, a2);
        if (a3 != 0) {
            sub_14094a580(((struct s_14094a580_0 *)(v1)), a2);
        }
    }
    return v2;
}

void sub_141303ba0(struct class_1463c04f0 *a1, uint8_t a2, uint128_t a3)
{
    struct s_1414b6a30_0 *v1;
    uint128_t v2;
    uint64_t v3;

    v1 = (struct s_1414b6a30_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)a3)), u128(0x3f0ccccd3f0ccccd, 0x3f0ccccd3f0ccccd), a3);
    v3 = sub_140a604c0(((struct s_1401f16c0_32 *)(a1->f0x18_64)), a1->f0x104_32);
    sub_1414b6a30(v1, v2, (uint32_t)v3, a2); return;
}

void sub_141303c10(void *a1)
{
    uint128_t v1, v2;
    uint64_t v3;

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)(a1)) + 416) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint64_u *)(((char *)(a1)) + 432) = 0x4880000048800000;
    *(uint64_u *)(((char *)(a1)) + 440) = 0x4880000046a8c000;
    return;
}
