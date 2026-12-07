#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e7b4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_142e7b1f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_142e7b4b0(struct s_1450bb7f0_0 *a1, uint32_t a2, void *a3)
{
    struct s_142e7b1f0_0 *v1, *v2;
    uint8_t local_28[16];

    v1 = (struct s_142e7b1f0_0 *)sub_1450bb7f0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_142e7b1f0_0 *)sub_142e7b1f0(v1, a2, a3, 0, local_28);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

void sub_142e7b500(struct s_142e7b500_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v5, v7, v11, v12, v26, v28;
    void *v3;
    struct s_142e7b500_33 *v4;
    uint16_t v6, v27;
    struct s_142e7b500_34 *v8;
    int16_t v9;
    uint128_t v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_142e7b500_36 *v24;
    struct s_142e7b500_38 *v25;
    uint8_t local_98[64];

    v1 = a1->f0x30_64;
    v2 = (uint32_t)(uint16_t)v1 << 4;
    v3 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2);
    if (*(uint16_u *)(v3 + 8) == (uint16_t)(v1 >> 16)) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 22))(v4, a2, v3, v2)   == 0) {
                *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 16);
                return;
            }
            v5 = a1->f0x30_64;
            if ((v5 & 0xffff00000000) == 0xfffe00000000) {
                *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 16);
                return;
            }
            v6 = (uint16_t)sub_140193d70(v4, v5, 1);
            if (v6 == 0xffff) {
                v7 = 0;
            } else {
                v8 = (struct s_142e7b500_34 *)v4->f0x1a8_64;
                v9 = *(uint16_u *)(v8->f0x28_64 + ((uint32_t)((uint64_t)v6 * 5) << 4) + 72);
                if (v9 == -1) {
                    v7 = 0;
                } else {
                    v7 = *(uint32_u *)(v8->f0x20_64 + (int64_t)v9 * 112 + 8);
                }
            }
            if ((uint8_t)sub_142e7b4b0(v4, v7, local_98) == 0) {
                *(uint128_t *)a2 = 0;
                return;
            }
            v10 = *(uint128_t *)((void *)a1 + 16);
            v11 = a1->f0x30_64;
            v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16)) {
                v13 = 0x3f800000;
                v14 = 0x3f80000000000000;
                v15 = u128(0x3f800000, 0x0);
                v16 = (uint32_t)v10;
                v17 = *(uint128_t *)&local_98[16];
                v18 = *(uint128_t *)&local_98[32];
                v19 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
                v20 = v_fsub32x4(v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))), *(uint128_u *)&local_98[48]);
                v21 = *(uint128_t *)local_98;
                v22 = v_shuffle32x4(v21, v18, 0, 4, 1, 5);
                v23 = (uint32_t)v20;
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v21, v18, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v22, v19, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v19, 0, 4, 1, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
                return;
            }
            v24 = *(ptr_u *)v12;
            if (v24 == NULL) {
                v13 = 0x3f800000;
                v14 = 0x3f80000000000000;
                v15 = u128(0x3f800000, 0x0);
                v16 = (uint32_t)v10;
                v17 = *(uint128_t *)&local_98[16];
                v18 = *(uint128_t *)&local_98[32];
                v19 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
                v20 = v_fsub32x4(v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))), *(uint128_u *)&local_98[48]);
                v21 = *(uint128_t *)local_98;
                v22 = v_shuffle32x4(v21, v18, 0, 4, 1, 5);
                v23 = (uint32_t)v20;
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v21, v18, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v22, v19, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v19, 0, 4, 1, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
                return;
            }
            v25 = *(ptr_u *)(v24->f0x8_64 + 32);
            if (v25 == NULL) {
                v13 = 0x3f800000;
                v14 = 0x3f80000000000000;
                v15 = u128(0x3f800000, 0x0);
                v16 = (uint32_t)v10;
                v17 = *(uint128_t *)&local_98[16];
                v18 = *(uint128_t *)&local_98[32];
                v19 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
                v20 = v_fsub32x4(v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))), *(uint128_u *)&local_98[48]);
                v21 = *(uint128_t *)local_98;
                v22 = v_shuffle32x4(v21, v18, 0, 4, 1, 5);
                v23 = (uint32_t)v20;
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v21, v18, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v22, v19, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v19, 0, 4, 1, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
                return;
            }
            v26 = v11 >> 32;
            if ((uint16_t)(v11 >> 32) == 0xfffe) {
                v13 = 0x3f800000;
                v14 = 0x3f80000000000000;
                v15 = u128(0x3f800000, 0x0);
                v16 = (uint32_t)v10;
                v17 = *(uint128_t *)&local_98[16];
                v18 = *(uint128_t *)&local_98[32];
                v19 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
                v20 = v_fsub32x4(v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))), *(uint128_u *)&local_98[48]);
                v21 = *(uint128_t *)local_98;
                v22 = v_shuffle32x4(v21, v18, 0, 4, 1, 5);
                v23 = (uint32_t)v20;
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v21, v18, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v22, v19, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v19, 0, 4, 1, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
                return;
            }
            if (v25->f0x10_8 != 6) {
                v13 = 0x3f800000;
                v14 = 0x3f80000000000000;
                v15 = u128(0x3f800000, 0x0);
                v16 = (uint32_t)v10;
                v17 = *(uint128_t *)&local_98[16];
                v18 = *(uint128_t *)&local_98[32];
                v19 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
                v20 = v_fsub32x4(v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))), *(uint128_u *)&local_98[48]);
                v21 = *(uint128_t *)local_98;
                v22 = v_shuffle32x4(v21, v18, 0, 4, 1, 5);
                v23 = (uint32_t)v20;
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v21, v18, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v22, v19, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v19, 0, 4, 1, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
                return;
            }
            v27 = (uint16_t)sub_1403dc2f0(v24, v26);
            if (v27 == 0xffff) {
                v13 = 0x3f800000;
                v14 = 0x3f80000000000000;
                v15 = u128(0x3f800000, 0x0);
            } else if (v27 >= v25->f0x9a_16) {
                v13 = 0x3f800000;
                v14 = 0x3f80000000000000;
                v15 = u128(0x3f800000, 0x0);
            } else {
                v28 = v25->f0x78_64 + ((uint32_t)v27 << 6);
                v13 = *(uint128_t *)v28;
                v14 = *(uint128_t *)(v28 + 16);
                v15 = *(uint128_t *)(v28 + 32);
            }
            v16 = (uint32_t)v10;
            v17 = *(uint128_t *)&local_98[16];
            v18 = *(uint128_t *)&local_98[32];
            v19 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
            v20 = v_fsub32x4(v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))), *(uint128_u *)&local_98[48]);
            v21 = *(uint128_t *)local_98;
            v22 = v_shuffle32x4(v21, v18, 0, 4, 1, 5);
            v23 = (uint32_t)v20;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v21, v18, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v22, v19, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v19, 0, 4, 1, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
            return;
        }
    }
    if (v1 != 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 16);
    return;
}
