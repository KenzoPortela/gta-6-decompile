#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1442ed6f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd010.h"

struct class_1465d5920 *sub_1442ed6f0(void)
{
    struct class_1465d5920 *v1;

    v1 = (struct class_1465d5920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14647d050 *)((struct class_14647d050 *)v1))->ctor();
        v1->vt = ((struct class_1465d5920_vtbl *)((void *)&g_1465d5920));
    }
    return v1;
}
