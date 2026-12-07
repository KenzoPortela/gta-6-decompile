#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/ComputeGraphConstantsStore.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/animation/animation_142bb14a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/network/network_145ab7a00.h"

void sub_145b8cf70(void)
{
    sub_145b8cfa0();
    *(ptr_u *)&g_147bde288 = (void *)&g_14633c920;
    sub_145b8d050();
    *(ptr_u *)&g_147bde338 = (void *)&g_14633d6b0;
    return;
}

void sub_145b8cfa0(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_147bde288))->ctor(((void *)("ComputeGraphStore")), 95, 1, 0, 26);
    *(ptr_u *)&g_147bde288 = (void *)&g_14633ca30;
    *(uint64_u *)&g_147bde2e0 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(95, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_147bde2f8;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_147bde2f8;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_147bde308)));
    *(uint8_t *)&g_147bde330 = 0;
    return;
}

void sub_145b8d050(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_147bde338))->ctor(((void *)("ComputeGraphConstantsStore")), 114, 1, 0, 26);
    *(ptr_u *)&g_147bde338 = (void *)&g_14633ca30;
    *(uint64_u *)&g_147bde390 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(114, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_147bde3a8;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_147bde3a8;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_147bde3b8)));
    *(uint8_t *)&g_147bde3e0 = 0;
    return;
}
