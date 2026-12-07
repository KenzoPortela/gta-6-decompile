#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14496bab0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_14496bab0(struct s_14496bab0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9;
    struct s_14496bab0_0 *v2;
    uint64_t v4;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = a3 != -1 ? a1 : NULL;
    if ((uint32_t)sub_144e05fa0(v2->f0x8_64) == a3) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v4 = VCALL(v2, 30)(v2, a3);
        VCALL(v2, 33)(v2, (uint32_t)v4, &local_48);
        v3 = local_48;
    }
    v5 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v3, v3, 3, 3, 7, 7), v1), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    return;
}

void *sub_14496bb80(struct s_14496bb80_0 *a1)
{
    struct s_14496bb80_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14496bb80_33 *v3;
    struct s_14496bab0_0 *v7;
    void *v8;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14496bb80_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496bb80_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14496bb80_32 *)a1->f0x0_64;
            v3 = (struct s_14496bb80_33 *)local_40;
        }
    }
    v6 = v1->f0x8_32;
    v7 = (struct s_14496bab0_0 *)v3->f0x10_64;
    local_38 = *(uint128_u *)((void *)v1 + 16);
    sub_14496bab0(v7, &local_28, v6, &local_38);
    v8 = (void *)a1->f0x8_64;
    *(uint128_u *)v8 = local_28;
    return v8;
}
