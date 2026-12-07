#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ccf2f0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/system/system_1427ec680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f3e00 *sub_145ccf2f0(void)
{
    struct class_1462f3e00 *v1;

    v1 = (struct class_1462f3e00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_1462f3e00_vtbl *)((void *)&g_1462f3e00));
    }
    return v1;
}
