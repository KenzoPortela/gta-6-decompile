#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ae5be0.h"
#include "americas/src/sub_story/game/animation/animation_1416a60a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b55070.h"

struct class_146323ce0 *sub_142ae5be0(void)
{
    struct class_146323ce0 *v1;

    v1 = (struct class_146323ce0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146323ce0 *)(v1))->ctor();
    }
    return v1;
}
