#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142912890.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1456a6ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456a6f30.h"

void sub_142912890(uint64_t a1)
{
    uint32_t local_c;

    if ((uint32_t)(a1 - 0x2711) >= 0xffffd8f0) {
        *(uint32_u *)&g_149162c68 = a1;
        sub_1429128f0(&local_c, &g_149162c8c, *(uint32_u *)&g_149162c90, *(uint32_u *)&g_149162c60, (float)(int32_t)a1);
        *(uint32_u *)&g_149162c5c = f32_to_i64_trunc(as_f32(local_c));
        sub_1456a6ea0();
    }
    return;
}

void sub_1429128f0(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint128_t xmm0;
    uint128_t xmm4;
    float v1, v2, v3, v4, v6, v7, v9, v12, v13, v16, v19, v20, v23;
    uint128_t v5, v8, v10, v11, v14, v15, v17, v18, v21, v22;

    v1 = as_f32(a5);
    if (!((uint32_t)a4 > 49)) {
        v6 = (float)(int32_t)a4;
        v7 = f32_fma(v6, -0.02f, 1.0f);
        v8 = ~insert128(0xbca3d70a, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
        v5 = insert128(v8, as_u32(f32_fma(f32_sqrt(as_f32((uint32_t)v8)), as_f32((uint32_t)v8) * -0.8073549f, 5.129283f)), 0, 32);
    } else {
        v2 = (float)(int32_t)(a4 - 50) * 0.02f;
        v3 = as_f32((uint32_t)v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v2)), 0, 32)));
        v4 = v3 * v3;
        v5 = insert128(0xbf03bb10, as_u32(f32_fma(v4 * v4, -0.5145731f, 5.643856f)), 0, 32);
        v6 = (float)(int64_t)(uint64_t)(uint32_t)a4;
    }
    v9 = f32_fma((float)(int64_t)(uint64_t)a3, 0.02f, -1.0f);
    v10 = v_select32x4(insert128(xmm4, (uint32_t)-(int32_t)(v9 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32));
    v11 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v10));
    v13 = v12 * v12 * f32_fma(v12, -2.0f, 3.0f);
    v14 = insert128(v11, as_u32(f32_fma(0.5f, v12 - v13, v13)), 0, 32);
    v15 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v11)), 0, 32), v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14);
    v16 = f32_fma(as_f32((uint32_t)v15), f32_min_x86(0.75f, as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), insert128(v5, as_u32(as_f32((uint32_t)v5) + -3.9068906f), 0, 32), insert128(0x40bd053f, as_u32(5.9068904f - as_f32((uint32_t)v5)), 0, 32)))), as_f32((uint32_t)v5));
    v17 = exp2f(v_select32x4(insert128(0x3f400000, (uint32_t)-(int32_t)(v16 < 3.9068906f), 0, 32), u128(0x407a0a7f407a0a7f, 0x407a0a7f407a0a7f), insert128(0x40bd053f, as_u32(f32_min_x86(5.9068904f, v16)), 0, 32)));
    *(uint32_u *)a2 = v17;
    v18 = sub_142912b70(v17);
    v19 = f32_min_x86(1.0f, v6 * 0.01f);
    if (!(0.5f > v19)) {
        v20 = v1 + -1000.0f;
        v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 < 0.0f), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x3e800000, as_u32(f32_fma(f32_min_x86(1.0f, v20), 0.25f, 0.25f)), 0, 32));
        v22 = insert128(v21, as_u32(as_f32((uint32_t)v21) * f32_fma(v19, 2.0f, -1.0f)), 0, 32);
    } else {
        v23 = as_f32((uint32_t)as_u128(log2f(f32_min_x86(100.0f, v1 * 0.35f) / as_f32((uint32_t)v18))));
        v22 = insert128(0x3f800000, as_u32(f32_fma(-v23, v19 + v19, v23)), 0, 32);
    }
    *(float_u *)a1 = as_f32((uint32_t)as_u128(exp2f(v22))) * as_f32((uint32_t)v18);
    return;
}

float sub_142912b70(uint128_t a1)
{
    return sub_1456a6f30(*(uint32_u *)&g_149162c7c, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149162c68, a1);
}

void sub_142912b90(uint32_t a1)
{
    (void)(a1 / 5);
    return;
}

void sub_142912bc0(uint32_t a1)
{
    *(uint32_u *)&g_149162c60 = a1;
    return;
}

void sub_142912bd0(uint32_t a1)
{
    *(uint32_u *)&g_149162c88 = a1;
    return;
}

void sub_142912be0(uint32_t a1)
{
    uint128_t v1;

    sub_142912bd0(a1);
    ((void (*)(FD_ANYARGS))sub_142912b90)(a1,   &v1);
    sub_142912c00(v1); return;
}

void sub_142912c00(float a1)
{
    if (__builtin_expect(!!(!(a1 >= *(float_u *)&g_149162c80) || !(*(float_u *)&g_149162c84 >= a1)), 0)) {
        return;
    }
    *(float_u *)&g_149162c7c = a1;
    sub_142912c40(*(uint32_u *)&g_149162c60, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149162c68); return;
}

void sub_142912c40(uint32_t a1, float a2)
{
    uint32_t local_30;
    uint32_t local_2c;

    sub_142912bc0(a1);
    sub_1429128f0(&local_2c, &local_30, *(uint32_u *)&g_149162c90, a1, a2);
    sub_142912ca0(local_30);
    sub_142912cb0(f32_to_i64_trunc(as_f32(local_2c))); return;
}

void sub_142912ca0(float a1)
{
    *(float_u *)&g_149162c8c = a1;
    return;
}

void sub_142912cb0(uint32_t a1)
{
    if (*(uint32_u *)&g_149162c6c > a1 || *(uint32_u *)&g_149162c70 < a1) {
        return;
    }
    *(uint32_u *)&g_149162c5c = a1;
    sub_1456a6ea0(); return;
}
