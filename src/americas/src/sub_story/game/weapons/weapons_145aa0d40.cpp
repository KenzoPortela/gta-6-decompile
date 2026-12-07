#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa0d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1416f6d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1423540e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145aa0d90.h"

struct class_1461bc510 *sub_145aa0d40(void)
{
    struct class_1461bc510 *v1;

    v1 = (struct class_1461bc510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1224, 8);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->vt = ((struct class_1461bc510_vtbl *)((void *)&g_1461bc510));
        ((struct class_1461b2d20 *)((struct class_1461b2d20 *)((uint64_t)v1 + 24)))->ctor();
    }
    return v1;
}
