#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145da1bd0.h"
#include "americas/src/sub_story/game/camera/camera_143b62820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652d050 *sub_145da1bd0(void)
{
    struct class_14652d050 *v1;

    v1 = (struct class_14652d050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652d050;
    }
    return v1;
}
