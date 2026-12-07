#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143150e40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/animation/animation_143149450.h"

int8_t class_14671dd10::vf1(struct s_140242850_1 *a2, struct s_140066da0_32 *a3)
{
    struct s_140240750_0 *v1;
    struct s_143150e40_32 *v2;
    uint128_t v3, v4;
    v256_t v5;
    uint64_t v6;

    v1 = (struct s_140240750_0 *)a2->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_143150e40_32 *)sub_143149450(v1, this->f0x10_32);
        if (v2 != NULL) {
            v3 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v5 = *(v256_u *)(((char *)((void *)v2)) + 64);
            a3->f0x20_64 = v2->f0x60_64;
            v6 = v2->f0x68_64;
            a3->f0x28_64 = v6;
            *(v256_u *)a3 = v5;
            *(uint128_t *)(((char *)((void *)a3)) + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
            return 1;
        }
    }
    return 0;
}
