#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145872980.h"
#include "americas/src/sub_story/game/camera/camera_141b72910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146380130 *sub_145872980(void)
{
    struct class_146380130 *v1;

    v1 = (struct class_146380130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_146380130 *)(v1))->ctor();
    }
    return v1;
}
