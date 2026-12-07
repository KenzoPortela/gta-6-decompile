#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad9740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145a5b2d0.h"

struct class_146324e80 *sub_142ad9740(void)
{
    struct class_146324e80 *v1;

    v1 = (struct class_146324e80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146324e80 *)(v1))->ctor();
    }
    return v1;
}
