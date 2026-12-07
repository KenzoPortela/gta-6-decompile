#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d180.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"

void sub_14450d180(uint32_t a1, void *a2)
{
    struct s_1436cf3c0_0 *v1;
    uint64_t local_10;

    v1 = (struct s_1436cf3c0_0 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        local_10 = *(uint64_u *)a2;
        sub_1436cf3c0(v1, &local_10);
    }
    return;
}
