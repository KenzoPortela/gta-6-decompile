#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795da0.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_14054ae20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409ca860.h"

int32_t class_1466d1340::vf1()
{
    uint32_t v1, v2, v4, v5, v6, v7, v8;
    uint64_t v3;

    v1 = this->f0x188_32;
    if (v1 > 2) {
        v2 = v1;
    } else {
        v3 = (uint64_t)v1 << 2;
        v4 = *(uint32_u *)(g_1466d2614 + v3);
        v5 = *(uint32_u *)(g_1466d2620 + v3);
        v6 = *(uint32_u *)(g_1466d262c + v3);
        v7 = *(uint32_u *)(g_1466d2638 + v3);
        v8 = *(uint32_u *)(g_1466d2644 + v3);
        this->f0x30_32 = *(uint32_u *)(g_1466d2608 + v3);
        this->f0x70_32 = v4;
        this->f0xb0_32 = v5;
        this->f0xf0_32 = v6;
        this->f0x130_32 = v7;
        this->f0x170_32 = v8;
        v2 = v8;
    }
    return v2;
}

uint64_t class_1466d1480::vf1(struct s_1400eb5c0_0 *a2)
{
    uint64_t v1;

    v1 = ((struct class_1466d1340 *)((struct class_1466d1340 *)this))->vf1();
    if (__builtin_expect(!!(this->f0x1a8_8 != 0), 0)) {
        return v1;
    }
    return sub_1409cab00(((struct s_14002b5a0_0 *)(((char *)((void *)this)) + 432)), ((void *)(a2->f0x58_64)), a2->f0x60_32);
}
