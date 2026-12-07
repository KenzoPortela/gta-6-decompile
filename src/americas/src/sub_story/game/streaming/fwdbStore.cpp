#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/fwdbStore.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/network/network_143e21f50.h"
#include "americas/src/sub_story/game/network/network_143e3f700.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/animation/animation_145b78e60.h"

void sub_145c7c8c0(void)
{
    sub_145c7c920();
    *(ptr_u *)&g_1498cbaa8 = (void *)&g_14655a710;
    *(uint32_u *)&g_1498cbb58 = 0;
    *(uint64_u *)&g_1498cbb60 = 127;
    *(uint64_u *)&g_1498cbb68 = 127;
    *(uint128_u *)&g_1498cbb70 = 0;
    *(ptr_u *)&g_1498cbaa8 = (void *)&g_146554b30;
    return;
}

void sub_145c7c920(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_1498cbaa8))->ctor(((void *)("fwdbStore")), 14, 1, 0, 0);
    *(ptr_u *)&g_1498cbaa8 = (void *)&g_14655a830;
    *(uint64_u *)&g_1498cbb00 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(14, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_1498cbb18;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_1498cbb18;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_1498cbb28)));
    *(uint8_t *)&g_1498cbb50 = 0;
    return;
}
