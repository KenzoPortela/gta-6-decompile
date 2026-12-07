#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1432de830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145973730.h"

struct class_1463e1920 *sub_1432de830(void)
{
    struct class_1463e1920 *v1;

    v1 = (struct class_1463e1920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e1920 *)(v1))->ctor();
    }
    return v1;
}
