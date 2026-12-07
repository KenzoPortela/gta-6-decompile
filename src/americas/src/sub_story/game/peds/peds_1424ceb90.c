#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424ceb90.h"

uint128_t sub_1424ceb90(void *a1, void *a2)
{
    uint128_t xmm0;
    v256_t v1, v2, v3;

    if (a1 != NULL) {
        v1 = *(v256_u *)a2;
        v2 = *(v256_u *)(a2 + 32);
        v3 = *(v256_u *)(a2 + 64);
        *(v256_u *)(a1 + 80) = *(v256_u *)(a2 + 80);
        *(v256_u *)(a1 + 64) = v3;
        *(v256_u *)(a1 + 32) = v2;
        *(v256_u *)a1 = v1;
        xmm0 = trunc128_256(v1);
    }
    return xmm0;
}
