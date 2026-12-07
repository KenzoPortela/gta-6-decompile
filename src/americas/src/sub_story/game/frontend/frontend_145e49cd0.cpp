#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e49cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"
#include "americas/src/sub_story/game/network/network_1419130b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fac50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146617e30 *sub_145e49cd0(void)
{
    struct class_146617e30 *v1;

    v1 = (struct class_146617e30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465fd150 *)((struct class_1465fd150 *)v1))->ctor();
        v1->vt = ((struct class_146617e30_vtbl *)((void *)&g_146617e30));
    }
    return v1;
}
