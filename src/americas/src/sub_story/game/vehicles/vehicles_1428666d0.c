#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428666d0.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/system/system_140f9e740.h"

void sub_1428666d0(void *a1, void *a2)
{
    struct s_1428666d0_32 *v1;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    *(uint32_u *)a2 = v1->f0x2a0_32;
    *(uint128_t *)a1 = *(uint128_t *)((void *)v1 + 608);
    return;
}
