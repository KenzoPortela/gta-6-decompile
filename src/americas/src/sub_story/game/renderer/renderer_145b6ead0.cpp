#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6ead0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f880.h"
#include "americas/src/sub_story/game/streaming/streaming_142356270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6eb20.h"

struct class_1461bc450 *sub_145b6ead0(void)
{
    struct class_1461bc450 *v1;

    v1 = (struct class_1461bc450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(232, 8);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->vt = ((struct class_1461bc450_vtbl *)((void *)&g_1461bc450));
        ((struct class_1461b2670 *)((struct class_1461b2670 *)((uint64_t)v1 + 24)))->ctor();
    }
    return v1;
}
