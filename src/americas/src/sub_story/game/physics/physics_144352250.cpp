#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144352250.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466e2750 *sub_144352250(void)
{
    struct class_1466e2750 *v1;

    v1 = (struct class_1466e2750 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)v1))->ctor_3();
        v1->vt = ((struct class_1466e2750_vtbl *)((void *)&g_1466e2750));
        v1->f0x50_32 = 0;
    }
    return v1;
}
