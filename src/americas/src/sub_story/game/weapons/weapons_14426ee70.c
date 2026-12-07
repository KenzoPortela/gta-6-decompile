#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14426ee70.h"

int8_t sub_14426ee70(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = VCALL(a2, 4)(a2);
    if (v1 != 0) {
        *(uint128_t *)a3 = *(uint128_t *)(VCALL(a2, 4)(a2)   + 80);
    }
    return v1 != 0;
}
