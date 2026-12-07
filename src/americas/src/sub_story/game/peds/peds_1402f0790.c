#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402f0790.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

void sub_1402f0790(struct class_1466503a0 *a1)
{
    struct s_1402f0790_33 *v1;
    float v2, v6, v7, v9, v13, v17;
    struct s_1402f0790_34 *v3;
    uint32_t v4;
    uint128_t v5, v8, v10, v12, v14, v15, v16, v18, v19;
    void *v11;
    uint128_t local_38;

    v1 = (struct s_1402f0790_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = v1->f0x12b0_f32;
    v3 = (struct s_1402f0790_34 *)sub_144ecfea0(v1);
    v4 = v3->f0x10_32;
    local_38 = *(uint128_t *)v3;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v4, 1,   &v5);
    v6 = as_f32((uint32_t)v5) - v2;
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
    v8 = fmodf(v7 + v6, 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0xc0490fdb, insert128(v8, as_u32(v9), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000));
    v11 = (void *)a1 + 288;
    v12 = *(uint128_t *)v11;
    v13 = a1->f0x140_f32 - as_f32((uint32_t)v12);
    v14 = v_shuffle32x4(v10, (uint128_t)as_u32(v13), 0, 4, -1, -1);
    v15 = v_select32x4(v_fcmp_olt32x4(v14, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v14, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
    if (!f32_lessgreater(as_f32((uint32_t)v15), as_f32((uint32_t)v16)) && !f32_unordered(as_f32((uint32_t)v15), as_f32((uint32_t)v16))) {
        v17 = as_f32((uint32_t)v16) * as_f32(as_u32(v13) ^ 0x80000000);
        v18 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v17), 0, 32), insert128(v16, as_u32(v17), 0, 32), insert128(v16, as_u32(f32_min_x86(as_f32((uint32_t)v16) * v13, as_f32((uint32_t)v10))), 0, 32));
        v19 = insert128(v18, as_u32(as_f32((uint32_t)v18) + as_f32((uint32_t)v12)), 0, 32);
        *(uint128_t *)v11 = v_shuffle32x4(v_shuffle32x4(v19, v12, 0, 5, 2, 3), v19, 0, 1, 4, 4);
    }
    return;
}
