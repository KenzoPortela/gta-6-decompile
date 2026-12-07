#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c1ec20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/renderer/renderer_1409385f0.h"
#include "americas/src/sub_story/game/peds/peds_142bd3670.h"

void sub_140c1ec20(uint32_t a1, uint32_t a2, uint64_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    sub_140c1eca0(a1, a2, __noarg, a4, a5, a6); return;
}

void sub_140c1ec30(uint128_t a1)
{
    sub_140c1ec40(a1); return;
}

void sub_140c1ec40(float a1)
{
    uint128_t v1;
    float v2;

    v1 = expf(*(float_u *)&g_14a943794 * -0.33333334f);
    v2 = *(float_u *)&g_147c182a0;
    *(float_u *)&g_147c182a0 = f32_max_x86(f32_fma(1.0f - as_f32((uint32_t)v1), a1 - v2, v2), a1);
    return;
}

void sub_140c1eca0(uint32_t a1, uint32_t a2, uint64_t a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v4, v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint32_t v6;
    uint128_t v10, v21, v31;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(float_u *)&g_147c178e4;
    v4 = 0.5f * v3;
    v5 = f32_min_x86(v4 + 1.0f, 1.5f);
    *(uint32_u *)v2 = f32_to_i64_trunc(f32_fma(v5, (float)(int64_t)(uint64_t)*(uint32_u *)&g_1469c3f1c, 0.5f));
    v6 = f32_to_i64_trunc(f32_fma(v5, (float)(int64_t)(uint64_t)*(uint32_u *)&g_1469c3f20, 0.5f));
    *(uint32_u *)v1 = v6;
    v7 = *(float_u *)&g_1469c4e48;
    v8 = *(float_u *)&g_147c18290;
    v9 = (float)(int64_t)(uint64_t)a1 / (float)(int64_t)(uint64_t)*(uint32_u *)v2;
    if (__builtin_expect(!!(!(0.01f > v7) || !(as_f32(as_u32(v9 - v8) & 0x7fffffff) >= 0.5f)), 1)) {
        v10 = (uint128_t)as_u32(v8);
    } else {
        *(uint32_u *)&g_147c18294 = 0;
        v10 = 0x3f000000;
        v7 = 1.0f;
    }
    v11 = as_f32((uint32_t)((uint128_t)*(uint32_u *)&g_14a943794 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v12 = 1.0f - as_f32((uint32_t)as_u128(expf(v11 / as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v9), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), insert128(0x40400000, as_u32(f32_fma(v7, -2.7f, 3.0f)), 0, 32))))));
    v13 = f32_max_x86(f32_fma(v12, v9 - as_f32((uint32_t)v10), as_f32((uint32_t)v10)), v9 * 0.5f);
    *(float_u *)&g_1469c4e48 = f32_fma(-v12, v7, v7);
    *(float_u *)&g_147c18290 = v13;
    if (__builtin_expect(!!(!(v13 > 0.5f)), 0)) {
        v14 = 0.0f;
    } else {
        v15 = f32_fma(v13, 2.0f, -1.0f);
        v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
        v14 = v16 * v16;
    }
    v17 = *(float_u *)&g_147c18294;
    v18 = *(float_u *)&g_1469c4e44;
    v19 = *(float_u *)&g_147c18288;
    *(float_u *)&g_147c18294 = f32_max_x86(f32_fma(v14 - v17, v12, v17), v14 * 0.25f);
    v20 = (float)(int64_t)(uint64_t)a2 / (float)(int64_t)(uint64_t)v6;
    if (__builtin_expect(!!(!(0.01f > v18) || !(as_f32(as_u32(v20 - v19) & 0x7fffffff) >= 0.5f)), 1)) {
        v21 = (uint128_t)as_u32(v19);
    } else {
        *(uint32_u *)&g_147c1828c = 0;
        v21 = 0x3f000000;
        v18 = 1.0f;
    }
    v22 = 1.0f - as_f32((uint32_t)as_u128(expf(v11 / as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < v20), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), insert128(0x40400000, as_u32(f32_fma(v18, -2.7f, 3.0f)), 0, 32))))));
    v23 = f32_max_x86(f32_fma(v22, v20 - as_f32((uint32_t)v21), as_f32((uint32_t)v21)), v20 * 0.5f);
    *(float_u *)&g_1469c4e44 = f32_fma(-v22, v18, v18);
    *(float_u *)&g_147c18288 = v23;
    if (__builtin_expect(!!(!(v23 > 0.5f)), 0)) {
        v24 = 0.0f;
    } else {
        v25 = f32_fma(v23, 2.0f, -1.0f);
        v26 = as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25)));
        v24 = v26 * v26;
    }
    v27 = *(float_u *)&g_147c1828c;
    v28 = *(float_u *)&g_1469c4e74;
    v29 = *(float_u *)&g_147c18298;
    v30 = f32_max_x86(f32_fma(v24 - v27, v22, v27), v24 * 0.25f);
    *(float_u *)&g_147c1828c = f32_fma(0.5f - v30, *(float_u *)&g_147c18280, v30);
    if (__builtin_expect(!!(!(0.01f > v28) || !(as_f32(as_u32(a4 - v29) & 0x7fffffff) >= 0.5f)), 1)) {
        v31 = (uint128_t)as_u32(v29);
    } else {
        *(uint32_u *)&g_147c1829c = 0;
        v28 = 1.0f;
        v31 = 0x3f000000;
    }
    v32 = 1.0f - as_f32((uint32_t)as_u128(expf(v11 / as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < a4), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), insert128(0xc02ccccd, as_u32(f32_fma(v28, -2.7f, 3.0f)), 0, 32))))));
    v33 = f32_max_x86(f32_fma(v32, a4 - as_f32((uint32_t)v31), as_f32((uint32_t)v31)), 0.5f * a4);
    *(float_u *)&g_1469c4e74 = f32_fma(-v32, v28, v28);
    *(float_u *)&g_147c18298 = v33;
    if (!(v33 > 0.5f)) {
        v34 = 0.0f;
    } else {
        v35 = f32_fma(v33, 2.0f, -1.0f);
        v36 = as_f32((uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(1.0f, v35)));
        v34 = v36 * v36;
    }
    v37 = *(float_u *)&g_147c1829c;
    *(float_u *)&g_147c1829c = f32_max_x86(f32_fma(v34 - v37, v32, v37), v34 * 0.25f);
    v38 = as_f32((uint32_t)sub_142bd80e0()) * (1.0f - v4);
    v40 = 1.0f + v38;
    v39 = v38 * -0.15f;
    *(float_u *)&g_1469c3f38 = v40;
    *(float_u *)&g_1469c3f0c = f32_fma(0.75f - v39, v3, v39 + 0.25f);
    *(float_u *)&g_1469c3f3c = f32_fma(v38, 4.0f, 4.0f) * v40;
    return;
}
