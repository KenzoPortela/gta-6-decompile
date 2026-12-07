#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14207ed90.h"
#include "americas/src/sub_story/game/scene/scene_140eca8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141755250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465315d0 *sub_14207ed90(void)
{
    struct class_1465315d0 *v1;

    v1 = (struct class_1465315d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 16);
    if (v1 != NULL) {
        ((struct class_146530160 *)((struct class_146530160 *)v1))->ctor();
        v1->vt = ((struct class_1465315d0_vtbl *)((void *)&g_1465315d0));
    }
    return v1;
}
