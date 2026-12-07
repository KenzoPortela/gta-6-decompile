#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141037c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"

void sub_141037c20(struct s_141037c20_0 *a1)
{
    struct s_141037c20_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24,
        v25, v26;
    void *v9, *v27;
    struct s_141037c20_34 *v20;
    uint32_t v21, v22;
    uint8_t local_1cc[4];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[92];

    v1 = (struct s_141037c20_32 *)a1->f0x0_64;
    if ((uint8_t)sub_141037f80(v1) != 0) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_128))->ctor_5();
        if ((uint8_t)sub_145156580(a1->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x2760_8, *(uint32_u *)&local_128[64], *(uint32_u *)&local_128[88]) != 0) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_138);
            v2 = local_138;
            v3 = *(uint128_t *)(((char *)((void *)a1)) + 0x27a0);
            v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
            v9 = ((char *)((void *)v1)) + 112;
            local_1a8 = *(uint128_t *)v9;
            sub_144dc3790(&local_1a8, &local_148);
            *(uint128_t *)(((char *)((void *)a1)) + 0x2840) = v_fsub32x4(v3, local_148);
            v10 = *(uint128_t *)v9;
            v11 = *(uint128_t *)(((char *)((void *)a1)) + 5680);
            local_1b8 = v10;
            sub_144dc3790(&local_1b8, &local_158);
            v12 = v_fsub32x4(v11, local_158);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
            v18 = v_fmuladd32x4(v8, u128(0x3ff999993ff99999, 0x3ff999993ff99999), v_fneg32x4(v17));
            if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v19 = rcpps(v17);
                *(uint128_t *)(((char *)((void *)a1)) + 0x2830) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v_fmul32x4(v12, v8));
                return;
            }
            v20 = ((struct s_14047f840_33 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
            if (v20 == NULL) {
                v19 = rcpps(v17);
                *(uint128_t *)(((char *)((void *)a1)) + 0x2830) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v_fmul32x4(v12, v8));
                return;
            }
            if ((v20->f0x2030_8 & 8) == 0) {
                v21 = 0;
            } else {
                v21 = *(uint32_u *)&g_14a94fbcc;
            }
            v22 = (int16_t)a1->f0x28f8_16;
            local_178 = v18;
            local_188 = v11;
            if ((uint8_t)sub_1453110b0(v20, &local_188, &local_178, local_128, ((uint64_t)(local_168)), ((uint64_t)(local_1cc)), v22, 20, 0, 1, 0, 0, v21, 0) != 0) {
                local_1c8 = v10;
                sub_144dc3790(&local_1c8, &local_198);
                v12 = v_fsub32x4(*(uint128_t *)local_128, local_198);
                v23 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
            }
            v19 = rcpps(v17);
            *(uint128_t *)(((char *)((void *)a1)) + 0x2830) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v_fmul32x4(v12, v8));
            return;
        }
    }
    v27 = ((char *)((void *)a1)) + 0x2840;
    *(uint128_t *)v27 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x2830) = *(uint128_t *)v27;
    return;
}

int8_t sub_141037f80(struct s_141037f80_0 *a1)
{
    struct s_141037f80_32 *v1;
    uint32_t v2, v5, v6;
    struct s_141037f80_0 *v3;
    struct s_141037f80_33 *v4;
    struct s_144f02e30_0 *v7;
    struct s_141037f80_34 *v8;
    uint64_t v9;

    v1 = (struct s_141037f80_32 *)sub_144f03110(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x50_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_141037f80_0 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)((v3 != NULL ? (uint64_t)v3 : (uint64_t)a1) + 156));
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_141037f80_34 *)sub_144f02e30(v7, 0);
    if (v8 != NULL) {
        if ((uint8_t)sub_1441518d0(v8->f0xe80_32, v8->f0xe86_16) != 0) {
            v9 = sub_1441455a0(((struct class_1465ad8c0 *)(((char *)((void *)v8)) + 32)));
            if ((int32_t)v9 > 0) {
                return 1;
            }
        }
    }
    return 0;
}
