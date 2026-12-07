#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14058f250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/task/ai_1402ec7f0.h"
#include "americas/src/sub_story/game/task/ai_1402eca50.h"
#include "americas/src/sub_story/game/task/ai_1402ecab0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e23e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_1451adfc0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_14530b540.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

void sub_14058f250(uint32_t a1)
{
    uint8_t local_11;

    if ((uint8_t)sub_1451adfc0() != 0) {
        sub_144e52970(&local_11, 0);
        ((void (*)(FD_ANYARGS))sub_14058f290)(a1, 0);
        sub_144e52950(local_11);
    }
    return;
}

void sub_14058f290(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7;

    if (__builtin_expect(!!(*(uint32_u *)&g_149edb9b4 != 2), 1)) {
        return;
    }
    v1 = sub_1451ae4d0(a1);
    if (a1 == 0) {
        v2 = 0;
        while ((uint32_t)v1 != v2) {
            sub_14058f300(v2);
            v3 = v2 + 1;
            v2 = v3;
        }
    } else if (a1 != 1) {
        v4 = 0;
        while ((uint32_t)v1 != v4) {
            sub_14058fee0(v4);
            v5 = v4 + 1;
            v4 = v5;
        }
    } else {
        v6 = 0;
        while ((uint32_t)v1 != v6) {
            sub_14058f8b0(v6);
            v7 = v6 + 1;
            v6 = v7;
        }
    }
    return;
}

void sub_14058f300(uint64_t a1)
{
    struct s_14058f300_32 *v1;
    uint32_t v2, v3, v6, v7, v9, v10;
    uint128_t v4, v5;
    struct s_14058f300_33 *v8;
    struct s_14058f7b0_0 *v11;
    uint64_t v12, v13;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint32_t)a1 > 11) {
        return;
    }
    v1 = *(ptr_u *)(g_149edb110 + ((uint64_t)(uint32_t)a1 << 3));
    v2 = v1->f0x94_32;
    v1->f0x94_32 = v2 | 4;
    if (((uint8_t)v2 & 1) == 0) {
        return;
    }
    v3 = *(uint8_t *)&g_149edb1a8 + (a1 << 2);
    if (__builtin_expect(!!(((uint8_t)v2 & 8) == 0), 0)) {
        local_48 = *(uint128_t *)((void *)v1 + 16);
        local_58 = *(uint128_t *)v1;
        sub_14058f7e0(v3, &local_58, &local_48);
        v4 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v4 = *(uint128_t *)((void *)v1 + 48);
        sub_14058f4d0(&local_98, v1);
        v5 = local_98;
        v6 = v1->f0x7c_32;
        if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
            v7 = v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v8 != NULL) {
                    v9 = v8->f0x30_32;
                    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v7 << 2));
                    v11 = (struct s_14058f7b0_0 *)((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7 * v8->f0x8_32 + v8->f0x0_64 : 0);
                    goto L_b12;
                }
            }
            v11 = NULL;
        L_b12:
            v12 = sub_14058f7b0(v11);
        } else {
            v12 = 0;
        }
        v13 = v1->f0x80_64;
        local_68 = v5;
        local_88 = *(uint128_t *)v1;
        sub_14058f560(v3, &local_88, &local_68, v13, (uint8_t)v12);
    }
    local_78 = v4;
    sub_14058f4b0(&local_78, v3);
    sub_14530b540(v1, v3, 4, *(uint8_t *)&g_149edb9b8 ^ 1, &local_98);
    return;
}

void sub_14058f4b0(void *a1, uint32_t a2)
{
    if (a2 <= 47) {
        *(uint128_t *)(g_14aab7ed0 + ((uint64_t)a2 << 4)) = *(uint128_t *)a1;
    }
    return;
}

void sub_14058f4d0(void *a1, struct s_14058f4d0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    *(uint128_t *)a1 = *(uint128_t *)((void *)a2 + 16);
    if ((a2->f0x94_8 & 8) != 0) {
        v1 = *(uint128_t *)((void *)a2 + 32);
        v2 = v_fsub32x4(v1, *(uint128_u *)a2);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = *(uint32_u *)(g_149e56eb4 + ((uint64_t)*(uint8_t *)&g_149e56ec0 << 2));
        *(uint128_t *)a1 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v5), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), 0x3f800000), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v1);
    }
    return;
}

void sub_14058f560(int32_t a1, void *a2, struct s_14058f560_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v8, v9;
    uint128_t v3, v4, v5;
    float v6, v7;

    v1 = a5;
    if (__builtin_expect(!!(a1 <= 47), 1)) {
        v2 = (uint32_t)a1;
        v3 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = v2 << 2;
        *(uint32_u *)(g_149edb1b0 + v8) = (uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6);
        *(uint32_u *)(g_149edb330 + v8) = a3->f0x0_32;
        *(uint32_u *)(g_149edb270 + v8) = a3->f0x4_32;
        v9 = v2 << 6;
        *(uint128_t *)(g_149ed9110 + v9) = *(uint128_t *)a3;
        *(uint64_u *)(g_149ed9138 + v9) = a4;
        *(uint8_t *)(g_149ed9141 + v9) = v1;
        if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14058f630)(a4, 208)   != 0), 0)) {
            *(uint32_u *)&g_149edb1a0 = *(uint32_u *)&g_149edb1a0 + 1;
        }
    }
    return;
}

int32_t sub_14058f630(uint64_t a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14058f630_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1 >> 55) & 1) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14a9b33c0;
    v3 = a1 & v2->f0x10_64;
    if (v3 >= v2->f0x18_32) {
        v3 = 0;
    }
    v4 = *(ptr_u *)(v2->f0x20_64 + v2->f0x1c_32 * v3 + 24);
    if ((uint32_t)strlen(v4) < 12) {
        v1 = 0;
    } else if ((void *)v4 != "veh_interior") {
        v1 = (rsi & 0xffffffffffffff00) | (uint8_t)((uint32_t)strncmp(v4, "veh_interior", 12) == 0);
    }
    return v1;
}

int8_t sub_14058f6b0(struct s_14058f6b0_0 *a1, uint32_t a2, uint16_t a3)
{
    struct s_14058f6b0_32 *v1;
    struct s_14058f6b0_34 *v2;
    struct s_14058f6b0_35 *v3;
    int16_t v4;
    uint128_t v5;
    uint8_t local_38[32];

    if (a1 == NULL || a1->f0x30_8 != 1) {
        v1 = (struct s_14058f6b0_32 *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4));
        if (*(uint16_u *)((void *)v1 + 8) != (uint16_t)(a2 >> 16)) {
            return (uint32_t)0.0f >= 448.0f;
        }
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) {
            return (uint32_t)0.0f >= 448.0f;
        }
        if (((uint32_t)v2->f0x155_8 | 8) != 15) {
            return (uint32_t)0.0f >= 448.0f;
        }
        v3 = *(ptr_u *)(v2->f0x8_64 + 32);
        if (v3 == NULL) {
            return (uint32_t)0.0f >= 448.0f;
        }
        if (((a3 == 0xfffe) | (v3->f0x10_8 != 6)) == 0) {
            v4 = (uint16_t)sub_1403dc2f0(v2, a3);
            if (v4 == 0xffff || v4 >= v3->f0x9a_16) {
                return (uint32_t)0.0f >= 448.0f;
            }
            v3 = *(ptr_u *)(v3->f0x70_64 + ((uint64_t)v4 << 3));
            if (v3 == NULL) {
                return (uint32_t)0.0f >= 448.0f;
            }
        }
        v5 = v_fsub32x4(*(uint128_t *)((void *)v3 + 32), *(uint128_u *)((void *)v3 + 48));
    } else {
        VCALL(a1, 71)(a1, local_38);
        v5 = v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38);
    }
    return as_f32((uint32_t)v5) * as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)) >= 448.0f;
}

int8_t sub_14058f7b0(struct s_14058f7b0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != NULL && a1->f0x30_8 == 2), 0)) {
        v1 = sub_1406e23e0(a1);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_14058f7e0(int32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;

    if (__builtin_expect(!!(a1 > 47), 0)) {
        return;
    }
    v1 = (uint32_t)a1;
    v2 = v1 << 2;
    *(uint32_u *)(g_149edb1b0 + v2) = 0xbf800000;
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(*(uint128_t *)a3, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v4, u128(0x451c4000451c4000, 0x451c4000451c4000)), v3);
    *(uint32_u *)(g_149edb330 + v2) = v9;
    *(uint32_u *)(g_149edb270 + v2) = (uint32_t)(v9 >> 32);
    sub_14058f880((v1 << 6) + 0x149ed9110); return;
}

void sub_14058f880(struct s_14058f880_0 *a1)
{
    a1->f0x30_16 = 0;
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}

void sub_14058f8b0(uint64_t a1)
{
    struct s_14058f8b0_32 *v1;
    uint32_t v2, v5, v11, v12, v14, v15;
    uint64_t v3, v7, v8, v17, v23;
    uint8_t v4, v9;
    uint128_t v6, v10, v18, v19, v20, v21, v22;
    struct s_14058f8b0_33 *v13;
    struct s_14058f7b0_0 *v16;
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint32_t)a1 > 3) {
        return;
    }
    v1 = *(ptr_u *)(g_149edb170 + ((uint64_t)(uint32_t)a1 << 3));
    v2 = v1->f0x94_32;
    v1->f0x94_32 = v2 | 4;
    if (((uint8_t)v2 & 1) == 0) {
        return;
    }
    v3 = *(uint8_t *)&g_149edb1a9;
    v4 = *(uint8_t *)&g_149edb1aa;
    local_b8 = 0;
    v5 = v3 + (a1 << 2);
    sub_14058f4d0(&local_58, v1);
    v6 = local_58;
    v7 = v1->f0x80_64;
    v8 = sub_14058fb50(&local_b8, v1, v4, &local_58);
    if (((uint8_t)((v2 & 8) >> 3) | (uint8_t)v8) == 0) {
        local_68 = *(uint128_t *)((void *)v1 + 16);
        local_78 = *(uint128_t *)v1;
        sub_14058fe10(v5, v4, &local_78, &local_68);
        if (v4 != 1) {
            v9 = 0;
            goto L_b7;
        }
        v10 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v9 = 0;
    } else {
        v9 = v8;
        if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
            v6 = local_b8;
            v7 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 696);
        }
        v11 = v1->f0x7c_32;
        if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
            v12 = v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v13 != NULL) {
                    v14 = v13->f0x30_32;
                    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v12 << 2));
                    v16 = (struct s_14058f7b0_0 *)((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12 * v13->f0x8_32 + v13->f0x0_64 : 0);
                    goto L_b20;
                }
            }
            v16 = NULL;
        L_b20:
            v17 = sub_14058f7b0(v16);
        } else {
            v17 = 0;
        }
        local_88 = v6;
        local_a8 = *(uint128_t *)v1;
        sub_14058fcf0(v5, v4, &local_a8, &local_88, (uint8_t)v8, v7, (uint8_t)v17);
        if (v4 != 1) goto L_b7;
        v18 = *(uint128_t *)((void *)v1 + 48);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v10 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
    }
    local_98 = v10;
    sub_14058fb30(&local_98, v5);
    v23 = 3;
    goto L_b15;
L_b7:
    if (v4 == 2) {
        v23 = 5;
    } else if (v4 != 3) {
        v23 = 2;
    } else {
        v23 = 6;
    }
L_b15:
    sub_14530b540(v1, v5, v23, (v9 | *(uint8_t *)&g_149edb9b8) ^ 1, local_bc);
    return;
}

void sub_14058fb30(void *a1, uint32_t a2)
{
    if (a2 <= 15) {
        *(uint128_t *)(g_14aab81d0 + ((uint64_t)a2 << 4)) = *(uint128_t *)a1;
    }
    return;
}

int32_t sub_14058fb50(void *a1, struct s_14058fb50_1 *a2, int32_t a3, struct s_14058fb50_3 *a4)
{
    float v1, v3, v5, v6, v7, v11, v12, v15, v16;
    uint128_t v2, v4, v8, v9, v10, v13, v17;
    uint64_t v14;
    uint128_t local_78;
    uint32_t local_44;
    uint8_t local_40[8];
    uint128_t local_38;

    local_44 = 0;
    v1 = *(float_u *)&g_149edb9b0;
    v2 = *(uint128_t *)a2;
    v3 = a2->f0x8_f32;
    v4 = *(uint128_t *)a4;
    v5 = a4->f0x8_f32;
    if (__builtin_expect(!!(a3 >= 2 && v3 > v1 && v1 > v5), 0)) {
        sub_145362750(local_40);
        local_38 = *(uint128_t *)a4;
        local_78 = 0;
        if ((uint32_t)sub_144f413e0(&local_38, &local_44, 1, 0, __unset(stack_28), __unset(stack_30), 1, local_40, 0) == 0) {
            return 0;
        }
        v6 = as_f32(local_44);
        if ((int32_t)(as_u32(v6) & 0x7fffffff) <= 2139095039) {
            v7 = a4->f0x8_f32;
            if (v6 > v7) {
                v9 = *(uint128_t *)a2;
                v8 = *(uint128_t *)a4;
                v10 = v_fsub32x4(v9, v8);
                v11 = as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2));
                if (v11 > 0.0f) {
                    v12 = (v7 - v6) / v11 + 1.0f;
                    v13 = (uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12));
                    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fsub32x4(v8, v9), v9);
                    v14 = 0;
                    return (v14 & 0xffffffffffffff00) | 1;
                }
            }
        }
        return 0;
    }
    if (__builtin_expect(!!(a3 > 1 || !(v1 > v3) || *(uint8_t *)&g_149edb9b8 != 1 || !(v5 > v1)), 1)) {
        return 0;
    }
    v15 = v5 - v3;
    if (__builtin_expect(!!(!(v15 > 0.0f)), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        v14 = 0;
    } else {
        v16 = (v1 - v3) / v15;
        v17 = (uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16));
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fsub32x4(v4, v2), v2);
        v14 = 0;
    }
    return (v14 & 0xffffffffffffff00) | 1;
}

void sub_14058fcf0(int32_t a1, int32_t a2, void *a3, struct s_14058fcf0_3 *a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v3;
    uint64_t v2, v4, v6, v11, v12;
    uint128_t v5, v7, v8;
    float v9, v10;

    v1 = a7;
    v3 = a5;
    v2 = a6;
    if (__builtin_expect(!!(a1 <= 15), 0)) {
        if (a2 <= 3) {
            v4 = (uint32_t)a2;
            v5 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
            v6 = (uint32_t)a1;
            v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v11 = (v4 << 6) + (uint64_t)g_149ed88d0 + (v6 << 2);
            *(uint32_u *)(v11 + 0x2be0) = (uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9);
            *(uint32_u *)(v11 + 0x2de0) = a4->f0x0_32;
            *(uint32_u *)(v11 + 0x2ce0) = a4->f0x4_32;
            *(uint32_u *)(v11 + 0x2ee0) = a4->f0x8_32;
            v12 = (v6 << 6) + ((v4 << 10) + (uint64_t)g_149ed88d0);
            *(uint128_t *)(v12 + 5184) = *(uint128_t *)a4;
            *(uint8_t *)(v12 + 5232) = v3;
            *(uint64_u *)(v12 + 5224) = v3 == 0 ? v2 : 0;
            *(uint8_t *)(v12 + 5233) = v1;
            if ((uint8_t)sub_14058f630(v2) != 0) {
                *(uint32_u *)&g_149edb1a0 = *(uint32_u *)&g_149edb1a0 + 1;
            }
        }
    }
    return;
}

void sub_14058fe10(int32_t a1, int32_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;

    if (__builtin_expect(!!(a1 <= 15), 0)) {
        if (a2 <= 3) {
            v1 = (uint32_t)a2;
            v2 = (uint32_t)a1;
            v3 = (v1 << 6) + (uint64_t)g_149ed88d0 + (v2 << 2);
            *(uint32_u *)(v3 + 0x2be0) = 0xbf800000;
            v4 = *(uint128_t *)a3;
            v5 = v_fsub32x4(*(uint128_t *)a4, v4);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_fmul32x4(v5, u128(0x451c4000451c4000, 0x451c4000451c4000)), v4);
            *(uint32_u *)(v3 + 0x2de0) = v10;
            *(uint32_u *)(v3 + 0x2ce0) = (uint32_t)(v10 >> 32);
            *(uint32_u *)(v3 + 0x2ee0) = (uint32_t)(v10 >> 64);
            sub_14058f880(g_149ed88d0 + (v1 << 10) + (v2 << 6) + 5184); return;
        }
    }
    return;
}

void sub_14058fee0(uint64_t a1)
{
    struct s_14058fee0_32 *v1;
    uint32_t v2, v5, v10, v11, v13, v14;
    uint64_t v3, v7, v8, v16, v18;
    uint8_t v4, v9, v17;
    uint128_t v6;
    struct s_14058fee0_34 *v12;
    struct s_14058f7b0_0 *v15;
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint32_t)a1 > 1) {
        return;
    }
    v1 = *(ptr_u *)(g_149edb190 + ((uint64_t)(uint32_t)a1 << 3));
    v2 = v1->f0x94_32;
    v1->f0x94_32 = v2 | 4;
    if (((uint8_t)v2 & 1) == 0) {
        return;
    }
    v3 = *(uint8_t *)&g_149edb1ab;
    v4 = *(uint8_t *)&g_149edb1ac;
    local_b8 = 0;
    v5 = v3 + (a1 << 1);
    sub_14058f4d0(&local_68, v1);
    v6 = local_68;
    v7 = v1->f0x80_64;
    v8 = sub_14058fb50(&local_b8, v1, v4, &local_68);
    if (__builtin_expect(!!(((uint8_t)((v2 & 8) >> 3) | (uint8_t)v8) == 0), 0)) {
        local_78 = *(uint128_t *)((void *)v1 + 16);
        local_88 = *(uint128_t *)v1;
        sub_1405900f0(v5, v4, &local_88, &local_78);
        v9 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
            v6 = local_b8;
            v7 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 696);
        }
        v10 = v1->f0x7c_32;
        if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
            v11 = v10 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                if (v12 != NULL) {
                    v13 = v12->f0x30_32;
                    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v11 << 2));
                    v15 = (struct s_14058f7b0_0 *)((((v10 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v11 * v12->f0x8_32 + v12->f0x0_64 : 0);
                    goto L_b16;
                }
            }
            v15 = NULL;
        L_b16:
            v16 = sub_14058f7b0(v15);
        } else {
            v16 = 0;
        }
        local_a8 = *(uint128_t *)v1;
        local_98 = v6;
        sub_1405901c0(v5, v4, &local_a8, &local_98, (uint8_t)v8, v7, (uint8_t)v16);
        v9 = v8;
    }
    v17 = v4 - 1;
    if (v17 > 2) {
        v18 = 0;
    } else {
        v18 = *(uint32_u *)(g_146682630 + ((uint64_t)v17 << 2));
    }
    sub_14530b540(v1, v5, v18, (v9 | *(uint8_t *)&g_149edb9b8) ^ 1, local_bc);
    return;
}

void sub_1405900f0(int32_t a1, int32_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;

    if (__builtin_expect(!!(a1 <= 3), 0)) {
        if (a2 <= 3) {
            v1 = (uint32_t)a2;
            v2 = (uint32_t)a1;
            v3 = (v1 << 4) + (uint64_t)g_149ed88d0 + (v2 << 2);
            *(uint32_u *)(v3 + 0x2fe0) = 0xbf800000;
            v4 = *(uint128_t *)a3;
            v5 = v_fsub32x4(*(uint128_t *)a4, v4);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_fmul32x4(v5, u128(0x451c4000451c4000, 0x451c4000451c4000)), v4);
            *(uint32_u *)(v3 + 0x3060) = v10;
            *(uint32_u *)(v3 + 0x3020) = (uint32_t)(v10 >> 32);
            *(uint32_u *)(v3 + 0x30a0) = (uint32_t)(v10 >> 64);
            sub_14058f880(g_149ed88d0 + (v1 << 8) + (v2 << 6) + 9280); return;
        }
    }
    return;
}

void sub_1405901c0(int32_t a1, int32_t a2, void *a3, struct s_1405901c0_3 *a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v3;
    uint64_t v2, v4, v6, v11, v12;
    uint128_t v5, v7, v8;
    float v9, v10;

    v1 = a7;
    v3 = a5;
    v2 = a6;
    if (a1 <= 3) {
        if (a2 <= 3) {
            v4 = (uint32_t)a2;
            v5 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
            v6 = (uint32_t)a1;
            v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v11 = (v4 << 4) + (uint64_t)g_149ed88d0 + (v6 << 2);
            *(uint32_u *)(v11 + 0x2fe0) = (uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9);
            *(uint32_u *)(v11 + 0x3060) = a4->f0x0_32;
            *(uint32_u *)(v11 + 0x3020) = a4->f0x4_32;
            *(uint32_u *)(v11 + 0x30a0) = a4->f0x8_32;
            v12 = (v6 << 6) + ((v4 << 8) + (uint64_t)g_149ed88d0);
            *(uint128_t *)(v12 + 9280) = *(uint128_t *)a4;
            *(uint128_t *)(v12 + 9296) = *(uint128_t *)a3;
            *(uint8_t *)(v12 + 9328) = v3;
            *(uint64_u *)(v12 + 9320) = v3 == 0 ? v2 : 0;
            *(uint8_t *)(v12 + 9329) = v1;
            if (__builtin_expect(!!((uint8_t)sub_14058f630(v2) != 0), 0)) {
                *(uint32_u *)&g_149edb1a0 = *(uint32_u *)&g_149edb1a0 + 1;
            }
        }
    }
    return;
}
