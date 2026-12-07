#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5a00.h"

uint128_t sub_1447b5a00(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        *(uint128_u *)(a2 + 40) = 0;
        a1 = 0;
    }
    return a1;
}
