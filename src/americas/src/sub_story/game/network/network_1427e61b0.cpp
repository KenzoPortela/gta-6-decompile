#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427e61b0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/network/network_1427e61a0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"

int8_t class_1462edd90__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e6290)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462edd90__vf2(uint64_t a1, void *a2)
{
    sub_1427e6290(a2);
    return a2;
}

uint64_t class_1462edd90::vf10()
{
    uint32_t v1, v2;

    if (this->f0x28_8 == 1) {
        sub_1443dde60(((char *)((void *)this)) + 48, ((char *)((void *)this)) + 44);
    }
    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = this->f0x24_32;
        if (v2 != 0) {
            sub_1443ddda0(v2, v1);
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void class_1462edd90::vf19()
{
    uint32_t v1, v2;

    if (this->f0x24_32 != 0) {
        sub_1443dde20(this->f0x20_32);
    }
    if (this->f0x28_8 == 1) {
        v1 = this->f0x30_32;
        if (v1 != 0) {
            v2 = this->f0x2c_32;
            if (v2 != 0) {
                sub_1443ddda0(v1, v2); return;
            }
        }
    }
    return;
}

void sub_1427e6290(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146917c28;
    return;
}
