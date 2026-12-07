#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14515b9d0.h"

void *sub_14515b9d0(void *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    return (void *)((a2 | v1) != 0 ? (((uint8_t)v1 & 1) == 0 ? (uint64_t)a1 : (v1 & 0xfffffffffffffffe) + 16) + (a2 << 3) : 0);
}
