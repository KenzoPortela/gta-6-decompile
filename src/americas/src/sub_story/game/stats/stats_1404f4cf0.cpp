#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f4cf0.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/peds/peds_1453b1e80.h"

uint64_t class_146676330::vf6()
{
    return ((uint64_t)(sub_1404f4d00(((struct class_1466784a0 *)(this->f0x40_64)), this->f0x60_32)));
}

void *sub_1404f4d00(struct class_1466784a0 *a1, uint32_t a2)
{
    uint8_t local_18[8];

    sub_1453b1e80(a1->f0xd4_32, ((void *)(a1->f0xd8_64)), ((struct s_14002cac0_1 *)(local_18)), a2);
    return (void *)(a1->f0xd8_64 + (uint64_t)*(uint32_u *)&local_18[4] * 72 + 32);
}
