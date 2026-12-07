#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5240.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652b6c0 *sub_1415f5240(void)
{
    struct class_14652b6c0 *v1;

    v1 = (struct class_14652b6c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146529820 *)((struct class_146529820 *)v1))->ctor();
        v1->vt = ((struct class_14652b6c0_vtbl *)((void *)&g_14652b6c0));
    }
    return v1;
}
