#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/ClipStore.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/animation/animation_1403d3c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423cd8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18be0.h"
#include "americas/src/sub_story/game/animation/animation_145b79160.h"

void sub_145bade10(void)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    sub_145badf30();
    *(ptr_u *)&g_14ab3cdf8 = (void *)&g_1461ce500;
    *(uint32_u *)&g_14ab3ceb0 = 0;
    *(uint16_u *)&g_14ab3ceb4 = 0xffff;
    *(uint16_u *)&g_14ab3ceb6 = 0;
    *(uint32_u *)&g_14ab3cec8 = 0xffffffff;
    *(ptr_u *)&g_14ab3ceb8 = (void *)&g_14ab3cee0;
    *(uint64_u *)&g_14ab3cec0 = 0x400000800;
    *(uint32_u *)&g_14ab3ceb0 = 0;
    *(uint16_u *)&g_14ab3ceb4 = 0;
    *(uint16_u *)&g_14ab3ceb6 = 2048;
    v1 = 0xfffffffffffff801;
    v2 = (void *)&g_14ab3cee0;
    do {
        v3 = v1 + 2048;
        *(uint16_u *)v2 = v3;
        v2 = ((char *)(v2)) + 4;
        v1 = v1 + 1;
    } while (v1 != 0);
    *(uint16_u *)v2 = 0xffff;
    *(ptr_u *)&g_14ab3ced0 = (void *)&g_14ab3eee0;
    *(uint16_u *)&g_14ab3ced8 = 2048;
    memset(&g_14ab3eee0, ((uint64_t)v3 & 0xffffffffffffff00) | 255, 4096);
    sub_145baded0(); return;
}

void sub_145baded0(void)
{
    if (*(int32_u *)&g_14800a114 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14800a114);
        if (*(uint32_u *)&g_14800a114 == -1) {
            sub_1455db934(&g_14800a114);
        }
    }
    *(ptr_u *)&g_14ab3cea8 = (void *)&g_146ac25f0;
    return;
}

void sub_145badf30(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_14ab3cdf8))->ctor(((void *)("ClipStore")), 67, 1, 0, 65);
    *(ptr_u *)&g_14ab3cdf8 = (void *)&g_1461cfe30;
    *(uint64_u *)&g_14ab3ce50 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(67, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_14ab3ce68;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_14ab3ce68;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_14ab3ce78)));
    *(uint8_t *)&g_14ab3cea0 = 0;
    return;
}
