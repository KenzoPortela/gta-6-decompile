#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e13270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_142e0a090.h"
#include "americas/src/sub_story/game/scene/scene_142e0afe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f620.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_142e13270(struct s_142e13270_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_142e13270_32 *v2;
    struct s_142e13880_1 *v3;
    struct s_142e13270_33 *v4, *v7;
    uint32_t v5, v8;
    uint32_t v6;
    uint128_t v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x250_32 = 0;
    a1->f0x248_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x128_64 = 0;
    a1->f0x351_8 = 1;
    v1 = (void *)a1->f0x8_64;
    VCALL(v1, 138)(v1, &local_68, 0);
    v2 = (struct s_142e13270_32 *)a1->f0x0_64;
    if (a2 == 0) {
        local_38 = local_68;
        v3 = (struct s_142e13880_1 *)sub_142e137b0(v2, &local_38);
    } else {
        local_28 = local_68;
        v3 = (struct s_142e13880_1 *)sub_142e13720(v2->f0x34_32, ((struct s_14031c590_0 *)(v2->f0x38_64)), &local_28);
    }
    sub_142e13880(a1, v3, 0, 0);
    v4 = (struct s_142e13270_33 *)a1->f0x18_64;
    if (v4 != NULL) {
        v5 = a1->f0x128_32;
        v6 = v5 == 7 ? 0 : v5 + 1;
        a1->f0x128_32 = v6;
        a1->f0x130_32 = a1->f0x130_32 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + 40 + ((int64_t)v6 << 5)) = v4;
        local_48 = local_68;
        sub_142e13960(v4->f0x34_32, ((void *)(v4->f0x38_64)), &local_48, ((char *)((void *)a1)) + 312, 0xffffffff, 0xffffffff, 0x42480000);
        v7 = (struct s_142e13270_33 *)a1->f0x18_64;
        v8 = a1->f0x138_32;
        local_58 = local_68;
        ((void (*)(FD_ANYARGS))sub_142e13c00)(v7, &local_58, v8,   &v9);
        a1->f0x144_32 = v9;
    }
    return;
}

void sub_142e133b0(struct s_142e133b0_0 *a1)
{
    float v1;
    uint64_t v2, v4;
    uint128_t v3;

    if (a1->f0x18_64 == 0) {
        return;
    }
    sub_142e13460(((struct s_142e13270_0 *)(a1)), 1);
    if (__builtin_expect(!!(a1->f0x348_8 == 0), 0)) {
        v1 = a1->f0x158_f32;
        v2 = *(uint64_u *)&g_146df5b88;
        if (!(v1 > 0.0f)) {
            v3 = 0;
        } else {
            v2 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            v3 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), v1 * 6.103702e-5f, -v1));
        }
        v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        sub_142e134b0(((struct s_142e13270_0 *)(a1)), v3, f32_to_i32_trunc((float)(int32_t)((uint32_t)v4 & 0x7fff) * 0.15258789f) + 0x2710, 0); return;
    }
    return;
}

void sub_142e13460(struct s_142e13460_0 *a1, uint8_t a2)
{
    uint128_t v1;
    float v2;

    ((void (*)(FD_ANYARGS))sub_142e13520)(a1,   &v1);
    v2 = a1->f0x148_f32;
    sub_142e134b0(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 == 0.0f), v1, (uint128_t)as_u32((v2 + as_f32((uint32_t)v1)) * 0.5f)), 0, a2); return;
}

void sub_142e134b0(struct s_142e134b0_0 *a1, uint128_t a2, uint32_t a3, uint8_t a4)
{
    float v1;
    uint128_t v2;
    uint32_t v3, v4;

    if (a4 == 0) {
        v1 = a1->f0x154_f32;
        v2 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
        a2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < as_f32((uint32_t)v2)), 0, 32), v2, (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)a2))));
    }
    if (a3 == 0) {
        a1->f0x148_32 = a2;
        v3 = a2;
        v4 = 0;
    } else {
        v3 = a1->f0x148_32;
        v4 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x150_32 = a2;
    a1->f0x14c_32 = v3;
    a1->f0x178_32 = v4;
    a1->f0x17c_32 = a3;
    return;
}

void sub_142e13520(struct s_142e13520_0 *a1)
{
    struct s_142e13520_32 *v1;
    int32_t v2;
    void *v3, *v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_142e13520_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = a1->f0x138_32;
        if (v2 >= 0 && v2 < (int32_t)v1->f0x34_32) {
            v3 = (void *)a1->f0x8_64;
            v4 = (void *)((int64_t)v2 * 96 + v1->f0x38_64);
            VCALL(v3, 138)(v3, &local_28, 0);
            local_38 = local_28;
            sub_142e13590(v4, &local_38);
        }
    }
    return;
}

uint128_t sub_142e13590(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;

    v1 = *(uint128_t *)(((char *)(a1)) + 64);
    v2 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 48), v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    if (!f32_lessgreater(as_f32((uint32_t)v7), 0.0f) && !f32_unordered(as_f32((uint32_t)v7), 0.0f)) {
        return 0;
    }
    v8 = v_fsub32x4(*(uint128_t *)a2, v1);
    v9 = (uint32_t)v7;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rcpps(v10);
    v12 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v2, v8), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v14) > 0.0f)) {
        v15 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 32), v1);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
        if (f32_lessgreater(as_f32((uint32_t)v20), 0.0f) || f32_unordered(as_f32((uint32_t)v20), 0.0f)) {
            v21 = (uint32_t)v20;
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = rcpps(v22);
            v24 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v15, v8), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23)), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < as_f32((uint32_t)v20)), 0, 32), v26, v20) ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v27 = 0;
        }
    } else {
        v27 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < as_f32((uint32_t)v7)), 0, 32), v14, v7);
    }
    return v27;
}

void *sub_142e13720(uint32_t a1, struct s_142e13720_1 *a2, void *a3)
{
    uint128_t v1;
    float v2, v7;
    uint64_t v3, v4;
    uint32_t v5;
    void *v6;
    uint128_t local_58;

    if (a1 == 0) {
        a2 = NULL;
    } else if (a1 != 1) {
        v1 = *(uint128_t *)a3;
        v2 = 3.4028235e38f;
        v3 = 0;
        v4 = a1;
        for (;;) {
            v5 = a2->f0x34_32;
            v6 = (void *)a2->f0x38_64;
            local_58 = v1;
            v7 = as_f32((uint32_t)sub_142e13f80(v5, v6, &local_58));
            v3 = v2 > v7 ? (uint64_t)a2 : v3;
            if (v4 == 1) {
                a2 = (struct s_142e13720_1 *)v3;
                return (void *)a2;
            }
            a2 = ((struct s_14031c590_0 *)(((char *)((void *)a2)) + 96));
            v2 = f32_min_x86(v7, v2);
            v4 = v4 - 1;
        }
    }
    return (void *)a2;
}

void *sub_142e137b0(struct s_142e137b0_0 *a1, void *a2)
{
    uint32_t v1, v2, v9;
    uint128_t v3;
    void *v4, *v7, *v10;
    uint64_t v5;
    float v6, v11;
    struct s_142e137b0_32 *v8;
    uint128_t local_68;

    v1 = a1->f0x34_32;
    if (v1 != 1) {
        v2 = a1->f0x14_32;
        if (v2 == 0) {
            return ((void *)(sub_142e13e80(v1, ((void *)(a1->f0x38_64)))));
        }
        if (__builtin_expect(!!(v2 != 1), 1)) {
            v4 = (void *)a1->f0x18_64;
            v3 = *(uint128_t *)a2;
            v5 = 0;
            v6 = 3.4028235e38f;
            v7 = NULL;
            for (;;) {
                v8 = ((struct s_14031c590_0 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
                v9 = v8->f0x34_32;
                v10 = (void *)v8->f0x38_64;
                local_68 = v3;
                v11 = as_f32((uint32_t)sub_142e13f80(v9, v10, &local_68));
                v7 = v6 > v11 ? (void *)v8 : v7;
                v5 = v5 + 1;
                if (v2 == v5) {
                    return v7;
                }
                v6 = f32_min_x86(v11, v6);
            }
        }
        v7 = *(ptr_u *)a1->f0x18_64;
    } else {
        v7 = (void *)a1->f0x38_64;
    }
    return v7;
}

void sub_142e13880(struct s_142e13880_0 *a1, struct s_142e13880_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    struct s_142e13880_1 *v2;
    struct s_142e13880_32 *v3;
    struct s_142e13880_33 *v4;

    if (a4 != 0) {
        if (a1->f0x18_64 != 0) {
            if (a2 == NULL) {
                v1 = 0;
            } else {
                v1 = a2->f0x2c_32;
            }
            sub_142e13df0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 2, v1);
        }
    }
    if (a1->f0x168_8 == 1) {
        v2 = (struct s_142e13880_1 *)a1->f0x18_64;
        if (((v2 == a2) | (v2 == NULL)) == 0) {
            a1->f0x174_f32 = a1->f0x174_f32 + *(float_u *)(v2->f0x38_64 + (uint64_t)a1->f0x138_32 * 96 + 4);
            v3 = (struct s_142e13880_32 *)a1->f0x0_64;
            if (sub_142e13e80(v3->f0x34_32, ((void *)(v3->f0x38_64))) == (uint64_t)a2) {
                a1->f0x13c_32 = a3;
                if (v3->f0x28_64 == (uint64_t)a2) {
                    v4 = (struct s_142e13880_33 *)v3->f0x8_64;
                    if (v4 != NULL) {
                        a1->f0x15c_32 = (uint32_t)sub_142e13ea0(a2, a3, v4->f0x30_32);
                    }
                }
                a1->f0x168_8 = 0;
            }
        }
    }
    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x138_32 = a3;
    return;
}

void *sub_142e13960(int32_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v2, v3, v4, v6, v7, v9;
    uint32_t v5, v8;
    float v10, v15, v21, v25, v32;
    uint128_t v11, v12, v16, v17, v18, v19, v27, v28, v29, v30;
    void *v13, *v23;
    uint64_t v14, v20, v26, v31;
    uint8_t v22, v24, v33;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    local_108 = (uint64_t)a4;
    v1 = a5;
    v2 = a6;
    local_10c = a1;
    local_100 = (uint64_t)a2;
    v3 = v2 + v1;
    v4 = v1 - v2;
    v5 = ~(v1 >> 31);
    v6 = v5 & (~(v4 >> 31) & v4);
    v7 = (v2 | v1) < 0 ? a1 : (a1 < v3 ? a1 : v3);
    v8 = v5 & v1;
    if (v6 >= v7) {
        v9 = local_10c - 1;
        v8 = (int32_t)v8 >= v9 ? (uint32_t)v9 : v8;
        *(uint32_u *)local_108 = v8;
        return (void *)(local_100 + (uint64_t)v8 * 96);
    }
    v10 = as_f32(a7);
    v11 = *(uint128_t *)a3;
    v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 3.4028235e38f), (uint128_t)as_u32(v10 * v10), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    if (v2 < 1) {
        v13 = ((char *)(a2)) + (uint64_t)(uint32_t)v6 * 96 + 80;
        v14 = (uint32_t)v6;
        v15 = 3.4028235e38f;
        for (;;) {
            v16 = v_fsub32x4(v11, *(uint128_u *)(((char *)(v13)) - 16));
            v17 = *(uint128_t *)(((char *)(v13)) - 48);
            local_b8 = *(uint128_t *)v13;
            local_a8 = v17;
            local_c8 = v11;
            v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = sub_142e0a340(&local_a8, &local_b8, &local_c8);
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v22 = (as_f32((uint32_t)v12) > v21) & (uint8_t)v20 & (v15 > v21);
            v8 = v22 == 0 ? v8 : (uint32_t)v14;
            if (__builtin_expect(!!(v22 != 0), 0)) {
                v15 = v21;
            }
            v14 = v14 + 1;
            if (__builtin_expect(!!((uint32_t)v7 == v14), 0)) {
                v9 = local_10c - 1;
                v8 = (int32_t)v8 >= v9 ? (uint32_t)v9 : v8;
                *(uint32_u *)local_108 = v8;
                return (void *)(local_100 + (uint64_t)v8 * 96);
            }
            v13 = ((char *)(v13)) + 96;
        }
    }
    v23 = ((char *)(a2)) + (uint64_t)(uint32_t)v6 * 96 + 80;
    v24 = 0;
    v25 = 3.4028235e38f;
    v26 = (uint32_t)v6;
    do {
        v27 = v_fsub32x4(v11, *(uint128_u *)(((char *)(v23)) - 16));
        v28 = *(uint128_t *)(((char *)(v23)) - 48);
        local_d8 = v28;
        local_e8 = *(uint128_t *)v23;
        local_f8 = v11;
        v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = sub_142e0a340(&local_d8, &local_e8, &local_f8);
        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
        v33 = (v25 > v32) & ((as_f32((uint32_t)v12) > v32) & (uint8_t)v31);
        if (((~v24 | v33) & 1) == 0) {
            *(uint32_u *)local_108 = v8;
            return (void *)(local_100 + (uint64_t)v8 * 96);
        }
        v24 = v24 | v33;
        if (v33 != 0) {
            v25 = v32;
        }
        v8 = v33 != 0 ? (uint32_t)v26 : v8;
        v26 = v26 + 1;
        v23 = ((char *)(v23)) + 96;
    } while ((uint32_t)v7 != v26);
    v9 = local_10c - 1;
    v8 = (int32_t)v8 >= v9 ? (uint32_t)v9 : v8;
    *(uint32_u *)local_108 = v8;
    return (void *)(local_100 + (uint64_t)v8 * 96);
}

void sub_142e13c00(struct s_142e13c00_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v6;
    uint32_t v2, v4, v5;
    uint64_t v3;
    uint128_t v7, v8;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_ac = a3;
    if ((int32_t)a3 < 0) {
        local_38 = *(uint128_t *)a2;
        v1 = (void *)a1->f0x38_64;
        v2 = a1->f0x34_32;
        v3 = ((uint64_t)(sub_142e13960(v2, v1, &local_38, &local_ac, 0xffffffff, 0xffffffff, 0x7f7fffff)));
        a3 = local_ac;
        v4 = v2;
    } else {
        v1 = (void *)a1->f0x38_64;
        v4 = a1->f0x34_32;
        v3 = (uint64_t)(uint32_t)a3 * 96 + (uint64_t)v1;
    }
    v5 = (uint32_t)a3 + 1;
    if (v5 <= v4 - 1) {
        v6 = ((char *)(v1)) + (uint64_t)v5 * 96;
        local_58 = *(uint128_t *)a2;
        sub_142e13d20(((void *)(v3)), &local_48, &local_58);
        local_78 = *(uint128_t *)a2;
        sub_142e13d20(v6, &local_68, &local_78);
        v8 = *(uint128_t *)a2;
        v7 = local_48;
        local_88 = v_fsub32x4(local_68, v7);
        local_a8 = v8;
        local_98 = v7;
        sub_144e9cad0(&local_98, &local_88, &local_a8);
    }
    return;
}

void sub_142e13d20(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    v1 = sub_142e13d90(a1, &local_28);
    v2 = *(uint128_t *)(((char *)(a1)) + 32);
    local_48 = *(uint128_t *)(((char *)(a1)) + 48);
    local_38 = v2;
    sub_142e13dd0(&local_38, &local_48, a2, ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32));
    return;
}

uint128_t sub_142e13d90(void *a1, void *a2)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)(a1)) + 32);
    v2 = *(uint128_t *)a2;
    local_18 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 48), v1);
    local_38 = v2;
    local_28 = v1;
    return sub_1453d28d0(&local_28, &local_18, &local_38);
}

void sub_142e13dd0(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a1;
    v2 = (uint128_t)as_u32(a4);
    *(uint128_t *)a3 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a2, v1), v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1);
    return;
}

void sub_142e13df0(struct s_144ef3fe0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct class_1462b03e0 *v1;
    uint128_t v2;
    uint8_t local_e8[24];
    uint8_t local_d0[184];

    *(uint128_u *)&local_e8[4] = 0;
    *(uint32_u *)local_e8 = a2;
    *(uint32_u *)&local_e8[20] = a3;
    sub_1402a6520(a1, ((struct s_14007c4d0_32 *)(&local_e8[4])), 2);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->ctor();
    v2 = *(uint128_u *)local_e8;
    *(ptr_u *)local_d0 = (void *)&g_1463860c0;
    *(uint64_u *)&local_d0[176] = *(uint64_u *)&local_e8[16];
    *(uint128_u *)&local_d0[160] = v2;
    *(uint32_u *)&local_d0[16] = 520;
    v1->vt->vf1(v1, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}

uint64_t sub_142e13e80(uint32_t a1, void *a2)
{
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    if (a1 != 1) {
        return ((uint64_t)(sub_142e0c270(a1, a2, 0x27eb33d7)));
    }
    return ((uint64_t)(sub_142e12140(a1, a2, 0)));
}

float sub_142e13ea0(struct s_142e13ea0_0 *a1, int32_t a2, int32_t a3)
{
    void *v1;
    float v2, v3, v4;

    if ((((a3 | a2) < 0) | (a1 == NULL)) != 0) {
        return -100.0f;
    }
    if (a2 == a3) {
        return 0.0f;
    }
    v1 = (void *)a1->f0x38_64;
    v2 = *(float_u *)(((char *)(v1)) + (uint64_t)(uint32_t)a2 * 96 + 4);
    v3 = *(float_u *)(((char *)(v1)) + (uint64_t)(uint32_t)a3 * 96 + 4);
    if (a2 >= a3) {
        v4 = v3 - v2 + *(float_u *)(((char *)(v1)) + (uint64_t)(a1->f0x34_32 - 1) * 96 + 4);
    } else {
        v4 = v3 - v2;
    }
    return f32_max_x86(v4, 0.0f);
}

struct class_1463860c0 *class_1463860c0::vf1()
{
    struct class_1463860c0 *v1;

    v1 = (struct class_1463860c0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463860c0_vtbl *)((void *)&g_1463860c0));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 520;
        v1->f0xb0_64 = this->f0xb0_64;
    }
    return v1;
}

float sub_142e13f80(uint32_t a1, void *a2, void *a3)
{
    float v1, v6;
    uint128_t v2, v8, v9, v10, v11;
    uint64_t v3, v4, v5, v7;

    if (a1 == 0) {
        v1 = 3.4028235e38f;
    } else {
        v2 = *(uint128_t *)a3;
        v3 = a1;
        v4 = (v3 << 5) + (v3 << 6);
        v5 = 0;
        v6 = 3.4028235e38f;
        do {
            v7 = v5 + 96;
            v8 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + v5 + 64), v2);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v6 = f32_min_x86(as_f32((uint32_t)v11), v6);
            v1 = v6;
            v5 = v7;
        } while (v4 != v5);
    }
    return f32_sqrt(v1);
}
