#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ccf3b0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_1427eef80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f3a80 *sub_145ccf3b0(void)
{
    struct class_1462f3a80 *v1;

    v1 = (struct class_1462f3a80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_1462f3a80_vtbl *)((void *)&g_1462f3a80));
    }
    return v1;
}
