#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c68340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146712980 *sub_144c68340(uint64_t a1)
{
    struct class_146712980 *v1;

    v1 = (struct class_146712980 *)sub_144f97130(304);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146712980_vtbl *)((void *)&g_146712980));
    v1->f0xa0_64 = a1 + 56;
    v1->f0xa8_8 = v1->f0xa8_8 & 0xfc;
    v1->f0xb0_64 = 0;
    v1->f0x98_64 = (uint64_t)&g_146712d60;
    v1->f0xb8_64 = (uint64_t)&g_1461d20b0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0xc0_32 = 0;
    }
    v1->f0xc8_64 = 0;
    v1->f0xb8_64 = (uint64_t)&g_146712db0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)v1)) + 208)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1->f0xe0_32 = 0;
    v1->f0x98_64 = (uint64_t)&g_146712d10;
    v1->f0xe8_64 = 0;
    v1->f0xf0_32 = 0;
    v1->f0xf4_8 = 0;
    v1->f0xf8_64 = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 264) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)v1)) + 272) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 288) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)v1)) + 296) = 0x3f8000003f800000;
    return v1;
}

struct class_146712980 *sub_144c684b0(uint64_t a1, void *a2)
{
    struct class_146712980 *v1;

    v1 = ((struct class_146712980 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146712980_vtbl *)((void *)&g_146712980));
    v1->f0xa0_64 = a1 + 56;
    v1->f0xa8_8 = v1->f0xa8_8 & 0xfc;
    v1->f0xb0_64 = 0;
    v1->f0x98_64 = (uint64_t)&g_146712d60;
    v1->f0xb8_64 = (uint64_t)&g_1461d20b0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0xc0_32 = 0;
    }
    v1->f0xc8_64 = 0;
    v1->f0xb8_64 = (uint64_t)&g_146712db0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)v1)) + 208)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1->f0xe0_32 = 0;
    v1->f0x98_64 = (uint64_t)&g_146712d10;
    v1->f0xe8_64 = 0;
    v1->f0xf0_32 = 0;
    v1->f0xf4_8 = 0;
    v1->f0xf8_64 = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 264) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)v1)) + 272) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 288) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)v1)) + 296) = 0x3f8000003f800000;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 304;
    return v1;
}

struct class_146712980 *class_146712980::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146712980_vtbl *)((void *)&g_146712980));
    ((struct class_146712d10 *)((struct class_146712d10 *)((uint64_t)this + 152)))->dtor();
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
