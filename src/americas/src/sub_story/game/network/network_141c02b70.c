#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c02b70.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"

void *sub_141c02b70(struct class_146660100 *a1, void *a2)
{
    void *v1;

    v1 = (void *)((a1->f0x130_32 >> 25) & 1 ? (uint64_t)a1 + 2224 : (uint64_t)a1 + 624);
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return v1;
}
