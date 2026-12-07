#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a3dfe0.h"

void sub_141a3dfe0(void *a1, void *a2, void *a3)
{
    *(uint128_t *)(a1 + 0x2a2d0) = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 0x2a2e0) = *(uint128_t *)a3;
    return;
}
