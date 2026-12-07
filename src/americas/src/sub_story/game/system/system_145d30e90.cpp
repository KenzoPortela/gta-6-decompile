#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d30e90.h"
#include "americas/src/sub_story/game/physics/physics_140333b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931580.h"
#include "americas/src/sub_story/game/animation/animation_1419315e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143170140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d2b50 *sub_145d30e90(void)
{
    struct class_1463d2b50 *v1;

    v1 = (struct class_1463d2b50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463cf700 *)((struct class_1463cf700 *)v1))->ctor();
        v1->vt = ((struct class_1463d2b50_vtbl *)((void *)&g_1463d2b50));
    }
    return v1;
}
