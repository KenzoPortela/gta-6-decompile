#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e48380.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/scene/scene_142e47e80.h"
#include "americas/src/sub_story/game/scene/scene_142e47fc0.h"

void sub_142e48380(struct s_142e48380_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v4, v9, v10, v11, v12, v13, v14;
    uint32_t v2, v5, v6, v8;
    void *v3, *v7;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_7c = 0;
    local_48 = 0;
    local_58 = *(uint128_t *)a3;
    sub_142e47e80(a1, &local_58, &local_7c, &local_48);
    v1 = local_48;
    v2 = local_7c;
    v3 = (void *)a1->f0x18_64;
    local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_68 = v1;
    sub_142e48120(v3, a2, v2, &local_68, &local_78);
    v4 = *(uint128_t *)a2;
    v5 = a1->f0x14_32;
    v6 = v2 + 1;
    if (v6 < v5) {
        v7 = v3 + ((uint64_t)v6 << 5) + 16;
        v8 = ~v2 + v5;
        do {
            v9 = v_fsub32x4(*(uint128_t *)(v7 - 16), *(uint128_u *)v7);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
            v4 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4);
            v7 = v7 + 32;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    *(uint128_t *)a2 = v4;
    return;
}
