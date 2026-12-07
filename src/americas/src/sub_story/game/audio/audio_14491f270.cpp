#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14491f270.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/animation/animation_14491f200.h"

struct s_14491f200_16 *class_14669c640::vf23(void *a2, void *a3)
{
    struct s_14491f270_16 *v1;
    uint128_t v2, v3;

    v1 = (struct s_14491f270_16 *)this->f0x20_64;
    v2 = v1->f0xa0_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)v1->f0xa8_32, 0, 4, 2, 3), (uint128_t)v1->f0xb0_32, 0, 1, 4, 3), v2, 0, 1, 2, 4);
    v3 = v1->f0xa4_32;
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)v1->f0xac_32, 0, 4, 2, 3), (uint128_t)v1->f0xb4_32, 0, 1, 4, 3), v3, 0, 1, 2, 4);
    return v1;
}
