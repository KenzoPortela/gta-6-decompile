#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca4970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_140ca4c70.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/task/ai_1436269f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1451f3a70.h"

void sub_140ca4970(struct s_140ca4970_0 *a1, uint8_t a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x31_8;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = v1 | 0x10;
    } else {
        v2 = v1 & 0xef;
    }
    a1->f0x31_8 = v2;
    sub_140ca4990(a1, a1, a2); return;
}

void sub_140ca4990(struct s_143626c70_1 *a1, struct s_140ca4990_1 *a2, uint8_t a3)
{
    struct s_140ca4990_32 *v1;
    struct s_140ca4990_33 *v2;
    uint32_t v3;
    struct s_140ca4990_34 *v4;
    void *v5, *v26;
    struct s_140ca4990_36 *v6;
    struct s_143626c70_0 *v7;
    uint64_t v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint8_t local_d8[64];

    v1 = (struct s_140ca4990_32 *)sub_1450ed6c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140ca4990_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (uint64_t)a3 << 1;
    if (__builtin_expect(!!(a3 == 0), 1)) {
        for (;;) {
            sub_140ca4990(a1, v2, 0);
            v2->f0x31_8 = v2->f0x31_8 & 0xef;
            if ((v2->f0x36_8 & 1) != 0) {
                v4 = (struct s_140ca4990_34 *)sub_140ca4c70(v2->f0x9c_32);
                if (v4 != NULL) {
                    v4->f0x10_32 = (v4->f0x10_32 & 0xfffffffd) | v3;
                }
            }
            v5 = (void *)sub_144e3bfa0(v2);
            if (sub_144e8f430(v5, *(uint32_u *)&g_148efa114) != 0) {
                sub_1451f3a70(v2);
            }
            v2 = *(ptr_u *)(sub_1450ed6c0(v2->f0x9c_32) + 32);
            if (v2 == NULL) {
                return;
            }
        }
    }
    for (;;) {
        sub_140ca4990(a1, v2, 1);
        v2->f0x31_8 = v2->f0x31_8 | 0x10;
        if ((v2->f0x36_8 & 1) != 0) {
            v6 = (struct s_140ca4990_36 *)sub_140ca4c70(v2->f0x9c_32);
            if (v6 != NULL) {
                v6->f0x10_32 = (v6->f0x10_32 & 0xfffffffd) | v3;
            }
        }
        if (__builtin_expect(!!(v2->f0x30_8 != 2), 0)) {
            v7 = (struct s_143626c70_0 *)sub_1450ed6c0(v2->f0x9c_32);
            if (v7 != NULL) {
                v8 = sub_142676eb0(v2);
                if (v8 != 0) {
                    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_d8 = 0x3f800000;
                    *(uint32_u *)&local_d8[20] = 0x3f800000;
                    *(uint32_u *)&local_d8[40] = 0x3f800000;
                    sub_143626c70(v7, a1, local_d8, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((void *)a1 == a2));
                    v9 = *(uint128_t *)((void *)a1 + 96);
                    v10 = *(uint128_t *)((void *)a1 + 112);
                    v11 = *(uint128_t *)((void *)a1 + 64);
                    v12 = *(uint128_t *)((void *)a1 + 80);
                    v13 = *(uint32_u *)&local_d8[4];
                    v14 = *(uint32_u *)&local_d8[8];
                    v15 = *(uint32_u *)&local_d8[24];
                    v16 = *(uint32_u *)&local_d8[40];
                    v17 = *(uint32_u *)&local_d8[56];
                    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v19 = *(uint32_u *)local_d8;
                    v20 = *(uint32_u *)&local_d8[16];
                    v21 = *(uint32_u *)&local_d8[20];
                    v22 = *(uint32_u *)&local_d8[32];
                    v23 = *(uint32_u *)&local_d8[36];
                    v24 = *(uint32_u *)&local_d8[48];
                    v25 = *(uint32_u *)&local_d8[52];
                    *(uint128_t *)(v8 + 16) = v_fmuladd32x4(v9, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v11)));
                    *(uint128_t *)(v8 + 32) = v_fmuladd32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v11)));
                    *(uint128_t *)(v8 + 48) = v_fmuladd32x4(v9, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v11)));
                    *(uint128_t *)(v8 + 64) = v_fmuladd32x4(v9, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v10))));
                }
            }
        } else {
            v26 = (void *)sub_144e3bfa0(v2);
            if (__builtin_expect(!!(sub_144e8f430(v26, *(uint32_u *)&g_148efa114) != 0), 0)) {
                sub_1451f3a70(v2);
            }
        }
        v2 = *(ptr_u *)(sub_1450ed6c0(v2->f0x9c_32) + 32);
        if (v2 == NULL) break;
    }
    return;
}
