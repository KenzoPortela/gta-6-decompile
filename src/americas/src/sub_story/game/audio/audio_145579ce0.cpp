#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145579ce0.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/audio/audio_144e65350.h"

float class_14646d6d0::vf49(struct s_1407be330_33 *a2, struct s_14001b8c0_0 *a3)
{
    struct s_145579ce0_32 *v1;
    uint128_t v2;
    int32_t v3, v4, v5, v6, v7, v9;
    uint64_t v8;
    float v10, v11, v12, v13, v14;

    *(uint128_t *)a2 = 0;
    v1 = (struct s_145579ce0_32 *)this->f0x8_64;
    if (v1->f0x50_64 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0x70_32;
        a2->f0x0_32 = v4;
        if (v1->f0x58_64 == 0) {
            v2 = v4;
            v3 = 0;
        } else {
            v5 = v1->f0x74_32;
            a2->f0x4_32 = v5;
            if (v1->f0x60_64 == 0) {
                v2 = v5;
                v3 = 1;
            } else {
                v6 = v1->f0x78_32;
                a2->f0x8_32 = v6;
                if (__builtin_expect(!!(v1->f0x68_64 == 0), 1)) {
                    v2 = v6;
                    v3 = 2;
                } else {
                    v7 = v1->f0x7c_32;
                    a2->f0xc_32 = v7;
                    v2 = v7;
                    v3 = 3;
                }
            }
        }
    }
    v8 = (uint64_t)this->vt->vf48__purecall;
    if (v8 != (uint64_t)class_14646d6d0__vf48) {
        v9 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v8))(this, v2, class_14646d6d0__vf48);
    } else {
        v9 = (uint32_t)((float (*)(FD_ANYARGS))class_14646d6d0__vf48)(this, 224);
    }
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), *(uint128_u *)a2);
    *(uint64_u *)a3 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a3)) + 8) = 0xbf800000bf800000;
    if (v3 == 1) {
        v10 = 20.0f;
    } else {
        v10 = 5.0f;
    }
    a3->f0x0_f32 = f32_min_x86(v10, 0.5f * a2->f0x0_f32);
    if (__builtin_expect(!!(v3 == 2), 1)) {
        v11 = 20.0f;
    } else {
        v11 = 5.0f;
    }
    a3->f0x4_f32 = f32_min_x86(v11, (a2->f0x4_f32 - a2->f0x0_f32) * 0.5f);
    v12 = a2->f0x8_f32 - a2->f0x4_f32;
    if (v3 == 3) {
        v13 = 20.0f;
    } else {
        v13 = 5.0f;
    }
    v14 = f32_min_x86(v13, v12 * 0.5f);
    a3->f0x8_f32 = v14;
    return v14;
}
