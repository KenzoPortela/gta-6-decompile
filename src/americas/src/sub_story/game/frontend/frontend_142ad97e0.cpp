#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad97e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145b79e80.h"

struct class_146324e20 *sub_142ad97e0(void)
{
    struct class_146324e20 *v1;

    v1 = (struct class_146324e20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146324e20 *)(v1))->ctor();
    }
    return v1;
}
