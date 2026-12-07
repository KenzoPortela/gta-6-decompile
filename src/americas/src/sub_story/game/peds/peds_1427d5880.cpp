#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427d5880.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/peds/peds_1402e3ef0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/peds/peds_1427d5810.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"

int8_t class_1462f1db0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427d5920)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f1db0__vf2(uint64_t a1, void *a2)
{
    sub_1427d5920(a2);
    return a2;
}

void class_1462f1db0::vf8()
{
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x37418674); return;
}

uint64_t class_1462f1db0::vf14()
{
    uint64_t v1;

    v1 = sub_1402e3ef0();
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x37418674)));
    }
    return   v1;
}

void sub_1427d5920(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691a3f0;
    return;
}
