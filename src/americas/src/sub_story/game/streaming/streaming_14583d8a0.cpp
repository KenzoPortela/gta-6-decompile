#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_142355a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d8f0.h"

struct class_1461bc4d0 *sub_14583d8a0(void)
{
    struct class_1461bc4d0 *v1;

    v1 = (struct class_1461bc4d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->vt = ((struct class_1461bc4d0_vtbl *)((void *)&g_1461bc4d0));
        ((struct class_1461b2890 *)((struct class_1461b2890 *)((uint64_t)v1 + 24)))->ctor();
    }
    return v1;
}
