#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406e7310.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/scene/scene_145384ee0.h"

void sub_1406e7310(void)
{
    uint32_t v1, v3, v5, v40, v42, v47;
    uint128_t v2, v4, v7, v14, v18, v20, v23, v27, v33, v37, v41, v43;
    bool v6;
    void *v8, *v39, *v44;
    float v9, v10, v11, v12, v13, v15, v16, v17, v19, v21, v22, v24, v25, v26, v28, v29, v30, v31, v32,
        v34, v35, v36, v38;
    struct s_1406e7310_36 *v45;
    struct s_1406e7310_37 *v46;
    struct s_1406e7310_38 *v48;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint8_t local_d8[4];
    uint8_t local_d4[12];
    uint8_t local_c8[4];
    uint8_t local_c4[12];
    uint8_t local_b8[4];
    uint8_t local_b4[12];
    uint8_t local_a8[4];
    uint8_t local_a4[12];

    sub_1406e7980();
    v1 = *(uint32_u *)&g_14ab46190;
    v2 = sub_1406e7820(v1);
    v3 = *(uint32_u *)&g_14ab46194;
    v4 = sub_1406e7820(v3);
    v5 = *(uint32_u *)&g_14ab461b0;
    v6 = v5 != -1;
    if (__builtin_expect(!!(v6), 0)) {
        v7 = sub_1406e7820(v5);
    } else {
        v7 = 0;
    }
    local_f0 = 0;
    sub_145384ee0(&local_f0, v2, v4, v7, 0);
    v8 = *(ptr_u *)&g_14ab45eb8;
    v9 = 0.017453292f * *(float_u *)(*(uint64_u *)(v8 + (uint64_t)v1 * 56 + 40) + 16);
    v10 = 0.017453292f * *(float_u *)(*(uint64_u *)(v8 + (uint64_t)v3 * 56 + 40) + 16);
    if (__builtin_expect(!!(v6), 0)) {
        v11 = *(float_u *)(*(uint64_u *)(v8 + (uint64_t)v5 * 56 + 40) + 16) * 0.017453292f;
    } else {
        v11 = 0.0f;
    }
    v12 = v10 - v9;
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, 0xc0490fdb));
    v14 = fmodf(v13 + v12, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    v16 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32))), *(float_u *)&g_14ab46198, v9);
    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, 0xc0490fdb));
    v18 = fmodf(v17 + v16, 6.2831855f);
    v19 = as_f32((uint32_t)v18) - v17;
    v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
    if (__builtin_expect(!!(v6), 0)) {
        v21 = v11 - as_f32((uint32_t)v20);
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, 0xc0490fdb));
        v23 = fmodf(v22 + v21, 6.2831855f);
        v24 = as_f32((uint32_t)v23) - v22;
        v25 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32))), *(float_u *)&g_14ab461bc, as_f32((uint32_t)v20));
        v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, 0xc0490fdb));
        v27 = fmodf(v26 + v25, 6.2831855f);
        v28 = as_f32((uint32_t)v27) - v26;
        v20 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32));
    }
    v29 = *(float_u *)&g_14ab49e7c;
    if (__builtin_expect(!!(v29 > 0.0f), 0)) {
        v30 = f32_fma(*(float_u *)&g_14ab49e80, 0.017453292f, -as_f32((uint32_t)v20));
        v31 = f32_min_x86(1.0f, v29);
        v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, 0xc0490fdb));
        v33 = fmodf(v32 + v30, 6.2831855f);
        v34 = as_f32((uint32_t)v33) - v32;
        v35 = f32_fma(v31, as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32))), as_f32((uint32_t)v20));
        v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, 0xc0490fdb));
        v37 = fmodf(v36 + v35, 6.2831855f);
        v38 = as_f32((uint32_t)v37) - v36;
        v20 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32));
    }
    sub_1406e7880(v20, local_f0);
    v39 = *(ptr_u *)&g_14ab45eb8;
    v40 = *(uint32_u *)(*(uint64_u *)(v39 + (uint64_t)*(uint32_u *)&g_14ab46190 * 56 + 40) + 20);
    v41 = *(uint32_u *)(*(uint64_u *)(v39 + (uint64_t)*(uint32_u *)&g_14ab46194 * 56 + 40) + 20);
    v42 = *(uint32_u *)&g_14ab461b0;
    if (v42 != -1) {
        v43 = *(uint32_u *)(*(uint64_u *)(v39 + (uint64_t)v42 * 56 + 40) + 20);
    } else {
        v43 = 0;
    }
    local_ec = 0;
    sub_145384ee0(&local_ec, v40, v41, v43, 0);
    sub_1406e7810(local_ec);
    v44 = *(ptr_u *)&g_14ab45eb8;
    v45 = *(ptr_u *)(v44 + (uint64_t)*(uint32_u *)&g_14ab46190 * 56 + 40);
    v46 = *(ptr_u *)(v44 + (uint64_t)*(uint32_u *)&g_14ab46194 * 56 + 40);
    v47 = *(uint32_u *)&g_14ab461b0;
    if (__builtin_expect(!!(v47 != -1), 0)) {
        v48 = (struct s_1406e7310_38 *)(*(uint64_u *)(v44 + (uint64_t)v47 * 56 + 40) + 80);
    } else {
        v48 = (void *)v45 + 80;
    }
    sub_145384ee0(local_e8, v45->f0x50_32, v46->f0x50_32, v48->f0x0_32, 0);
    sub_145384ee0(local_d8, v45->f0x60_32, v46->f0x60_32, v48->f0x10_32, 0);
    sub_145384ee0(local_d4, v45->f0x64_32, v46->f0x64_32, v48->f0x14_32, 0);
    sub_145384ee0(local_c8, v45->f0x70_32, v46->f0x70_32, v48->f0x20_32, 0);
    sub_145384ee0(local_c4, v45->f0x74_32, v46->f0x74_32, v48->f0x24_32, 0);
    sub_145384ee0(local_b8, v45->f0x80_32, v46->f0x80_32, v48->f0x30_32, 0);
    sub_145384ee0(local_b4, v45->f0x84_32, v46->f0x84_32, v48->f0x34_32, 0);
    sub_145384ee0(local_a8, v45->f0x90_32, v46->f0x90_32, v48->f0x40_32, 0);
    sub_145384ee0(local_a4, v45->f0x94_32, v46->f0x94_32, v48->f0x44_32, 0);
    sub_1406e7850(local_e8);
    return;
}

void sub_1406e7810(float a1)
{
    *(float_u *)&g_149e70da8 = a1;
    return;
}

float sub_1406e7820(uint32_t a1)
{
    struct s_1406e7820_32 *v1;
    float v2;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)a1 * 56 + 40);
    v2 = v1->f0x8_f32;
    return f32_fma(v1->f0xc_f32 - v2, *(float_u *)&g_14ab4620c, v2);
}

void sub_1406e7850(void *a1)
{
    v256_t v1, v2;

    v1 = *(v256_u *)a1;
    v2 = *(v256_u *)(a1 + 32);
    *(v256_u *)&g_149e70de0 = *(v256_u *)(a1 + 48);
    *(v256_u *)&g_149e70dd0 = v2;
    *(v256_u *)&g_149e70db0 = v1;
    return;
}

void sub_1406e7880(uint128_t a1, uint128_t a2)
{
    uint128_t local_38;

    sub_1406e7910(&local_38, a1);
    *(uint128_t *)&g_149feffc0 = v_shuffle32x4(local_38, *(uint128_u *)&g_149feffc0, 0, 1, 2, 7);
    *(uint32_u *)&g_149feffcc = a2;
    sub_1406e78f0(a2, as_f32((uint32_t)a1) * 57.295776f); return;
}

void sub_1406e78f0(float a1, float a2)
{
    *(float_u *)&g_149e70da0 = a1;
    *(float_u *)&g_149e70da4 = a2;
    return;
}

void sub_1406e7910(void *a1, uint128_t a2)
{
    uint128_t v1, v2;

    v1 = as_u128(cosf(a2)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = as_u128(sinf(a2)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v2, v1, 0, 4, 1, 5), v2, 0, 1, -1, 4);
    return;
}

void sub_1406e7980(void)
{
    uint128_t xmm4;
    float v1, v2, v5, v7, v8, v9;
    uint64_t v3, v4;
    uint128_t v6;

    v1 = *(float_u *)&g_14ab4620c;
    v2 = *(float_u *)&g_14ab46210 - v1;
    if (__builtin_expect(!!(0.001f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) && *(float_u *)&g_14ab46188 > *(float_u *)&g_14ab461a8 * 100.0f), 0)) {
        v3 = *(uint64_u *)&g_14ab4e7c0;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v4;
        v5 = (float)(int32_t)((uint32_t)v4 & 0x7fffff) * 1.1920929e-7f;
        *(float_u *)&g_14ab46210 = v5;
        v6 = insert128(xmm4, as_u32(v5 - v1), 0, 32);
    } else {
        v6 = (uint128_t)as_u32(v2);
    }
    v8 = *(float_u *)&g_14abbef4c;
    v7 = *(float_u *)&g_14ab4618c;
    v9 = f32_fma(-v8, v7, -0.0f);
    *(float_u *)&g_14ab4620c = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v9), 0, 32), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(v8 * v7, as_f32((uint32_t)v6))))) + v1;
    return;
}
