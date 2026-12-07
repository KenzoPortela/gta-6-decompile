#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427d1710.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a830.h"
#include "americas/src/sub_story/game/peds/peds_1427d1700.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"

int8_t class_1462f27a0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427d17e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f27a0__vf2(uint64_t a1, void *a2)
{
    sub_1427d17e0(a2);
    return a2;
}

uint64_t class_1462f27a0::vf10()
{
    uint32_t v1;

    v1 = (uint8_t)class_14619c7d0__vf7() != 0 ? (uint32_t)0xebd19c80 : 0xff420245;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v1)));
}

int8_t class_1462f27a0::vf18()
{
    uint8_t v1;
    uint64_t v2;

    if (this->f0x20_8 != 1) {
        v1 = 1;
    } else {
        v2 = class_14619c7d0__vf7();
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int32_t class_1462f27a0::vf20()
{
    return this->f0x20_8 != 0 ? (uint32_t)0x7fffffff : 0x2710;
}

void sub_1427d17e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691b3d8;
    return;
}
