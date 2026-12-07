#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14020a1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9070.h"

void sub_14020a1a0(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432e9070(a1) + 16);
    return;
}
