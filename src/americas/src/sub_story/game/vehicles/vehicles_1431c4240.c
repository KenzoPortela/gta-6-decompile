#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4240.h"
#include "americas/src/sub_story/game/physics/physics_14124afd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d7998 *sub_1431c4240(void)
{
    struct class_1463d7998 *v1;

    v1 = (struct class_1463d7998 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d7998;
    }
    return v1;
}
