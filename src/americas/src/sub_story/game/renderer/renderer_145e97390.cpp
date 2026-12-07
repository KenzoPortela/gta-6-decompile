#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e97390.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/scene/scene_141653d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466ff2f0 *sub_145e97390(struct class_1466ff2f0 *a1, uint32_t a2)
{
    ((struct class_1466ff2f0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}
