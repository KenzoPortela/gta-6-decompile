#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14439d610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_14526e1b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14439d610(struct s_14439d610_0 *a1, void *a2, struct s_14439d610_2 *a3, void *a4)
{
    void *rax;
    struct s_14439d610_33 *v1;
    struct s_14439d610_34 *v2;
    uint8_t v3, v6;
    struct s_14439d610_35 *v4;
    struct s_14439d610_36 *v5;
    struct s_14439d610_37 *v7;
    uint32_t v8, v10, v11;
    uint64_t v9;
    float v12, v17, v18;
    uint128_t v13, v14, v15, v16, v19, v20, v21;
    uint8_t local_58[52];

    *(uint8_t *)a4 = 0;
    if (a3 == NULL || (a3->f0x50_8 & 0x10) == 0) {
        v1 = (struct s_14439d610_33 *)sub_144e59150(a1->f0x9c_32);
        v2 = (struct s_14439d610_34 *)v1->f0x18_64;
        v3 = 1;
        if (v2 == NULL) {
            return v3;
        }
        if (v2->f0x24_32 < 3) {
            return v3;
        }
        v4 = (struct s_14439d610_35 *)v2->f0x28_64;
        if (v4->f0x24_32 == 0) {
            return v3;
        }
        v5 = (struct s_14439d610_36 *)v4->f0x28_64;
        *(v256_u *)&local_58[20] = v256(0, 0, 0, 0);
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        sub_14526e1b0(local_58);
        v6 = a1->f0x30_8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
        v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v6 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
            v10 = *(uint32_u *)v9;
            if (((uint8_t)v10 & 6) != 0) {
                rax = (void *)256;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v11 = *(uint32_u *)v9;
                } else {
                    v11 = v10;
                }
                rax = (void *)((uint64_t)((v11 & 0x20) >> 5 << 7) + 128);
            }
            v12 = *(float_u *)(g_14a15e080 + (uint64_t)rax);
        } else {
            v12 = 1.0f;
            rax = (void *)(uint64_t)v8;
        }
        v13 = *(uint128_t *)a2;
        v14 = v_fsub32x4(*(uint128_t *)local_58, v13);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v5->f0x138_f32;
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v12 * v12 * v17) {
            v18 = *(float_u *)&local_58[48];
            if (0.0f >= v18) {
                return 1;
            }
            v19 = v_fsub32x4(*(uint128_t *)&local_58[32], v13);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > f32_min_x86(v17, v18 * v18)) {
                return 1;
            }
        }
        return 0;
    }
    *(uint8_t *)a4 = 1;
    return 1;
}
