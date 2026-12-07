#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8fb90.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec40.h"
#include "americas/src/sub_story/game/renderer/renderer_142355b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8fbe0.h"

struct class_1461bc490 *sub_145a8fb90(void)
{
    struct class_1461bc490 *v1;

    v1 = (struct class_1461bc490 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 8);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->vt = ((struct class_1461bc490_vtbl *)((void *)&g_1461bc490));
        ((struct class_1461b2790 *)((struct class_1461b2790 *)((uint64_t)v1 + 24)))->ctor();
    }
    return v1;
}
