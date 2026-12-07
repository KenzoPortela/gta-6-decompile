#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140804b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/peds/peds_140804c50.h"

void sub_140804b20(struct s_140804b20_0 *a1, uint128_t a2)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    float v3, v4;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = u128(0xbf000000bf000000, 0xbf000000bf000000);
    sub_140804c50(a1, &local_38);
    v1 = cosf(a2);
    v2 = sinf(a2);
    v3 = (1.0f - as_f32((uint32_t)v1)) * 0.0f;
    v4 = as_f32((uint32_t)v2) * 0.0f;
    v5 = insert128(0x3f800000, as_u32(v3 + as_f32((uint32_t)v1)), 0, 32);
    v6 = a1->f0x28_32;
    v7 = insert128(0x3f800000, as_u32(v3 - v4), 0, 32);
    v8 = insert128(0x3f800000, as_u32(v3 + v4), 0, 32);
    v9 = a1->f0x8_32;
    v10 = a1->f0x18_32;
    v11 = v_shuffle32x4(v_shuffle32x4(insert128(0x3f800000, as_u32(v3 - as_f32((uint32_t)v2)), 0, 32), v5, 0, 4, 2, 3), v8, 0, 1, 4, 3);
    v12 = v_shuffle32x4(v_shuffle32x4(v5, insert128(0x3f800000, as_u32(v3 + as_f32((uint32_t)v2)), 0, 32), 0, 4, 2, 3), v7, 0, 1, 4, 3);
    v13 = a1->f0x4_32;
    v14 = v_shuffle32x4(v_shuffle32x4(v8, v7, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3);
    v15 = a1->f0x0_32;
    v16 = a1->f0x10_32;
    v17 = a1->f0x14_32;
    v18 = a1->f0x20_32;
    v19 = a1->f0x24_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v14, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12)));
    *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v12)));
    *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v14, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v12)));
    local_48 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    sub_140804c50(a1, &local_48);
    return;
}
