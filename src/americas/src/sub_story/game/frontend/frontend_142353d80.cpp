#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142353d80.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d8f0.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"

void sub_142353d80(uint64_t a1, struct class_1461bc650 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
        a2->vt = ((struct class_1461bc650_vtbl *)((void *)&g_1461bc650));
        memset(((char *)((void *)a2)) + 24, 0, 1808);
        ((struct class_1461b2890 *)((struct class_1461b2890 *)&a2->f0x18_64))->ctor();
        a2->f0x18_64 = (uint64_t)&g_1461bc550;
        ((struct class_1461c5130 *)((struct class_1461c5130 *)((uint64_t)a2 + 152)))->ctor(); return;
    }
    return;
}
