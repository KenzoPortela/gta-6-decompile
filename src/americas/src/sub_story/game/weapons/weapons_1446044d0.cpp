#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1446044d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14585dfb0.h"

struct class_14664fb70 *sub_1446044d0(void)
{
    struct class_14664fb70 *v1;

    v1 = (struct class_14664fb70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146645a30 *)((struct class_146645a30 *)v1))->ctor();
        v1->vt = ((struct class_14664fb70_vtbl *)((void *)&g_14664fb70));
    }
    return v1;
}
