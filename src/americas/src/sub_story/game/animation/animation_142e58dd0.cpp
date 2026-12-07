#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142e58dd0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b54800.h"

struct class_14638b500 *sub_142e58dd0(void)
{
    struct class_14638b500 *v1;

    v1 = (struct class_14638b500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14638b500 *)(v1))->ctor();
    }
    return v1;
}
