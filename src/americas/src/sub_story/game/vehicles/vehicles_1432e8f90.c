#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8fb0.h"

int32_t sub_1432e8f90(void *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_1432e8fb0(a1) + 16);
    *(uint32_u *)a2 = v1;
    return v1;
}
