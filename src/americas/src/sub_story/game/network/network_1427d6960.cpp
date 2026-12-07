#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427d6960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/network/network_142263e20.h"
#include "americas/src/sub_story/game/network/network_1427d6930.h"
#include "americas/src/sub_story/game/network/network_143dcc900.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1462f6880__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427d6ab0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f6880__vf2(uint64_t a1, void *a2)
{
    sub_1427d6ab0(a2);
    return a2;
}

void class_1462f6880::vf10()
{
    uint64_t local_30;
    uint8_t local_28[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
        sub_1427d6a60(this->f0x20_32);
    } else {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_1427d6aa0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        local_30 = (uint64_t)this;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_142263e20(((struct s_1400548c0_2 *)(local_28)));
    }
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941);
    return;
}

void sub_1427d6a60(uint32_t a1)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = ((uint64_t)(sub_1410fbf80(a1, 1)));
        if (v1 != 0) {
            v2 = sub_145268610();
            sub_143dcc900((uint32_t)v2, ((void *)(v1))); return;
        }
    }
    return;
}

void sub_1427d6aa0(void *a1)
{
    sub_1427d6a60(*(uint32_u *)(*(uint64_u *)a1 + 32)); return;
}

void sub_1427d6ab0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691a0e0;
    return;
}
