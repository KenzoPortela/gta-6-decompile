#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e5d6d0.h"
#include "americas/src/sub_story/game/scene/scene_141fe2460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ab6df0.h"

struct class_14638add0 *sub_142e5d6d0(void)
{
    struct class_14638add0 *v1;

    v1 = (struct class_14638add0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14638add0 *)(v1))->ctor();
    }
    return v1;
}
