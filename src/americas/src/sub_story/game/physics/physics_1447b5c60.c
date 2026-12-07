#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5c60.h"

uint128_t sub_1447b5c60(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0xffffffffffffffff;
        *(uint128_u *)(a2 + 8) = 0;
        a1 = 0;
    }
    return a1;
}
