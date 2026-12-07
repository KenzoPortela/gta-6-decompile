#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88810.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/frontend/frontend_142350b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88860.h"

struct class_1461bcb10 *sub_145b88810(void)
{
    struct class_1461bcb10 *v1;

    v1 = (struct class_1461bcb10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(7264, 8);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->vt = ((struct class_1461bcb10_vtbl *)((void *)&g_1461bcb10));
        ((struct class_1461b31e0 *)((struct class_1461b31e0 *)((uint64_t)v1 + 24)))->ctor();
    }
    return v1;
}
