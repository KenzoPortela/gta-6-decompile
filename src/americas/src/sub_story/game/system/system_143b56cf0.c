#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b56cf0.h"

uint128_t sub_143b56cf0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint8_t *)a2 = 0;
        *(v256_u *)(a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 40) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
