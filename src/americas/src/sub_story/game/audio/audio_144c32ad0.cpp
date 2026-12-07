#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c32ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/system/system_142147090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144c32ad0(struct s_144c32b30_1 *a1)
{
    return ((uint64_t)(((struct class_1467188b0 *)((struct class_1467188b0 *)sub_144f97130(288)))->ctor(a1)));
}

struct class_1467188b0 *sub_144c32b00(struct s_144c32b30_1 *a1, void *a2)
{
    struct class_1467188b0 *v1;

    v1 = ((struct class_1467188b0 *)(*(ptr_u *)a2));
    ((struct class_1467188b0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 288;
    return v1;
}

struct class_1467188b0 *class_1467188b0::ctor(struct s_140036d30_32 *a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1467188b0_vtbl *)((void *)&g_146718720));
    this->f0x98_32 = a2->f0x3c_32;
    this->f0x9c_64 = 0xffffffff0fffffff;
    this->f0xa4_32 = 0;
    this->f0xa8_8 = 1;
    this->f0xbc_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 172) = 0;
    this->vt = ((struct class_1467188b0_vtbl *)((void *)&g_1467188b0));
    this->f0xc8_64 = (uint64_t)a2 + 168;
    this->f0xd0_8 = this->f0xd0_8 & 0xfc;
    this->f0xd8_64 = 0;
    this->f0xc0_64 = (uint64_t)&g_146712d60;
    this->f0xe0_64 = (uint64_t)&g_1461d20b0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xe8_32 = 0;
    }
    this->f0xf0_64 = 0;
    this->f0xe0_64 = (uint64_t)&g_146712db0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 248)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    this->f0x108_32 = 0;
    this->f0xc0_64 = (uint64_t)&g_146712d10;
    this->f0x110_64 = 0;
    this->f0x118_32 = 0;
    this->f0x11c_8 = 0;
    return this;
}

struct class_1467188b0 *class_1467188b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1467188b0_vtbl *)((void *)&g_1467188b0));
    ((struct class_146712d10 *)((struct class_146712d10 *)((uint64_t)this + 192)))->dtor();
    this->vt = ((struct class_1467188b0_vtbl *)((void *)&g_146718720));
    sub_144fefc30(((char *)((void *)this)) + 156);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
