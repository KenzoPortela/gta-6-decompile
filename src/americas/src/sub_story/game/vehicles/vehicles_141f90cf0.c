#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90cf0.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"

void sub_141f90cf0(void *a1)
{
    uint32_t local_18;
    uint32_t local_14;
    uint64_t local_10;

    local_10 = 0;
    local_18 = 0;
    sub_14534fd40(*(uint64_u *)a1, &local_10, &local_18);
    local_14 = local_18;
    (void)((uint16_t)_fdtest(&local_14)   == 2);
    return;
}
