#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ad40.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1412a87f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b15f0 *sub_141f6ad40(void)
{
    struct class_1461b15f0 *v1;

    v1 = (struct class_1461b15f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1461ae430 *)((struct class_1461ae430 *)v1))->ctor();
        v1->f0x20_64 = 0;
        v1->vt = ((struct class_1461b15f0_vtbl *)((void *)&g_1461b15f0));
    }
    return v1;
}
