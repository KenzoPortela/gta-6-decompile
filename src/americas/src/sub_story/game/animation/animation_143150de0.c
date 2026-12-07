#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143150de0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

int8_t class_14671dcf0__vf1(uint64_t a1, uint64_t a2, struct s_143150de0_2 *a3)
{
    struct s_143150de0_32 *v1;
    uint128_t v2, v3;
    v256_t v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = *(uint128_t *)((void *)v1 + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = *(v256_u *)((void *)v1 + 64);
        *(v256_u *)a3 = v4;
        a3->f0x20_64 = v1->f0x60_64;
        a3->f0x28_64 = v1->f0x68_64;
        *(uint128_t *)((void *)a3 + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    }
    return v1 != NULL;
}
