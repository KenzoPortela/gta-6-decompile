#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143428c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t class_1465f6400::sub_143428c80(void *a2, void *a3)
{
    uint32_t v1, v3, v4;
    struct s_143428c80_32 *v2;
    void *v5, *v7, *v8;
    uint64_t v6;
    uint128_t v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_58;

    v1 = this->f0xf4_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = v3 * v2->f0x8_32;
            v7 = ((char *)((void *)this)) + 48;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v7))) != 0) {
                local_58 = 0;
                sub_144fa06b0(((struct s_1401013c0_1 *)(v7)), ((uint64_t)(&local_58)));
                v8 = ((char *)(v5)) + v6;
                v9 = *(uint128_t *)(((char *)(v8)) + 112);
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v11 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v10, v10, 1, 3)), 0x4200000042000000, v_fneg32x4(v9)), local_58);
                v12 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)(((char *)(v8)) + 64)), 0, 0, 1, 2, 7);
                v13 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)(((char *)(v8)) + 80)), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                *(uint32_u *)a2 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                *(uint32_u *)a3 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                return 1;
            }
        }
    }
    return 0;
}
