#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143adee40.h"
#include "americas/src/sub_story/game/task/ai_1416b7c00.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

void sub_143adee40(struct s_143adee40_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4, *v9, *v10, *v11;
    uint128_t v5, v6, v7;
    uint32_t v8;
    uint128_t local_58;

    v1 = a1->f0x1651_8;
    if (v1 == 255) {
        if (a1->f0x84c_32 == 0) {
            a1->f0x1655_8 = a1->f0x1655_8 | 2;
            return;
        }
        v2 = 0;
        v3 = 0;
        do {
            v4 = (void *)(a1->f0x850_64 + v2);
            if (sub_144eae720(v4) == 0) goto continue_b9;
            sub_144edb2c0(sub_144eae720(v4), &local_58, 0);
            v5 = v_fsub32x4(local_58, *(uint128_u *)((void *)a1 + 16));
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) goto continue_b9;
            v8 = a1->f0x84c_32 - 1;
            if (v8 != (uint32_t)v3) {
                v9 = (void *)a1->f0x850_64;
                v10 = v9 + (uint64_t)v8 * 40;
                v11 = v9 + v3 * 40;
                *(uint64_u *)(v11 + 32) = *(uint64_u *)(v10 + 32);
                *(v256_u *)v11 = *(v256_u *)v10;
                v3 = a1->f0x84c_32 - 1;
            }
            a1->f0x84c_32 = v3;
            a1->f0x1655_8 = a1->f0x1655_8 | 2;
            return;
        continue_b9:
            v3 = v3 + 1;
            v2 = v2 + 40;
        } while (v3 < a1->f0x84c_32);
    } else {
        if (v1 != a1->f0x1650_8) {
            sub_1416b8330((void *)a1 + (uint64_t)v1 * 24 + 64);
        }
        a1->f0x1651_8 = 255;
    }
    a1->f0x1655_8 = a1->f0x1655_8 | 2;
    return;
}
