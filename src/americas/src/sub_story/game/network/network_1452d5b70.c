#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d5b70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"

void *sub_1452d5b70(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1452d5b90(a1, a2);
    return (void *)(v1 == 0 ? (uint64_t)&g_14678d1bb : v1);
}

void *sub_1452d5b90(uint64_t a1, uint32_t a2)
{
    return (void *)(a2 != 0 ? a1 : 0);
}
