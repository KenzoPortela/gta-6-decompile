#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b16f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4d5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143606730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479fe0 *sub_145b16f90(void)
{
    struct class_146479fe0 *v1;

    v1 = (struct class_146479fe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_146485650 *)((struct class_146485650 *)v1))->ctor();
        v1->vt = ((struct class_146479fe0_vtbl *)((void *)&g_146479fe0));
    }
    return v1;
}
