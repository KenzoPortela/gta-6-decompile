#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1590.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void sub_144dd1590(void *a1, struct s_144dd1590_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    float v10, v25;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(a3 + 32);
    v3 = *(uint128_t *)(a3 + 16);
    v4 = a2->f0x0_32;
    v5 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v6 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v7 = a2->f0x4_32;
    v8 = a2->f0x8_32;
    v9 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v5, v6, 0, 4, 1, 5))));
    v10 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)), 0.87499994f, 0.125f);
    if (__builtin_expect(!!(v10 > 1.0f || !(0.0f > v10)), 0)) {
        v11 = v_shuffle32x4(v9, ~insert128(0x3f5fffff, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32), 0, 1, 4, 3);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
        v17 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16, 4, 5, 2, 3);
        local_78 = v_shuffle32x4(v17, v17, 0, 1, 6, 4);
        sub_144dd17d0(&local_68, &local_78);
        v18 = v_shuffle32x4(v_fmul32x4(v16, local_68), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rcpps(v20);
        v22 = v_fmul32x4(v16, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21));
        v23 = v_shuffle32x4(v22, v22, 1, 1, 3, 3);
        v24 = insert128(v23, as_u32(as_f32((uint32_t)v23) + 1.0f), 0, 32);
        v25 = as_f32((uint32_t)v22);
    } else {
        v26 = v_shuffle32x4(v9, 0, 0, 1, 6, 3);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
        v32 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31, 4, 5, 2, 3);
        local_78 = v_shuffle32x4(v32, v32, 0, 1, 6, 4);
        sub_144dd17d0(&local_68, &local_78);
        v33 = v_shuffle32x4(v_fmul32x4(v31, local_68), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = rcpps(v36);
        v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v31);
        v39 = v_shuffle32x4(v38, v38, 1, 1, 3, 3);
        v24 = insert128(v39, as_u32(as_f32((uint32_t)v39) + 1.0f), 0, 32);
        v25 = as_f32((uint32_t)v38);
    }
    v40 = v_shuffle32x4(insert128(v24, as_u32(as_f32((uint32_t)v24) + v25), 0, 32), insert128(v24, as_u32(as_f32((uint32_t)v24) - v25), 0, 32), 0, 4, 2, 3);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

void sub_144dd17d0(void *a1, struct s_144dd17d0_1 *a2)
{
    uint128_t v1, v2, v3;

    v1 = sub_144dd1840(a2->f0x8_32);
    v2 = sub_144dd1840(a2->f0x4_32);
    v3 = sub_144dd1840(a2->f0x0_32);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, 2, 3), v1, 0, 1, 4, 3), v3, 0, 1, 2, 4);
    return;
}

uint128_t sub_144dd1840(uint128_t a1)
{
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
}
