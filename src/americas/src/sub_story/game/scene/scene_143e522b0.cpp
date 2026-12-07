#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e522b0.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655cd30 *sub_143e522b0(void)
{
    struct class_14655cd30 *v1;

    v1 = (struct class_14655cd30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14655cd30_vtbl *)((void *)&g_14655cd30));
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
    }
    return v1;
}
