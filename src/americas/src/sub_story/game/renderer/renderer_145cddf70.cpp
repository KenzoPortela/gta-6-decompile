#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cddf70.h"
#include "americas/src/sub_story/game/scene/scene_1422cc940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1456d02b0.h"

struct class_14630f660 *sub_145cddf70(void)
{
    struct class_14630f660 *v1;

    v1 = (struct class_14630f660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14630f660 *)(v1))->ctor();
    }
    return v1;
}
