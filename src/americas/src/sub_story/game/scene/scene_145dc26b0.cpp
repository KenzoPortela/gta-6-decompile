#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145dc26b0.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141612860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a6ee0.h"

struct class_14659d7b0 *sub_145dc26b0(void)
{
    struct class_14659d7b0 *v1;

    v1 = (struct class_14659d7b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14659d7b0_vtbl *)((void *)&g_14659d7b0));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_32 = 0;
    }
    return v1;
}
