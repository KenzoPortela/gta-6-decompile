#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cc290.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/audio/audio_1420cf860.h"

void sub_1455cc290(struct s_1455cc290_0 *a1, void *a2)
{
    uint32_t v1, v2, v7, v14;
    uint128_t v3, v11, v12, v13;
    uint64_t v4, v5, v6;
    void *v8, *v9, *v10;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    if (v1 == 1) {
        v2 = 1;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = 0;
        v5 = 32;
        v6 = 1;
        v7 = v1;
        do {
            v8 = (void *)a1->f0x8_64;
            v9 = v8 + ((uint64_t)(uint32_t)v4 << 5);
            v10 = v8 + v5;
            v11 = v_fsub32x4(*(uint128_t *)v9, *(uint128_u *)v10);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_fmul32x4(v3, v3)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if (!(*(float_u *)(v10 + 28) > *(float_u *)(v9 + 28))) goto continue_b6;
            } else {
                v4 = (uint32_t)v4 + 1;
                v9 = v8 + (v4 << 5);
            }
            *(v256_u *)v9 = *(v256_u *)v10;
            v7 = a1->f0x4_32;
        continue_b6:
            v6 = v6 + 1;
            v5 = v5 + 32;
        } while (v6 < v7);
        v14 = (uint32_t)v4 + 1;
        if (v7 < v14) {
            if (a1->f0x0_32 < v14) {
                sub_1420cf860(a1, v14);
            }
            v2 = v14;
        } else {
            v2 = v14;
        }
    }
    a1->f0x4_32 = v2;
    return;
}
