#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/NetworkDefStore.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/animation/animation_145b79820.h"

void sub_145bbbc00(void)
{
    sub_145bbbc60();
    *(ptr_u *)&g_14a02dd78 = (void *)&g_1461d15c0;
    *(uint32_u *)&g_14a02de28 = 0;
    *(uint64_u *)&g_14a02de30 = 127;
    *(uint64_u *)&g_14a02de38 = 127;
    *(uint128_u *)&g_14a02de40 = 0;
    *(ptr_u *)&g_14a02dd78 = (void *)&g_1461cf240;
    return;
}

void sub_145bbbc60(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_14a02dd78))->ctor(((void *)("NetworkDefStore")), 64, 1, 1, 0);
    *(ptr_u *)&g_14a02dd78 = (void *)&g_1461d16e0;
    *(uint64_u *)&g_14a02ddd0 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(64, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_14a02dde8;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_14a02dde8;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_14a02ddf8)));
    *(uint8_t *)&g_14a02de20 = 0;
    return;
}
