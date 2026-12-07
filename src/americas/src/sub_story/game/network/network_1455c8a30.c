#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c8a30.h"

uint128_t sub_1455c8a30(void *a1, void *a2)
{
    uint128_t xmm0;
    v256_t v1;

    if (a1 != NULL) {
        v1 = *(v256_u *)a2;
        *(v256_u *)(a1 + 16) = *(v256_u *)(a2 + 16);
        *(v256_u *)a1 = v1;
        xmm0 = trunc128_256(v1);
    }
    return xmm0;
}
