#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d30f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931580.h"
#include "americas/src/sub_story/game/animation/animation_1419315e0.h"
#include "americas/src/sub_story/game/animation/animation_143178010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d25c0 *sub_145d30f30(void)
{
    struct class_1463d25c0 *v1;

    v1 = (struct class_1463d25c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463cf700 *)((struct class_1463cf700 *)v1))->ctor();
        v1->vt = ((struct class_1463d25c0_vtbl *)((void *)&g_1463d25c0));
    }
    return v1;
}
