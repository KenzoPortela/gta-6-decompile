#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/MapTypesStore.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/streaming/streaming_141285b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/animation/animation_145b78f20.h"

void sub_145bb1ea0(void)
{
    sub_145bb1ee0();
    *(ptr_u *)&g_147c21ac8 = (void *)&g_1461ceea0;
    sub_141285b10(((struct s_140107cf0_0 *)(&g_147c21b78)));
    *(uint128_u *)&g_147c21b90 = 0;
    *(uint128_u *)&g_147c21b9d = 0;
    return;
}

void sub_145bb1ee0(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_147c21ac8))->ctor(((void *)("MapTypesStore")), 74, 1, 1, 0);
    *(ptr_u *)&g_147c21ac8 = (void *)&g_1461d0ed0;
    *(uint64_u *)&g_147c21b20 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(74, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_147c21b38;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_147c21b38;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_147c21b48)));
    *(uint8_t *)&g_147c21b70 = 0;
    return;
}
