#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/BvhDwdStore.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/physics/physics_145978830.h"
#include "americas/src/sub_story/game/animation/animation_145b78da0.h"

void sub_145b92bb0(void)
{
    sub_145b92bd0();
    *(ptr_u *)&g_1476d5be8 = (void *)&g_1461cf9f0;
    return;
}

void sub_145b92bd0(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_1476d5be8))->ctor(((void *)("BvhDwdStore")), 16, 1, 0, 7);
    *(ptr_u *)&g_1476d5be8 = (void *)&g_1461d1c00;
    *(uint64_u *)&g_1476d5c40 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(16, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_1476d5c58;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_1476d5c58;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_145978830(((struct s_1417c8b30_0 *)(&g_1476d5c68)));
    *(uint8_t *)&g_1476d5c90 = 0;
    return;
}
