#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/FacialIdentityStore.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/peds/peds_1427a5830.h"
#include "americas/src/sub_story/game/animation/animation_142baf7c0.h"
#include "americas/src/sub_story/game/animation/animation_142bc4bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/frontend/frontend_145b79a60.h"

void sub_145ba6960(void)
{
    sub_145ba6990();
    *(ptr_u *)&g_14875a080 = (void *)&g_14633a570;
    *(uint128_u *)&g_14875a130 = 0;
    return;
}

void sub_145ba6990(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_14875a080))->ctor(((void *)("FacialIdentityStore")), 103, 1, 0, 11);
    *(ptr_u *)&g_14875a080 = (void *)&g_146208020;
    *(uint64_u *)&g_14875a0d8 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(103, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_14875a0f0;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_14875a0f0;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_14875a100)));
    *(uint8_t *)&g_14875a128 = 0;
    return;
}
