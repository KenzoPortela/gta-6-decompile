#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1432cb890.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0bca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb910.h"

struct class_1463e3ef0 *sub_1432cb890(void)
{
    struct class_1463e3ef0 *v1;

    v1 = (struct class_1463e3ef0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e3ef0 *)(v1))->ctor();
    }
    return v1;
}
