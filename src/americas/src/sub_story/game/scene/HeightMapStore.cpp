#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/HeightMapStore.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047b2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/network/network_1419a7950.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/frontend/frontend_145b79be0.h"

void sub_145bbbd10(void)
{
    sub_145bbbd70();
    *(ptr_u *)&g_148002788 = (void *)&g_146207f00;
    *(uint32_u *)&g_148002838 = 0;
    *(uint64_u *)&g_148002840 = 127;
    *(uint64_u *)&g_148002848 = 127;
    *(uint128_u *)&g_148002850 = 0;
    *(ptr_u *)&g_148002788 = (void *)&g_146206990;
    return;
}

void sub_145bbbd70(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_148002788))->ctor(((void *)("HeightMapStore")), 105, 1, 1, 0);
    *(ptr_u *)&g_148002788 = (void *)&g_146208020;
    *(uint64_u *)&g_1480027e0 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(105, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_1480027f8;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_1480027f8;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_148002808)));
    *(uint8_t *)&g_148002830 = 0;
    return;
}
