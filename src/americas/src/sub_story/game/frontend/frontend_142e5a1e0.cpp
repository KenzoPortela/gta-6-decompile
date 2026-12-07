#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5a1e0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8ad0.h"

struct class_14638b410 *sub_142e5a1e0(void)
{
    struct class_14638b410 *v1;

    v1 = (struct class_14638b410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14638b410 *)(v1))->ctor();
    }
    return v1;
}
