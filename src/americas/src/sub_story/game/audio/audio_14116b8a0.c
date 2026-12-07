#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116b8a0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/audio/audio_140684dd0.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"

struct s_14116b980_0 *sub_14116b8a0(struct s_14116b980_0 *a1, struct s_14116b980_1 *a2, struct s_14116b980_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint64_t a14)
{
    uint32_t v1, v2, v3, v5;
    uint8_t v4, v6, v7, v8;
    uint64_t v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a6;
    v2 = a7;
    v3 = a9;
    v4 = a10;
    v5 = a8;
    v6 = a11;
    v7 = a12;
    v8 = a13;
    v9 = a14;
    local_38 = *(uint128_t *)a5;
    local_48 = *(uint128_t *)a4;
    sub_14116b980(a1, a2, a3, &local_48, &local_38, v1, v2, 0x34000000, v5, v3, v4, v6, v7, v8, 0, v9);
    return a1;
}

struct s_14116b980_0 *sub_14116b980(struct s_14116b980_0 *a1, struct s_14116b980_1 *a2, struct s_14116b980_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint64_t a16)
{
    float v1;
    uint32_t v2, v3, v9, v12;
    struct s_14116bc20_1 *v4;
    uint8_t v5, v6, v7, v8, v11, v21;
    void *v10;
    uint128_t v13, v14, v15, v16, v17;
    struct s_14116b980_32 *v18;
    struct s_14116b980_33 *v19;
    uint64_t v20, v22, v23;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = as_f32(a10);
    v2 = a8;
    v3 = a6;
    v4 = (struct s_14116bc20_1 *)a16;
    v5 = a15;
    v6 = a14;
    v7 = a13;
    v8 = a12;
    *(uint128_t *)a1 = *(uint128_t *)a4;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a4;
    *(uint128_t *)((void *)a1 + 48) = 0;
    sub_14116bc20((void *)a1 + 64, v4);
    a1->f0x94_64 = 0;
    a1->f0x9c_64 = 0x34000000bf800000;
    a1->f0x90_32 = v3;
    v9 = a9;
    a1->f0xa4_32 = 0x34000000;
    a1->f0xa8_32 = v2;
    v10 = (void *)a5;
    v11 = a11;
    a1->f0xac_32 = v9;
    a1->f0xb0_f32 = v1;
    a1->f0xb5_8 = (v5 << 4) | ((v6 << 3) | ((v7 << 2) | (v8 << 1))) | 0x40;
    a1->f0xb6_8 = ((v11 << 5) | (a1->f0xb6_8 & 0xc0)) + 1;
    v12 = *(uint32_u *)&g_147641424;
    *(uint32_u *)&g_147641424 = v12 + 1;
    a1->f0xb8_32 = v12;
    v13 = v_fsub32x4(*(uint128_t *)v10, *(uint128_u *)a4);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = a7;
    *(uint128_t *)((void *)a1 + 32) = v_fmul32x4(v_fcmp_olt32x4(0, v16) & v_fmul32x4(rsqrtps(v16), v13), v_shuffle32x4(v17, v17, 0, 0, 0, 0));
    if (a2 != NULL && a2->f0x118_16 != 0) {
        v18 = *(ptr_u *)a2->f0x110_64;
        if (v18 != NULL) {
            v19 = (struct s_14116b980_33 *)v18->f0x28_64;
            if (v19 != NULL) {
                v20 = sub_140f35570(v19->f0x20_32);
                v21 = a1->f0x89_8;
                a1->f0x89_8 = (v21 & 0xbf) | (uint8_t)((uint8_t)v20 == 0 ? (uint32_t)(v21 & 0x40) : 64);
            }
        }
    }
    local_98 = *(uint128_t *)v10;
    local_a8 = *(uint128_t *)a4;
    sub_14116bef0(&local_a8, &local_98, a1);
    v22 = *(uint64_u *)&g_14ab4e7c0;
    v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v23;
    a1->f0xb4_8 = v1 > (float)(int32_t)((uint32_t)v23 & 0x7fffff) * 1.1920929e-7f;
    if (__builtin_expect(!!(a3 != NULL), 1)) {
        a1->f0x98_32 = a3->f0x70_32;
        if ((((uint32_t)sub_14116bd70(a3, v11, (void *)a1 + 148) == 1) | v11) == 0) {
            a1->f0xb6_8 = a1->f0xb6_8 | 8;
        }
    }
    return a1;
}

struct s_14116bc20_0 *sub_14116bc20(struct s_14116bc20_0 *a1, struct s_14116bc20_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
        a1->f0x20_64 = a2->f0x20_64;
        v1 = a2->f0x2c_64;
        a1->f0x2c_64 = v1;
        v2 = (a1->f0x49_8 & 0xfe) | (a2->f0x49_8 & 1);
        a1->f0x49_8 = v2;
        v3 = (v2 & 0xfd) | (a2->f0x49_8 & 2);
        a1->f0x49_8 = v3;
        a1->f0x48_8 = a2->f0x48_8;
        v4 = (v3 & 0xfb) | (a2->f0x49_8 & 4);
        a1->f0x49_8 = v4;
        v5 = (v4 & 0xf7) | (a2->f0x49_8 & 8);
        a1->f0x49_8 = v5;
        v6 = (v5 & 0xef) | (a2->f0x49_8 & 0x10);
        a1->f0x49_8 = v6;
        v7 = (v6 & 0xdf) | (a2->f0x49_8 & 0x20);
        a1->f0x49_8 = v7;
        v8 = (v7 & 0xbf) | (a2->f0x49_8 & 0x40);
        a1->f0x49_8 = v8;
        a1->f0x49_8 = (v8 & 0x7f) | (a2->f0x49_8 & 0x80);
        a1->f0x28_32 = a2->f0x28_32;
        *(uint128_u *)((void *)a1 + 56) = *(uint128_u *)((void *)a2 + 56);
        v9 = (a1->f0x4a_8 & 0xfe) | (a2->f0x4a_8 & 1);
        a1->f0x4a_8 = v9;
        v10 = v9;
        v11 = a2->f0x4a_8 & 2;
    } else {
        a1->f0x20_32 = 0;
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        a1->f0x2c_64 = 0xffffffff00000000;
        a1->f0x48_16 = 2;
        a1->f0x24_64 = 0xbf8000003f800000;
        *(uint64_u *)((void *)a1 + 56) = 0xffffffffffffffff;
        *(uint64_u *)((void *)a1 + 64) = 0;
        v10 = a1->f0x4a_8 & 0xfe;
        v11 = 0;
    }
    a1->f0x4a_8 = (v10 & 0xfd) | v11;
    return a1;
}

int32_t sub_14116bd70(struct s_14116bd70_0 *a1, uint8_t a2, void *a3)
{
    struct s_14116bd70_32 *v1;
    uint32_t v2, v3, v7, v14, v15, v16, v20;
    uint64_t v4, v5, v9, v17, v18, v22;
    int32_t v6, v10, v19, v23;
    void *v8, *v21;
    float v11, v13, v24;
    struct s_14116bd70_33 *v12, *v25;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (struct s_14116bd70_32 *)a1->f0x10_64;
    } else {
        v1 = (struct s_14116bd70_32 *)a1->f0x10_64;
        v2 = a1->f0x80_32;
        *(uint32_u *)a3 = 0;
        v3 = v1->f0x44_32;
        if (v3 != 0) {
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_146df5b88 = v5;
            v6 = f32_to_i32_trunc((float)(int32_t)(v2 - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff));
            v7 = 0;
            v8 = (void *)v1->f0x48_64;
            v9 = (uint64_t)v3 << 4;
            do {
                v10 = v7 + *(uint32_u *)(v8 + 12);
                if (v10 <= v6) goto continue_14116bec6;
                v11 = *(float_u *)(v8 + 8);
                *(float_u *)a3 = v11;
                v12 = (struct s_14116bd70_33 *)a1->f0x30_64;
                if (__builtin_expect(!!(v12 == NULL), 0)) {
                    return 1;
                }
                v13 = v11 + *(float_u *)(v12->f0x10_64 + 40);
                v14 = 1;
                *(float_u *)a3 = v13;
                return v14;
            continue_14116bec6:
                v7 = v10;
                v8 = v8 + 16;
                v9 = v9 - 16;
            } while (v9 != 0);
        }
    }
    *(uint32_u *)a3 = 0;
    v15 = a1->f0x7c_32;
    v16 = v1->f0x34_32;
    if (__builtin_expect(!!(v16 == 0), 1)) {
        v13 = as_f32(a1->f0x70_32);
        v14 = 0;
        *(float_u *)a3 = v13;
        return v14;
    }
    v17 = *(uint64_u *)&g_146df5b88;
    v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
    *(uint64_u *)&g_146df5b88 = v18;
    v19 = f32_to_i32_trunc((float)(int32_t)(v15 - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v18 & 0x7fff));
    v20 = 0;
    v21 = (void *)v1->f0x38_64;
    v22 = (uint64_t)v16 << 4;
    for (;;) {
        v23 = v20 + *(uint32_u *)(v21 + 12);
        if (v23 > v19) break;
        if (v22 == 16) {
            v13 = as_f32(a1->f0x70_32);
            v14 = 0;
            *(float_u *)a3 = v13;
            return v14;
        }
        v20 = v23;
        v21 = v21 + 16;
        v22 = v22 - 16;
    }
    v24 = *(float_u *)(v21 + 8);
    *(float_u *)a3 = v24;
    v25 = (struct s_14116bd70_33 *)a1->f0x30_64;
    if (v25 == NULL) {
        return 2;
    }
    v13 = v24 + *(float_u *)(v25->f0x10_64 + 40);
    v14 = 2;
    *(float_u *)a3 = v13;
    return v14;
}

void sub_14116bef0(void *a1, void *a2, struct s_14116bef0_2 *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v11, v12, v13, v14, v15;
    float v8, v9, v10;
    uint64_t v16;
    uint8_t v17, v18, v20, v21, v22, v23, v24, v25, v26;
    struct s_14116bef0_32 *v19;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[64];

    if (a3 == NULL) {
        return;
    }
    if (__builtin_expect(!!((a3->f0x89_8 & 0x40) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_145254c50(0) == 0) {
        return;
    }
    v1 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1, 1, 0)   != 0 || *(int8_t *)&g_14ab75da8 < 0) {
        return;
    }
    sub_14520bce0(local_68);
    v2 = *(uint32_u *)(g_1475a1a88 + ((uint64_t)*(uint8_t *)&g_1475a1a94 << 2));
    v3 = v_fmuladd32x4(*(uint128_t *)&local_68[16], v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_68[48]);
    v4 = *(uint128_t *)a1;
    v5 = v_fsub32x4(v3, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8) & 0x7fffffff);
    if (!(150.0f >= v10) || !(v10 >= 2.0f)) {
        return;
    }
    v11 = v_fsub32x4(*(uint128_t *)a2, v4);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    local_98 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    local_a8 = *(uint128_t *)a1;
    local_b8 = v_shuffle32x4(v3, 0x40400000, 0, 1, 2, 4);
    v16 = sub_140684dd0(&local_b8, &local_a8, &local_98, local_78, local_88);
    if ((uint8_t)v16 == 0) {
        return;
    }
    v17 = *(uint8_t *)&g_148759b70;
    v18 = v17;
    if (__builtin_expect(!!((v17 & 1) == 0), 0)) {
        v19 = (struct s_14116bef0_32 *)&g_148759b50;
    } else {
        v20 = *(uint8_t *)&g_148759ba0;
        v18 = v20;
        if (__builtin_expect(!!((v20 & 1) == 0), 0)) {
            v19 = (struct s_14116bef0_32 *)&g_148759b80;
        } else {
            v21 = *(uint8_t *)&g_148759bd0;
            v18 = v21;
            if (__builtin_expect(!!((v21 & 1) == 0), 0)) {
                v19 = (struct s_14116bef0_32 *)&g_148759bb0;
            } else {
                v22 = *(uint8_t *)&g_148759c00;
                v18 = v22;
                if (__builtin_expect(!!((v22 & 1) == 0), 0)) {
                    v19 = (struct s_14116bef0_32 *)&g_148759be0;
                } else {
                    v23 = *(uint8_t *)&g_148759c30;
                    v18 = v23;
                    if (__builtin_expect(!!((v23 & 1) == 0), 0)) {
                        v19 = (struct s_14116bef0_32 *)&g_148759c10;
                    } else {
                        v24 = *(uint8_t *)&g_148759c60;
                        v18 = v24;
                        if (__builtin_expect(!!((v24 & 1) == 0), 0)) {
                            v19 = (struct s_14116bef0_32 *)&g_148759c40;
                        } else {
                            v25 = *(uint8_t *)&g_148759c90;
                            v18 = v25;
                            if (__builtin_expect(!!((v25 & 1) == 0), 0)) {
                                v19 = (struct s_14116bef0_32 *)&g_148759c70;
                            } else {
                                v26 = *(uint8_t *)&g_148759cc0;
                                v18 = v26;
                                if ((v26 & 1) != 0) {
                                    return;
                                }
                                v19 = (struct s_14116bef0_32 *)&g_148759ca0;
                            }
                        }
                    }
                }
            }
        }
    }
    v19->f0x20_8 = v18 | 1;
    v19->f0x28_64 = (uint64_t)a3;
    *(uint128_t *)((void *)v19 + 16) = *(uint128_t *)a1;
    return;
}
