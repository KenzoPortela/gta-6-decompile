#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/MotionStore.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b80a0.h"
#include "americas/src/sub_story/game/audio/audio_1406d7340.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d8bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"
#include "americas/src/sub_story/game/animation/animation_14583ebc0.h"

void sub_145b54d00(void)
{
    sub_145b54d80();
    sub_145b54d30();
    *(ptr_u *)&g_14a955178 = (void *)&g_1461cefb0;
    return;
}

void sub_145b54d30(void)
{
    *(uint128_u *)&g_14a958260 = 0;
    sub_1457429e0(((struct s_140187f80_1 *)(&g_14a958270)));
    sub_1457429e0(((struct s_140187f80_1 *)(&g_14a958280)));
    sub_1457429e0(((struct s_140187f80_1 *)(&g_14a958290)));
    sub_1457429e0(((struct s_140187f80_1 *)(&g_14a9582a0)));
    sub_1457429e0(((struct s_140187f80_1 *)(&g_14a9582b0))); return;
}

void sub_145b54d80(void)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    sub_145b54ea0();
    *(ptr_u *)&g_14a955178 = (void *)&g_1461d1130;
    *(uint32_u *)&g_14a955230 = 0;
    *(uint16_u *)&g_14a955234 = 0xffff;
    *(uint16_u *)&g_14a955236 = 0;
    *(uint32_u *)&g_14a955248 = 0xffffffff;
    *(ptr_u *)&g_14a955238 = (void *)&g_14a955260;
    *(uint64_u *)&g_14a955240 = 0x400000800;
    *(uint32_u *)&g_14a955230 = 0;
    *(uint16_u *)&g_14a955234 = 0;
    *(uint16_u *)&g_14a955236 = 2048;
    v1 = 0xfffffffffffff801;
    v2 = (void *)&g_14a955260;
    do {
        v3 = v1 + 2048;
        *(uint16_u *)v2 = v3;
        v2 = ((char *)(v2)) + 4;
        v1 = v1 + 1;
    } while (v1 != 0);
    *(uint16_u *)v2 = 0xffff;
    *(ptr_u *)&g_14a955250 = (void *)&g_14a957260;
    *(uint16_u *)&g_14a955258 = 2048;
    memset(&g_14a957260, ((uint64_t)v3 & 0xffffffffffffff00) | 255, 4096);
    sub_145b54e40(); return;
}

uint64_t sub_145b54e40(void)
{
    if (*(int32_u *)&g_14800a220 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14800a220);
        if (*(uint32_u *)&g_14800a220 == -1) {
            sub_1455db934(&g_14800a220);
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14583ec30)(((struct class_146306520 *)(&g_14a955178)), ((uint64_t)(&g_146ac2638)))));
}

void sub_145b54ea0(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_14a955178))->ctor(((void *)("MotionStore")), 70, 1, 0, 76);
    *(ptr_u *)&g_14a955178 = (void *)&g_1461d1260;
    *(uint64_u *)&g_14a9551d0 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(70, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_14a9551e8;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_14a9551e8;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_14a9551f8)));
    *(uint8_t *)&g_14a955220 = 0;
    return;
}
