#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142d3adb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae190.h"

struct class_146369bd0 *sub_142d3adb0(void)
{
    struct class_146369bd0 *v1;

    v1 = (struct class_146369bd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146369bd0 *)(v1))->ctor();
    }
    return v1;
}
