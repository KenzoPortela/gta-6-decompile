#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c4a40.h"

void sub_1455c4a40(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 8080);
    *(uint128_t *)(a2 + 16) = *(uint128_t *)(a1 + 8096);
    return;
}
