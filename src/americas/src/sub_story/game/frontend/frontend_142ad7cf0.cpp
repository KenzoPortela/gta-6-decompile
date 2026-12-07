#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad7cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413c68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51cd0.h"

struct class_1463254e0 *sub_142ad7cf0(void)
{
    struct class_1463254e0 *v1;

    v1 = (struct class_1463254e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463254e0 *)(v1))->ctor();
    }
    return v1;
}
