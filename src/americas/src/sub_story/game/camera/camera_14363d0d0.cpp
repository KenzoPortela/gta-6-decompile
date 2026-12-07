#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14363d0d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145a36460.h"

struct class_14647ed30 *sub_14363d0d0(void)
{
    struct class_14647ed30 *v1;

    v1 = (struct class_14647ed30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14647ed30 *)(v1))->ctor();
    }
    return v1;
}
