#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142131250.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_142131250(void *a1, struct s_142131250_1 *a2, uint32_t a3, struct s_142131250_3 *a4)
{
    uint128_t v1, v5, v7, v8, v9, v10, v11;
    uint64_t v2, v6;
    uint32_t v3;
    struct s_142131250_32 *v4;
    uint128_t local_68;

    if ((uint32_t)sub_144e05fa0(a2->f0x8_64) == a3) {
        v1 = u128(0x3f80000000000000, 0x0);
    } else {
        v2 = VCALL(a2, 30)(a2, a3);
        VCALL(a2, 33)(a2, (uint32_t)v2, &local_68);
        v1 = local_68;
    }
    v3 = a4->f0x8_32;
    v4 = (struct s_142131250_32 *)a4->f0x0_64;
    if (v3 == (uint32_t)sub_144e05fa0(v4->f0x8_64)) {
        v5 = u128(0x3f80000000000000, 0x0);
    } else {
        v6 = VCALL(v4, 30)(v4, v3);
        VCALL(v4, 33)(v4, (uint32_t)v6, &local_68);
        v5 = local_68;
    }
    v7 = (uint32_t)v1;
    v8 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
    v9 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = v_shuffle32x4(v9, v8, 0, 5, 2, 7);
    v11 = v_shuffle32x4(v9, v8, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_shuffle64x2(v8, v9, 1, 2), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_fmul32x4(v8, v_shuffle32x4(v1, v1, 3, 3, 7, 7)))));
    return;
}
