#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad9790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25a90.h"

struct class_146324e50 *sub_142ad9790(void)
{
    struct class_146324e50 *v1;

    v1 = (struct class_146324e50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146324e50 *)(v1))->ctor();
    }
    return v1;
}
