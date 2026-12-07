#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441a0650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int32_t class_1465b1580::vf5()
{
    void *v1;
    uint64_t v2;
    struct s_1441a0650_32 *v3;
    struct s_1441a0650_33 *v4;

    v1 = (void *)this->f0x58_64;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 88) == 0), 0)) {
        if ((uint8_t)sub_140b79480(0) != 0) {
            return 0;
        }
        v1 = (void *)this->f0x58_64;
    }
    if (*(uint8_t *)(((char *)(v1)) + 89) == 1) {
        v2 = this->f0x30_64;
        if (v2 == ((uint64_t)(sub_14520d610()))) {
            return 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 90) == 0), 1)) {
        v3 = (struct s_1441a0650_32 *)this->f0x30_64;
        if (__builtin_expect(!!(v3 != NULL && v3->f0x30_8 == 3), 1)) {
            v4 = (struct s_1441a0650_33 *)v3->f0x20_64;
            if (v4 != NULL) {
                if ((uint8_t)sub_144ead9f0(v4->f0x264_32) != 0) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_1441a07f0(this) == 0) {
        return 0;
    }
    return ((struct class_1465b0510 *)((struct class_1465b0510 *)this))->vf5();
}

uint64_t class_1465b1580::vf6()
{
    return ((struct class_1465b0510 *)((struct class_1465b0510 *)this))->vf6();
}

uint64_t class_1465b1580::vf7()
{
    return ((struct class_1465b0510 *)((struct class_1465b0510 *)this))->vf7();
}

void class_1465b1580::vf11()
{
    uint64_t v1;
    void *v2;

    v1 = this->f0x28_64;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        if (v2 != NULL) {
            if (this->f0x30_64 != 0) {
                VCALL(v2, 10)(v2, v1);
                VCALL(v2, 11)(v2, this->f0x30_64);
                VCALL(v2, 35)(v2, this->f0x44_32); return;
            }
        }
    }
    return;
}

int32_t class_1465b1580::vf16()
{
    struct s_1441a0760_32 *v1;
    uint64_t v2;
    struct s_144e40a00_0 *v3;
    float v4, v8;
    uint128_t v5, v6, v7;
    uint128_t local_28;

    v1 = (struct s_1441a0760_32 *)this->f0x30_64;
    if (v1 == NULL || this->f0x28_64 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(v1->f0x30_8 != 3), 0)) {
        v2 = sub_1441a07f0(this);
        return v2;
    }
    v3 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0.0f;
    } else {
        sub_144e40a00(v3, &local_28);
        v5 = local_28;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    }
    v8 = *(float_u *)(this->f0x58_64 + 72);
    if (v4 >= v8 * v8) {
        return 0;
    }
    v2 = sub_1441a07f0(this);
    return v2;
}

int32_t sub_1441a07f0(struct class_1465b1580 *a1)
{
    uint64_t rsi;
    struct s_1441a07f0_32 *v1, *v4;
    uint32_t v2, v6;
    uint64_t v3;
    struct s_1441a07f0_33 *v5;

    v1 = (struct s_1441a07f0_32 *)a1->f0x38_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = VCALL(v1, 1)(v1, 0x534c62b);
    v4 = (struct s_1441a07f0_32 *)a1->f0x38_64;
    if (((v4 != NULL) & (uint8_t)v3) == 1) {
        v5 = (struct s_1441a07f0_33 *)a1->f0x58_64;
        if (v4->f0x84_32 >= v5->f0x4c_32) {
            v6 = v5->f0x50_32;
            v2 = (rsi & 0xffffffffffffff00) | ((v4->f0x80_32 <= v6) | (v6 == 0));
        } else {
            v2 = 0;
        }
    }
    return v2;
}
