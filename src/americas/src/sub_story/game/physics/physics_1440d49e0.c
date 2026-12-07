#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440d49e0.h"

void sub_1440d49e0(void *a1, void *a2, void *a3)
{
    *(uint8_t *)(a1 + 196) = 1;
    *(uint128_t *)(a1 + 144) = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 160) = *(uint128_t *)a3;
    *(uint8_t *)(a1 + 200) = 0;
    return;
}
