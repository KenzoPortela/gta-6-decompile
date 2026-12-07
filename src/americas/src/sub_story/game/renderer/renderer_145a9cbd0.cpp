#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9cbd0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/animation/animation_145540ef0.h"
#include "americas/src/sub_story/game/animation/animation_14554f280.h"

int32_t class_1461ced80::vf34()
{
    return sub_145a9cbe0(this);
}

int32_t sub_145a9cbe0(struct class_1461ced80 *a1)
{
    sub_145a9cc00(a1);
    return sub_1419c2430(a1);
}

void sub_145a9cc00(struct class_1461ced80 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    struct class_146195780 *v3;

    if (a1->f0xa8_8 == 0) {
        v1 = a1->f0x18_64;
        v2 = a1->f0x10_32;
        v3 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
        v4 = sub_144fc21d0(((void *)((int8_t)a1->f0x27_8 < 0 ? (uint64_t)&a1->f0x18_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb))), 0);
        v5 = sub_1450cef40(((void *)(v3->f0x8_64)), v3->f0x10_32, (uint32_t)v4, v2);
        sub_145540ef0(((struct class_146628a10 *)(((char *)((void *)a1)) + 56)), (uint32_t)v5, 48);
        sub_14554f280(((struct s_1417c8b30_0 *)(((char *)((void *)a1)) + 128)), (uint32_t)v5);
        a1->f0x10_32 = v5;
        a1->f0xa8_8 = 1;
    }
    return;
}
