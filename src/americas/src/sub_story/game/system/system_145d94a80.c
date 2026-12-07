#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d94a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145d94a80(struct s_140440d80_0 *a1, struct s_145d94a80_1 *a2)
{
    uint128_t v1, v2, v4, v6, v9, v11;
    float v3, v5, v7, v8, v10, v12, v13, v14;
    uint32_t v15;

    v1 = sub_140440d80(a1);
    v2 = atan2f(*(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x4_32);
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2)), 0x40490fdb, 0xc0490fdb));
    v4 = fmodf(v3 + as_f32((uint32_t)v2), 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
    v7 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v2)), v2, v6), v6)) - as_f32((uint32_t)v1);
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, 0xc0490fdb));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
    if (*(int32_u *)&g_148fe300c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe300c);
        if (*(uint32_u *)&g_148fe300c == -1) {
            *(uint32_u *)&g_148fe3008 = 0x3f860a92;
            sub_1455db934(&g_148fe300c);
        }
    }
    if (*(int32_u *)&g_148fe3014 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe3014);
        if (*(uint32_u *)&g_148fe3014 == -1) {
            *(uint32_u *)&g_148fe3010 = 0x4016cbe4;
            sub_1455db934(&g_148fe3014);
        }
    }
    v12 = *(float_u *)&g_148fe3008;
    v13 = *(float_u *)&g_148fe3010;
    v14 = as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000)));
    if (as_f32(as_u32(v12) ^ 0x80000000) > as_f32((uint32_t)v11) && as_f32((uint32_t)v11) > v14) {
        v15 = 1;
    } else {
        v15 = 3;
    }
    return v14 > as_f32((uint32_t)v11) ? 0 : (as_f32((uint32_t)v11) > v13 ? 0 : (!(as_f32((uint32_t)v11) > v12) ? v15 : (!(v13 > as_f32((uint32_t)v11)) ? v15 : 2)));
}

int32_t sub_145d94ca0(struct s_140440d80_0 *a1, void *a2)
{
    uint128_t v1, v3, v6, v8, v11, v13;
    float v2, v4, v5, v7, v9, v10, v12, v14;
    uint32_t v15;

    v1 = *(uint128_t *)a2;
    if (a1 == NULL) {
        v2 = 0.0f;
    } else {
        v2 = as_f32((uint32_t)sub_140440d80(a1));
    }
    if (*(int32_u *)&g_148fe301c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe301c);
        if (*(uint32_u *)&g_148fe301c == -1) {
            *(uint32_u *)&g_148fe3018 = 0x3e32b8c2;
            sub_1455db934(&g_148fe301c);
        }
    }
    v3 = atan2f(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    v4 = 3.1415927f + as_f32((uint32_t)v3);
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3)), 0x40490fdb, 0xc0490fdb));
    v6 = fmodf(v5 + as_f32((uint32_t)v3), 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
    v9 = as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), v3, v8), v8)) - v2;
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, 0xc0490fdb));
    v11 = fmodf(v10 + v9, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
    v14 = *(float_u *)&g_148fe3018;
    v15 = (uint32_t)v_fcmp_olt32x4(v13, (uint128_t)as_u32(v14)) & (uint32_t)v_fcmp_olt32x4(0xc0490fdb, v13) & 1;
    return !(as_f32((uint32_t)v13) > v14) ? v15 : (!(3.1415927f > as_f32((uint32_t)v13)) ? v15 : 2);
}

void sub_145d94e60(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144f3aef0(a1);
    if (v1 == 0) {
        return;
    }
    sub_145478af0(v1 + 16, 259, *(uint32_u *)&g_14abbef40); return;
}

void sub_145d94e90(struct s_145d94e90_0 *a1)
{
    uint32_t v1;
    struct s_145d94e90_32 *v2;
    struct s_140b162f0_0 *v3;
    void *v4, *v6;
    int32_t v5;
    uint64_t v7, v9, v11, v12;
    struct s_145d94e90_33 *v8;
    uint128_t v10, v13;
    float v14, v16, v17;
    struct s_145d94e90_34 *v15;
    uint32_t local_2c;

    v1 = a1->f0x9c_32;
    v2 = (struct s_145d94e90_32 *)sub_144fdf400(v1);
    v3 = (struct s_140b162f0_0 *)sub_144fa1860(v1);
    if (v2 == NULL || v3 == NULL) {
        return;
    }
    v4 = (void *)v2 + 768;
    sub_140004b40(v4);
    v5 = v2->f0x2fc_32;
    if (v5 < 1) {
        sub_144d9dab0(v4); return;
    }
    v6 = (void *)v2 + 440;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(v6 + ((uint32_t)*(uint16_u *)((void *)v2 + (v7 << 1) + 732) << 4) + 8);
        if (v8 != NULL && v8->f0x10_32 == 58) break;
        v7 = v7 + 1;
        if ((uint64_t)v5 == v7) {
            sub_144d9dab0(v4); return;
        }
    }
    sub_140c29de0(&local_2c, a1->f0x9c_32);
    v9 = sub_140c29e20(local_2c);
    if (v9 == 0) {
        sub_144d9dab0(v4); return;
    }
    ((void * (*)(FD_ANYARGS))sub_140b162f0)(v3, 20,   &v10);
    v11 = *(uint64_u *)&g_146df5b88;
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    v13 = insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v10))), 0, 32);
    *(uint64_u *)&g_146df5b88 = v12;
    v14 = (float)(int32_t)((uint32_t)v12 & 0x7fff) * 3.051851e-5f;
    v15 = *(ptr_u *)v9;
    if (v15 == NULL) {
        v16 = 0.0f;
        v17 = 0.0f;
    } else {
        v16 = v15->f0x114_f32;
        v17 = as_f32(v15->f0x110_32);
    }
    if (f32_fma(as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v13)), v16 - v17, v17) > v14) {
        v8->f0xe4_8 = v8->f0xe4_8 | 1;
    }
    sub_144d9dab0(v4); return;
}

void sub_145d95000(void *a1, void *a2, struct s_145d95000_2 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    *(uint128_t *)a1 = *(uint128_t *)a4;
    if (a3 != NULL) {
        if (a3->f0x30_8 == 3) {
            v1 = (void *)a5;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
                return;
            }
            *(uint128_t *)a1 = *(uint128_t *)v1;
            local_68 = *(uint128_t *)((void *)a3 + 112);
            sub_144dc3790(&local_68, &local_48);
            local_78 = *(uint128_t *)(a2 + 112);
            sub_144dc3790(&local_78, &local_58);
            v2 = v_fsub32x4(local_48, local_58);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
                v3 = *(uint128_t *)(a2 + 80);
            } else {
                v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = rsqrtps(v6);
                v3 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
            }
            if (*(int32_u *)&g_148fe3044 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_148fe3044);
                if (*(uint32_u *)&g_148fe3044 == -1) {
                    *(uint32_u *)&g_148fe3040 = 0xbe31d0d5;
                    sub_1455db934(&g_148fe3044);
                }
            }
            v8 = *(uint128_t *)a1;
            v9 = v_fmul32x4(v8, v3);
            if (!(*(float_u *)&g_148fe3040 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
                return;
            }
            v10 = *(uint128_t *)(a2 + 64);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
            v16 = v_fmul32x4(v15, v10);
            v17 = v_fmul32x4(v16, v8);
            if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) {
                *(uint128_t *)a1 = v16;
                return;
            }
            v16 = v_fmuladd32x4(v_fneg32x4(v15), v10, u128(0x8000000080000000, 0x8000000080000000));
            *(uint128_t *)a1 = v16;
            return;
        }
    }
    v18 = *(uint128_t *)a1;
    v19 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(a2 + 80)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
        return;
    }
    v16 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a1 = v16;
    return;
}
