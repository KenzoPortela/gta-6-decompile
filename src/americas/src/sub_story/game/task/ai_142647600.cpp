#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142647600.h"
#include "americas/src/sub_story/game/camera/camera_14178a4d0.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650f5e0 *sub_142647600(struct class_14650f5e0 *a1, uint32_t a2)
{
    ((struct class_14650f5e0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}
