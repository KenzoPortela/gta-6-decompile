#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fd8ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/control/control_140a10b10.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1467068d0 *sub_140fd8ba0(uint64_t a1, void *a2)
{
    struct class_1467068d0 *v1;

    v1 = ((struct class_1467068d0 *)(*(ptr_u *)a2));
    ((struct class_1467068d0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 320;
    return v1;
}

struct class_1467068d0 *class_1467068d0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1467068d0_vtbl *)((void *)&g_1467068d0));
    this->f0xa0_64 = a2 + 56;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0xb0_64 = 0;
    this->f0x98_64 = (uint64_t)&g_146712d60;
    this->f0xb8_64 = (uint64_t)&g_1461d20b0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xc0_32 = 0;
    }
    this->f0xc8_64 = 0;
    this->f0xb8_64 = (uint64_t)&g_146712db0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 208)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    this->f0xe0_32 = 0;
    this->f0x98_64 = (uint64_t)&g_146712d10;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xf4_8 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_8 = 0;
    this->f0x108_64 = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = 0;
    this->f0x120_8 = 0;
    this->f0x128_64 = 0;
    this->f0x130_8 = 0;
    this->f0x138_32 = 0;
    this->f0x13c_8 = 0;
    this->f0x13d_8 = this->f0x13d_8 & 0xfc;
    return this;
}
