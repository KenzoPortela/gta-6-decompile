#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8de70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/audio/audio_1437814f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd290.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_141d8de70(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_141d8de70_32 *v1;
    struct s_141d8de70_33 *v2;
    float v3;
    struct s_140edaf50_2 *v4;
    struct s_141d8de70_34 *v5;
    uint128_t v6, v7, v10, v20, v21, v22, v23, v24, v25, v26, v27;
    uint32_t v8, v9;
    uint64_t v11;
    uint8_t v12;
    struct s_141d8de70_36 *v13;
    struct s_14546b690_1 *v14, *v15, *v16, *v18, *v19;
    struct s_141d8de70_35 *v17;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(ptr_u *)a4;
    v2 = (struct s_141d8de70_33 *)sub_144de7c70(v1->f0x6e0_32);
    if (v2 == NULL) {
        return;
    }
    v3 = as_f32(a6);
    v4 = (struct s_140edaf50_2 *)v1->f0x890_64;
    v5 = (struct s_141d8de70_34 *)a5;
    sub_140edad60((void *)v1 + 1664, local_b8);
    v6 = *(uint128_t *)((void *)v2 + 80);
    v7 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)a4 + 2192) + 112);
    if (v5 != NULL) {
        v8 = v5->f0x30_32;
        if (((v4 != NULL) & ((uint8_t)v8 >> 1)) != 1) {
            v9 = v8;
        } else {
            if (!(0.0f > v3)) {
                v10 = (uint128_t)as_u32(v3);
            } else {
                v10 = v5->f0x34_32;
            }
            local_98 = v7;
            sub_140edaf50(&local_88, &local_98, v4, v10, 0);
            v9 = v5->f0x30_32;
            v7 = local_88;
        }
        if (0.0f > v3 && (v9 & 1) != 0) {
            v3 = v5->f0x34_f32;
        }
    }
    v11 = a7;
    v12 = v2->f0x30_8;
    if (v12 == 2) {
        v13 = (struct s_141d8de70_36 *)sub_144db7a10(v2->f0x9c_32);
        if (v13 == NULL) {
            v14 = NULL;
            sub_14546b690(a3, v14);
        } else {
            v15 = (struct s_14546b690_1 *)v13->f0x3f0_64;
            sub_14546b690(a3, v15);
        }
    } else {
        if (v12 == 4) {
            v16 = (struct s_14546b690_1 *)sub_144efd290(v2);
        } else {
            if (v12 != 3) goto L_141d8dfe8;
            v17 = (struct s_141d8de70_35 *)sub_144e63d10(v2->f0x9c_32);
            if (v17 == NULL) {
                v18 = NULL;
                sub_14546b690(a3, v18);
                goto L_141d8dfe8;
            }
            if ((v17->f0xb79_8 & 8) == 0) {
                v19 = NULL;
                sub_14546b690(a3, v19);
                goto L_141d8dfe8;
            }
            v16 = (struct s_14546b690_1 *)sub_1450021b0(v17->f0x688_64);
        }
        sub_14546b690(a3, v16);
    }
L_141d8dfe8:
    local_a8 = v7;
    sub_143782180(v2, local_b8, &local_a8, a1, v5, v3, v11, 0, a4);
    v20 = *(uint128_t *)a1;
    local_c8 = v_sub16x8(v20, v7);
    v21 = v_shuffle32x4(v_fsub32x4(v20, v7), local_c8, 0, 1, 2, 7);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), v6);
    return;
}
