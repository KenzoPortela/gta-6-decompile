#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ebff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"

uint64_t sub_1442ebff0(struct s_1442ebff0_0 *a1, struct s_1442ebff0_1 *a2)
{
    struct s_1442ebff0_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_1442ebff0_32 *)a1->f0x20_64;
    if (a2->f0x40_32 == v1->f0x20_32 && a2->f0x44_32 == v1->f0x24_32 && a2->f0x48_32 == v1->f0x28_32) {
        v2 = (a1->f0x60_8 & 0xfe) | a2->f0xf_8;
        a1->f0x60_8 = v2;
        v3 = v2 & 0xef;
        *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)a2 + 32);
        a1->f0x60_8 = v3;
        v1 = (struct s_1442ebff0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
    }
    return (uint64_t)v1;
}
