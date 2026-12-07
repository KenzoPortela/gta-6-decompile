#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/MotionMatcherStore.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"
#include "americas/src/sub_story/game/animation/animation_14583ebc0.h"

void sub_145b40bf0(void)
{
    sub_145b40cd0();
    *(ptr_u *)&g_1493f3668 = (void *)&g_1461cf100;
    *(uint128_u *)&g_1493f6750 = 0;
    sub_145b40c30();
    sub_145b40c80(); return;
}

void sub_145b40c30(void)
{
    *(uint128_u *)&g_1493f6760 = 0;
    sub_1457429e0(((struct s_140187f80_1 *)(&g_1493f6770)));
    sub_1457429e0(((struct s_140187f80_1 *)(&g_1493f6780)));
    sub_1457429e0(((struct s_140187f80_1 *)(&g_1493f6790)));
    sub_1457429e0(((struct s_140187f80_1 *)(&g_1493f67a0)));
    sub_1457429e0(((struct s_140187f80_1 *)(&g_1493f67b0))); return;
}

void sub_145b40c80(void)
{
    *(uint128_u *)&g_1493f67c0 = 0;
    sub_1457429e0(((struct s_140187f80_1 *)(&g_1493f67d0)));
    sub_1457429e0(((struct s_140187f80_1 *)(&g_1493f67e0)));
    sub_1457429e0(((struct s_140187f80_1 *)(&g_1493f67f0)));
    sub_1457429e0(((struct s_140187f80_1 *)(&g_1493f6800)));
    sub_1457429e0(((struct s_140187f80_1 *)(&g_1493f6810))); return;
}

void sub_145b40cd0(void)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    sub_145b40df0();
    *(ptr_u *)&g_1493f3668 = (void *)&g_1461d1380;
    *(uint32_u *)&g_1493f3720 = 0;
    *(uint16_u *)&g_1493f3724 = 0xffff;
    *(uint16_u *)&g_1493f3726 = 0;
    *(uint32_u *)&g_1493f3738 = 0xffffffff;
    *(uint64_u *)&g_1493f3730 = 0x400000800;
    *(ptr_u *)&g_1493f3728 = (void *)&g_1493f3750;
    *(uint32_u *)&g_1493f3720 = 0;
    *(uint16_u *)&g_1493f3724 = 0;
    *(uint16_u *)&g_1493f3726 = 2048;
    v1 = 0xfffffffffffff801;
    v2 = (void *)&g_1493f3750;
    do {
        v3 = v1 + 2048;
        *(uint16_u *)v2 = v3;
        v2 = ((char *)(v2)) + 4;
        v1 = v1 + 1;
    } while (v1 != 0);
    *(uint16_u *)v2 = 0xffff;
    *(ptr_u *)&g_1493f3740 = (void *)&g_1493f5750;
    *(uint16_u *)&g_1493f3748 = 2048;
    memset(&g_1493f5750, ((uint64_t)v3 & 0xffffffffffffff00) | 255, 4096);
    sub_145b40d90(); return;
}

uint64_t sub_145b40d90(void)
{
    if (*(int32_u *)&g_14758fc10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14758fc10);
        if (*(uint32_u *)&g_14758fc10 == -1) {
            sub_1455db934(&g_14758fc10);
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14583ec30)(((struct class_146306520 *)(&g_1493f3668)), ((uint64_t)(&g_14688bb80)))));
}

void sub_145b40df0(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_1493f3668))->ctor(((void *)("MotionMatcherStore")), 102, 1, 0, 36);
    *(ptr_u *)&g_1493f3668 = (void *)&g_1461d14b0;
    *(uint64_u *)&g_1493f36c0 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(102, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_1493f36d8;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_1493f36d8;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_1493f36e8)));
    *(uint8_t *)&g_1493f3710 = 0;
    return;
}
