#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435cc890.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"

void sub_1435cc890(void)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24;
    float v6, v10, v11;
    uint32_t v7;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_u *)&g_14ab490f8;
    v2 = *(uint32_u *)&g_14ab490f4;
    v3 = *(uint32_u *)&g_14ab491c8;
    v4 = *(uint32_u *)&g_14ab491d4;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(float_u *)&g_14ab49100;
    v7 = *(uint32_u *)&g_14ab49104;
    v8 = *(uint32_u *)&g_14ab49334;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v6 * *(float_u *)&g_14ab491b8;
    v11 = v6 * *(float_u *)&g_14ab49318;
    v12 = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    v13 = *(uint128_t *)&g_14ab491c0;
    v14 = *(uint32_u *)&g_14ab491bc;
    v15 = *(uint128_u *)&g_14ab491cc;
    v16 = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v3, v3, 0, 0, 0, 0), (uint64_t)v15, 64, 64), v15, 0, 2, 5, 7), v13, 0, 1, 2, 6);
    v17 = *(uint128_t *)&g_14ab49320;
    v18 = *(uint32_u *)&g_14ab4931c;
    v19 = v_shuffle32x4(v_shuffle32x4(insert128(v18, (uint64_t)v17, 64, 64), v17, 0, 2, 5, 7), v18, 0, 1, 2, 4);
    v20 = *(uint128_u *)&g_14ab4932c;
    v21 = *(uint32_u *)&g_14ab49328;
    v22 = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v21, v21, 0, 0, 0, 0), (uint64_t)v20, 64, 64), v20, 0, 2, 5, 7), v17, 0, 1, 2, 6);
    local_ec = *(uint32_u *)&g_14ab491a4;
    v23 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v5));
    local_d8 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v_shuffle32x4(insert128(v14, (uint64_t)v13, 64, 64), v13, 0, 2, 5, 7), v14, 0, 1, 2, 4)));
    sub_1435ccb50(&local_d8);
    local_b8 = v_fmul32x4(v16, v5);
    sub_1435ccb70(&local_b8);
    sub_1435ccb80(v10);
    v24 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v9));
    local_e8 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v12, v19));
    sub_1435ccb90(&local_e8);
    local_c8 = v_fmul32x4(v22, v9);
    sub_1435ccbb0(&local_c8);
    sub_1435ccbc0(v11);
    sub_1435ccbd0(v7);
    sub_1435ccbe0();
    sub_1435ccbf0(local_ec);
    sub_1435ccc00(*(uint32_u *)&g_14ab491a8);
    sub_1435ccc10(*(uint32_u *)&g_14ab491ac);
    sub_1435ccc20(0, *(uint32_u *)&g_14ab4929c);
    sub_1435ccc20(1, *(uint32_u *)&g_14ab492a0);
    sub_1435ccc20(2, *(uint32_u *)&g_14ab492a4);
    sub_1435ccc20(3, *(uint32_u *)&g_14ab492a8);
    sub_1435ccc20(4, *(uint32_u *)&g_14ab492ac);
    sub_1435ccc20(5, *(uint32_u *)&g_14ab492b0); return;
}

void sub_1435ccb50(void *a1)
{
    *(uint128_t *)&g_148981f90 = v_shuffle32x4(*(uint128_t *)a1, *(uint128_u *)&g_148981f90, 0, 1, 2, 7);
    return;
}

void sub_1435ccb70(void *a1)
{
    *(uint128_t *)&g_148981fb0 = *(uint128_t *)a1;
    return;
}

void sub_1435ccb80(float a1)
{
    *(float_u *)&g_148981f9c = a1;
    return;
}

void sub_1435ccb90(void *a1)
{
    *(uint128_t *)&g_148981fa0 = v_shuffle32x4(*(uint128_t *)a1, *(uint128_u *)&g_148981fa0, 0, 1, 2, 7);
    return;
}

void sub_1435ccbb0(void *a1)
{
    *(uint128_t *)&g_148981fc0 = *(uint128_t *)a1;
    return;
}

void sub_1435ccbc0(float a1)
{
    *(float_u *)&g_148981fac = a1;
    return;
}

void sub_1435ccbd0(float a1)
{
    *(float_u *)&g_148981fd0 = a1;
    return;
}

void sub_1435ccbe0(void)
{
    *(uint32_u *)&g_148981fd4 = 0x3f800000;
    return;
}

void sub_1435ccbf0(float a1)
{
    *(float_u *)&g_148981fd8 = a1;
    return;
}

void sub_1435ccc00(float a1)
{
    *(float_u *)&g_148981fdc = a1;
    return;
}

void sub_1435ccc10(float a1)
{
    *(float_u *)&g_148981fe0 = a1;
    return;
}

void sub_1435ccc20(uint32_t a1, float a2)
{
    *(float_u *)(g_148981fe4 + ((uint64_t)a1 << 2)) = a2;
    return;
}
