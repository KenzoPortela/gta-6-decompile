#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1432de8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25ee0.h"

struct class_1463e18c0 *sub_1432de8a0(void)
{
    struct class_1463e18c0 *v1;

    v1 = (struct class_1463e18c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e18c0 *)(v1))->ctor();
    }
    return v1;
}
