#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142ae4780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1459731e0.h"

struct class_146324330 *sub_142ae4780(void)
{
    struct class_146324330 *v1;

    v1 = (struct class_146324330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146324330 *)(v1))->ctor();
    }
    return v1;
}
