#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167dfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/network/network_1404230e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb380.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cc2e0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"

void sub_14167dfa0(struct s_14167dfa0_0 *a1, void *a2, struct s_14167e2e0_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11)
{
    uint32_t v1, v2, v7, v18, v30, v32;
    struct s_14167dfa0_32 *v3;
    struct s_14167dfa0_33 *v4;
    void *v5, *v6, *v8, *v31;
    uint128_t v9, v10, v11, v14, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    float v12, v13, v15;
    uint8_t v28;
    struct s_14167dfa0_34 *v29;
    uint128_t local_a8;
    uint128_t local_98;

    v2 = a10;
    v1 = a11;
    v3 = (struct s_14167dfa0_32 *)a6;
    v4 = (struct s_14167dfa0_33 *)a5;
    v5 = (void *)a1 + 136;
    sub_144ef0d70(v5, 1.0f, 0.001f);
    v6 = (void *)a1 + 32;
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = (void *)a3 + 48;
    v9 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)v8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v15 = as_f32((uint32_t)v14) * *(float_u *)&g_14abbef54;
    ((int8_t (*)(FD_ANYARGS))sub_145350910)(v5, insert128(v14, as_u32(v15 / as_f32((uint32_t)sub_14167e250(v4->f0x18_64))), 0, 32), v7,   &v16);
    *(uint128_t *)v6 = *(uint128_t *)v8;
    a1->f0xc0_32 = v16;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)a4;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        *(uint128_t *)((void *)a1 + 64) = 0;
        sub_14167e2e0(a1, a3, v4->f0x18_64);
        v17 = sub_1415cc2e0(v4->f0x18_64, v4->f0x78_32);
        local_a8 = *(uint128_t *)a2;
        sub_14167e270(a1, &local_a8, v17);
        v18 = 0x1ffff;
    } else {
        v19 = *(uint128_t *)((void *)v3 + 112);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v20, v20, 1, 3)), 0x4200000042000000, v_fneg32x4(v19)), *(uint128_u *)a4);
        v22 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)((void *)v3 + 64)), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)((void *)v3 + 80)), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)((void *)v3 + 96)), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
        *(uint128_t *)((void *)a1 + 64) = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
        sub_14167e2e0(a1, a3, v4->f0x18_64);
        v27 = sub_1415cc2e0(v4->f0x18_64, v4->f0x78_32);
        local_98 = *(uint128_t *)a2;
        sub_14167e270(a1, &local_98, v27);
        v28 = v3->f0x30_8;
        v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3));
        v30 = (uint32_t)(((uint64_t)v3 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
        v18 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
    }
    v31 = (void *)a7;
    a1->f0x70_32 = v18;
    a1->f0x80_64 = *(uint64_u *)v31;
    v32 = a8;
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)a9;
    a1->f0xe4_32 = v32;
    a1->f0xd0_32 = v2;
    a1->f0xd4_32 = v1;
    return;
}

float sub_14167e250(struct s_14167e250_0 *a1)
{
    if (a1 == NULL) {
        return 10.0f;
    }
    return as_f32(a1->f0x1c_32);
}

void sub_14167e270(struct s_14167e270_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 48));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    a1->f0xcc_f32 = f32_min_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32))) / a3, 1.0f);
    return;
}

void sub_14167e2e0(struct s_14167e2e0_0 *a1, struct s_14167e2e0_1 *a2, struct s_14167e650_0 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    float v38, v39;

    v1 = a1->f0xc_32;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)((void *)a2 + 32);
    v4 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
    v7 = v_fmul32x4(v4, v4);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v7), v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v9 = rsqrtps(v6);
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v6, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v11 = *(uint128_t *)((void *)a2 + 16);
    v12 = v_shuffle32x4(v3, v_shuffle32x4(v2, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
    v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
    v15 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7));
    v16 = a2->f0x14_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = rsqrtps(v15);
    v19 = v_shuffle32x4(v_shuffle32x4(v2, v11, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v21 = a2->f0x0_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_fmul32x4(v20, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v11, v3, 4, 5, 2, 3), v2, 2, 0, 5, 4), v_shuffle32x4(v19, v19, 1, 2, 4, 4)));
    v24 = (uint32_t)v23;
    v25 = (uint64_t)v23;
    v26 = a2->f0x28_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = (uint32_t)v_fcmp_olt32x4(0, v14);
    v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v20, v15), v_select32x4(v_fcmp_olt32x4(v22, v27) & v_fcmp_olt32x4(v17, v27), v_shuffle32x4(v23, v23, 0, 0, 2, 2), v_select32x4(v_fcmp_olt32x4(v22, v17), v_shuffle64x2(v25, v25, 0, 0), v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    v30 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v32 = v_fmul32x4(v30, v30);
    v33 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31);
    v34 = v_fmuladd32x4(v_fmul32x4(v32, v32), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v35 = rsqrtps(v33);
    v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v33);
    v37 = v_select32x4(v30, v_fmuladd32x4(v_fneg32x4(v34), v36, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v36, v34));
    v38 = as_f32((uint32_t)v37) - as_f32((uint32_t)v_select32x4(v4, v_fmuladd32x4(v_fneg32x4(v8), v10, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v8, v10)));
    v39 = as_f32((uint32_t)(insert128(v37, as_u32(v38 + v38), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 57.295776f;
    a1->f0xc4_f32 = f32_min_x86(v39 / as_f32((uint32_t)sub_14167e650(a3)), 1.0f);
    return;
}

float sub_14167e650(struct s_14167e650_0 *a1)
{
    if (a1 == NULL) {
        return 45.0f;
    }
    return as_f32(a1->f0x24_32);
}
