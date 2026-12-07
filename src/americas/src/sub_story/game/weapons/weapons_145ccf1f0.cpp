#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ccf1f0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e5890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f44d0 *sub_145ccf1f0(void)
{
    struct class_1462f44d0 *v1;

    v1 = (struct class_1462f44d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_1462f44d0_vtbl *)((void *)&g_1462f44d0));
    }
    return v1;
}
