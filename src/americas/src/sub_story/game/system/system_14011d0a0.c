#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011d0a0.h"

uint128_t sub_14011d0a0(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    v256_t v1, v2;

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(a2 + 32);
    *(v256_u *)(a1 + 96) = v2;
    *(v256_u *)(a1 + 64) = v1;
    if ((uint8_t)a3 == 0) {
        return trunc128_256(v1);
    }
    return VCALL(a1, 52)(a1, trunc128_256(v2), a3, a4);
}
