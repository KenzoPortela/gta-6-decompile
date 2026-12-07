#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144431bf0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/physics/physics_140a59b70.h"
#include "americas/src/sub_story/game/scene/scene_140d1f410.h"
#include "americas/src/sub_story/game/physics/physics_1415a4830.h"
#include "americas/src/sub_story/game/physics/physics_142116b90.h"
#include "americas/src/sub_story/game/physics/physics_142455ff0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_144431bf0(uint64_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v6, v8, v22;
    struct s_1402c4ea0_0 *v2;
    uint32_t v3, v7;
    uint128_t v4, v9, v12, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38;
    void *v5;
    struct s_144431bf0_34 *v10;
    struct s_144431bf0_36 *v11;
    uint16_t v13, v14;
    uint64_t local_d8;
    uint64_t local_c0;
    uint8_t local_b8[64];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return;
    }
    if ((a3 | a2) == 0) {
        return;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return;
    }
    sub_1415a4830(&local_d8, a1);
    if (local_d8 == 0) {
        sub_1406a2840(&local_d8);
        return;
    }
    v3 = (uint64_t)1 << ((uint8_t)sub_142116b90(&local_d8) & 0x3f);
    if ((v3 & a3) == 0) {
        sub_1406a2840(&local_d8);
        return;
    }
    while ((v3 & a2) != 0) {
        sub_142455ff0(&local_d8, &local_c0);
        sub_1415a4830(local_b8, local_c0);
        sub_140a59b70(&local_d8, local_b8);
        sub_1406a2840(local_b8);
        if (local_d8 == 0) goto L_b12;
        v3 = (uint64_t)1 << ((uint8_t)sub_142116b90(&local_d8) & 0x3f);
    }
    if (local_d8 != 0) {
        if ((v3 & a3) == 0) {
            sub_140d1f410(&local_d8, local_b8);
            v4 = *(uint128_t *)&local_b8[48];
            v5 = (void *)a5;
            goto L_b24;
        }
        sub_142455ff0(&local_d8, local_b8);
        v6 = (uint64_t)local_b8;
        goto L_b13;
    }
L_b12:
    sub_1451986d0(sub_1402c4ea0(v2), local_b8);
    v6 = (uint64_t)local_b8;
L_b13:
    v7 = *(uint32_u *)v6;
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
        v9 = 0;
        v5 = (void *)a5;
    } else {
        v5 = (void *)a5;
        v10 = *(ptr_u *)v8;
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = *(ptr_u *)(v10->f0x8_64 + 32);
            if (v11 == NULL) {
                v12 = 0;
            } else if (v11->f0x10_8 != 6) {
                v12 = 0;
            } else {
                v13 = *(uint16_u *)&local_b8[4];
                if (v13 == 0xfffe) {
                    v12 = 0;
                } else {
                    v14 = (uint16_t)sub_1403dc2f0(v10, v13);
                    if (v14 == 0xffff || v14 >= v11->f0x9a_16) {
                        v12 = 0;
                    } else {
                        v12 = *(uint128_t *)(v11->f0x78_64 + ((uint32_t)v14 << 6) + 48);
                    }
                }
            }
            v15 = *(uint128_t *)((void *)v10 + 128);
            v16 = (uint32_t)v12;
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v15);
            v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19);
            v21 = v_fround_rtz32x4(v_fmul32x4(v18, v20));
            v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
            v23 = ((uint128_t)v22 << 64) | v22;
            v24 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v23, 0, 1, 2, 4);
            v25 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v10 + 112), 4, 5, 6, 3), v_shuffle32x4(v12, v12, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v10 + 96), 4, 5, 6, 3), v_shuffle32x4(v12, v12, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)((void *)v10 + 80), v24)));
            v26 = v_shuffle32x4(v25, v23, 0, 1, 2, 4);
            v27 = v_fround_rtz32x4(v_fmul32x4(v26, v20));
            v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
            v9 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v24), 0, 1, 2, 7);
        }
    }
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v9);
L_b24:
    v30 = *(uint128_t *)((void *)v2 + 128);
    v31 = *(uint128_t *)((void *)v2 + 80);
    v32 = *(uint128_t *)((void *)v2 + 96);
    v33 = *(uint128_t *)((void *)v2 + 112);
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v35 = v_shuffle32x4(v31, v33, 0, 4, 1, 5);
    v36 = v_fadd32x4(v4, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v34, v34, 1, 3)), 0x4200000042000000, v_fneg32x4(v30)));
    v37 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
    v38 = (uint32_t)v36;
    *(uint128_t *)(v5 + 48) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v31, v33, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v35, v37, 2, 6, 3, 7), v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v35, v37, 0, 4, 1, 5), v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)a4)));
    sub_1406a2840(&local_d8);
    return;
}
