#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/ComputeSchemeStore.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/stats/stats_141d77e10.h"
#include "americas/src/sub_story/game/animation/animation_142bb1200.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/animation/animation_145ab1490.h"

void sub_145cf1850(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_147bde3e8))->ctor(((void *)("ComputeSchemeStore")), 99, 1, 0, 26);
    *(ptr_u *)&g_147bde3e8 = (void *)&g_14633cb50;
    *(uint64_u *)&g_147bde440 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(99, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_147bde458;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_147bde458;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_147bde468)));
    *(uint8_t *)&g_147bde490 = 0;
    return;
}
