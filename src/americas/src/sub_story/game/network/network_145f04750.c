#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f04750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14043b320.h"

void sub_145f04750(uint64_t a1, struct class_1465b24b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465b24b0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
