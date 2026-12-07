#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142351d70.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/renderer/renderer_142351940.h"
#include "americas/src/sub_story/game/frontend/frontend_142351d10.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d8f0.h"
#include "americas/src/sub_story/game/network/network_145b82ca0.h"

void sub_142351d70(uint64_t a1, struct class_1461bc9d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461b2890 *)((struct class_1461b2890 *)a2))->ctor();
        a2->vt = ((struct class_1461bc9d0_vtbl *)((void *)&g_1461bc9d0));
        sub_145b82ca0(((struct s_142397270_0 *)(((char *)((void *)a2)) + 128)));
        a2->f0x320_64 = 0;
        *(v256_u *)(((char *)((void *)a2)) + 768) = v256(0, 0, 0, 0);
    }
    return;
}
