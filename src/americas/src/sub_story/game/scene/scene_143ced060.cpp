#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143ced060.h"
#include "americas/src/sub_story/game/control/control_14117a0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145912d90.h"

struct class_146542f60 *sub_143ced060(void)
{
    struct class_146542f60 *v1;

    v1 = (struct class_146542f60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146542b40 *)((struct class_146542b40 *)v1))->ctor();
        v1->vt = ((struct class_146542f60_vtbl *)((void *)&g_146542f60));
    }
    return v1;
}
