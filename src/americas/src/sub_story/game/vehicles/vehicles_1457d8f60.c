#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_1418e11c0.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8f50.h"

void sub_1457d8f60(struct class_146405970 *a1)
{
    sub_1418e21d0(a1);
    if ((uint8_t)sub_1418e1840(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_1418e1d20(a1) != 0) {
        return;
    }
    if (a1->f0x3a3_8 == 1 && a1->f0x3a1_8 == 0) {
        sub_1418e2cd0(a1);
    }
    sub_1418e1ef0(a1);
    if ((uint8_t)sub_1418e1da0(a1) == 0) {
        sub_1457d8fd0(a1); return;
    }
    return;
}

void sub_1457d8fd0(struct class_146405970 *a1)
{
    struct s_1456babd0_1 *v1;
    uint64_t v2, v5, v7;
    void *v3, *v4, *v23, *v24;
    float v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1456babd0_1 *)a1->f0x10_64;
    if (45.0f > a1->f0x160_f32) {
        if (2.5f > a1->f0x164_f32) {
            if (a1->f0x2a0_32 - 3 <= 1) {
                if (a1->f0x1b8_8 == 1) {
                    if (a1->f0x230_8 != 1) goto L_b2;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 544))) & 7) != 0) goto L_b2;
                }
                v2 = *(uint64_u *)&g_146df5b88;
                v3 = (void *)a1 + 272;
                v4 = (void *)a1 + 416;
                v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
                v6 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), 2.9295667e-5f, 0.7853982f);
                v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                *(uint64_u *)&g_146df5b88 = v7;
                v8 = insert128(0x38800100, as_u32(f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), 6.103702e-5f, 1.0f)), 0, 32);
                local_98 = *(uint128_t *)((void *)v1 + 112);
                sub_144dc3790(&local_98, &local_78);
                sub_144fa06a0(v3, &local_88);
                v9 = v_fsub32x4(local_78, local_88);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_shuffle32x4(v_fmul32x4(v9, 0x3f80000000000000), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                v15 = rsqrtps(v14);
                v16 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
                v19 = rsqrtps(v18);
                v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
                v21 = v_fmul32x4(v16, v16);
                v22 = v_fmuladd32x4(v_fmul32x4(v21, v21), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                sub_143439520(v4, v1, v_select32x4(v16, v_fmuladd32x4(v_fneg32x4(v22), v20, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v20)), v8, v6);
            }
        }
    }
L_b2:
    if (a1->f0x1b8_8 != 1) {
        return;
    }
    if (a1->f0x230_8 != 0) {
        return;
    }
    v23 = (void *)a1 + 416;
    sub_1434395c0(v23);
    if (a1->f0x230_8 == 1) {
        v24 = (void *)a1 + 544;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v24)) & 7) == 0) {
            sub_1457d8f50(v23);
            *(uint128_t *)v24 = 0;
            a1->f0x230_8 = 0;
            sub_1456babd0((void *)a1 + 688, v1); return;
        }
        sub_14546c910(a1, 5); return;
    }
    return;
}
