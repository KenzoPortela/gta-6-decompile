#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449702e0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_1449702e0(struct s_1449702e0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    uint64_t v2;
    uint128_t local_68;
    uint8_t local_58[12];
    uint128_t local_48;

    *(ptr_u *)local_58 = a1;
    *(uint32_u *)&local_58[8] = a3;
    sub_1415f93a0(local_58, &local_68);
    if ((uint32_t)sub_144e05fa0(a1->f0x8_64) == a3) {
        v1 = u128(0x3f80000000000000, 0x0);
    } else {
        v2 = VCALL(a1, 30)(a1, a3);
        VCALL(a1, 33)(a1, (uint32_t)v2, &local_48);
        v1 = local_48;
    }
    v3 = local_68;
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v7 = v_fadd32x4(v6, v6);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v1, v1, 3, 3, 7, 7), v3), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    return;
}

void *sub_1449703b0(struct s_1449703b0_0 *a1)
{
    struct s_1449703b0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1449703b0_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_1449703b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1449703b0_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1449703b0_32 *)a1->f0x0_64;
            v3 = (struct s_1449703b0_33 *)local_30;
        }
    }
    sub_1449702e0(v3->f0x10_64, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}
