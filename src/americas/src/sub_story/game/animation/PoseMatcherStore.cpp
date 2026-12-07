#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/PoseMatcherStore.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/animation/animation_145b78fe0.h"

void sub_145b92ae0(void)
{
    sub_145b92b00();
    *(ptr_u *)&g_1480046d8 = (void *)&g_1461cf460;
    return;
}

void sub_145b92b00(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_1480046d8))->ctor(((void *)("PoseMatcherStore")), 69, 1, 0, 32);
    *(ptr_u *)&g_1480046d8 = (void *)&g_1461d1800;
    *(uint64_u *)&g_148004730 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(69, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_148004748;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_148004748;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_148004758)));
    *(uint8_t *)&g_148004780 = 0;
    return;
}
