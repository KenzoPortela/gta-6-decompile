#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e97a0.h"
#include "americas/src/sub_story/game/physics/physics_1455bd7d0.h"

void sub_1432e97a0(uint32_t a1, void *a2, void *a3, uint8_t a4)
{
    *(uint32_u *)a3 = *(uint32_u *)(sub_1455bd7d0(a4, a1, a2) + 16);
    return;
}
