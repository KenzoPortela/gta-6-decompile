#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321e190.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465adee0 *sub_14321e190(struct class_1465adee0 *a1, uint64_t a2)
{
    ((struct class_1465adee0 *)(a1))->dtor(a2);
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 112);
    }
    return a1;
}
