#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d090d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"

void *class_146353400::vf12(void *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1404714f0((uint16_t)this->f0x168_32)));
    if (v1 == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(v1 + 128);
    }
    return a2;
}
