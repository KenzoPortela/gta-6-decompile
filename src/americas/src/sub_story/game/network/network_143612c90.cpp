#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143612c90.h"
#include "americas/src/sub_story/game/scene/scene_1418594a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ab6ec0.h"

struct class_146476360 *sub_143612c90(void)
{
    struct class_146476360 *v1;

    v1 = (struct class_146476360 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146476360 *)(v1))->ctor();
    }
    return v1;
}
