#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/AnimStore.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1423cd4a0.h"
#include "americas/src/sub_story/game/animation/animation_1431a51b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145983280.h"
#include "americas/src/sub_story/game/animation/animation_145b790a0.h"

void sub_145badfe0(void)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    sub_145bae100();
    *(ptr_u *)&g_148004810 = (void *)&g_1461ce610;
    *(uint32_u *)&g_1480048c8 = 0;
    *(uint16_u *)&g_1480048cc = 0xffff;
    *(uint16_u *)&g_1480048ce = 0;
    *(uint32_u *)&g_1480048e0 = 0xffffffff;
    *(ptr_u *)&g_1480048d0 = (void *)&g_1480048f8;
    *(uint64_u *)&g_1480048d8 = 0x400000800;
    *(uint32_u *)&g_1480048c8 = 0;
    *(uint16_u *)&g_1480048cc = 0;
    *(uint16_u *)&g_1480048ce = 2048;
    v1 = 0xfffffffffffff801;
    v2 = (void *)&g_1480048f8;
    do {
        v3 = v1 + 2048;
        *(uint16_u *)v2 = v3;
        v2 = ((char *)(v2)) + 4;
        v1 = v1 + 1;
    } while (v1 != 0);
    *(uint16_u *)v2 = 0xffff;
    *(ptr_u *)&g_1480048e8 = (void *)&g_1480068f8;
    *(uint16_u *)&g_1480048f0 = 2048;
    memset(&g_1480068f8, ((uint64_t)v3 & 0xffffffffffffff00) | 255, 4096);
    sub_145bae0a0(); return;
}

uint64_t sub_145bae0a0(void)
{
    if (*(int32_u *)&g_14800a024 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14800a024);
        if (*(uint32_u *)&g_14800a024 == -1) {
            sub_1455db934(&g_14800a024);
        }
    }
    *(ptr_u *)&g_1480048c0 = (void *)&g_146ac25e8;
    return (uint64_t)&g_146ac25e8;
}

void sub_145bae100(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_148004810))->ctor(((void *)("AnimStore")), 78, 1, 0, 39);
    *(ptr_u *)&g_148004810 = (void *)&g_1461cff40;
    *(uint64_u *)&g_148004868 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(78, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_148004880;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_148004880;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_148004890)));
    *(uint8_t *)&g_1480048b8 = 0;
    return;
}
