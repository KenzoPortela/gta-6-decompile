#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a191a0.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"

int8_t sub_144a191a0(struct s_144a191a0_0 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v9, v10, v11;
    uint64_t v6, v7;
    void *v8;

    v1 = a1->f0x4c4_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1296), v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    v6 = (int64_t)v1 - 1;
    v7 = 0;
    v8 = (void *)a1 + 1376;
    for (;;) {
        if (v6 == v7) {
            v7 = v1;
            break;
        }
        v7 = v7 + 1;
        v9 = v_fsub32x4(*(uint128_t *)v8, v2);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
        v8 = v8 + 80;
    }
    return v7 < (uint64_t)v1;
}
