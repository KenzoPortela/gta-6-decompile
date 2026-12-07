#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184ded0.h"
#include "americas/src/sub_story/game/network/network_14184df00.h"

void sub_14184ded0(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_14184df00(a1);
    if (v1 == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(v1 + 176);
    }
    return;
}
