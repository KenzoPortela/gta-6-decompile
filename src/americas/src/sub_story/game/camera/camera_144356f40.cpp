#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144356f40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a81f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8270.h"
#include "americas/src/sub_story/game/vfx/vfx_140413b30.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/physics/physics_141197660.h"
#include "americas/src/sub_story/game/text/text_1427e0d90.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/animation/animation_144348960.h"
#include "americas/src/sub_story/game/physics/physics_1443553c0.h"
#include "americas/src/sub_story/game/vfx/vfx_144356630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"

struct class_1465e8a90 *class_1465e8a90::ctor()
{
    ((struct class_1465e2320 *)((struct class_1465e2320 *)this))->ctor(1);
    this->vt = ((struct class_1465e8a90_vtbl *)((void *)&g_1465e8a90));
    sub_140f0a580(((struct s_140f0a580_0 *)(((char *)((void *)this)) + 128)));
    *(v256_u *)(((char *)((void *)this)) + 1440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1424) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 1392) = 0;
    this->f0x5b0_64 = 0xffffffff00000000;
    this->f0x5b8_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1504) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1488) = v256(0, 0, 0, 0);
    this->f0x5f0_64 = 0xffffffff00000000;
    this->f0x5f8_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1552) = v256(0, 0, 0, 0);
    this->f0x630_64 = 0xffffffff00000000;
    this->f0x638_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1632) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1616) = v256(0, 0, 0, 0);
    this->f0x670_64 = 0xffffffff00000000;
    this->f0x678_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1696) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1680) = v256(0, 0, 0, 0);
    this->f0x6b0_64 = 0xffffffff00000000;
    this->f0x6b8_16 = 0xffff;
    this->f0x580_32 = 0;
    this->f0x6d0_64 = 0xffffffff00000000;
    this->f0x6d8_16 = 0;
    this->f0x6da_8 = 0;
    return this;
}

struct class_1465e8a10 *class_1465e8a10::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e8a90 *)((struct class_1465e8a90 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 1760);
    }
    return this;
}

void sub_144357080(struct s_144357080_0 *a1)
{
    if (a1->f0x78_64 != 0) {
        a1->f0x580_32 = (uint32_t)sub_140413b30(((struct s_140095710_0 *)(((char *)((void *)a1)) + 128)));
    }
    return;
}

uint64_t class_1465e8a10__vf14(void)
{
    return (uint64_t)&g_149aaec18;
}

struct s_1400df830_33 *class_1465e8a10::vf15(struct s_1427e0e70_1 *a2)
{
    uint128_t v1, v2, v3, v5;
    struct s_140f0a560_0 *v4;
    uint128_t local_58;
    uint128_t local_48;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2)   != 23) {
        v1 = 0;
    } else {
        v2 = a2->f0xb0_32;
        v1 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 160);
    v4 = (struct s_140f0a560_0 *)sub_144febb80(((char *)((void *)this)) + 128);
    local_48 = v1;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_58 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v3);
    sub_140f0a560(v4, &local_58, &local_48);
    return v4;
}

void class_1465e8a90::dtor()
{
    struct s_144357150_32 *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_1465e8a90_vtbl *)((void *)&g_1465e8a90));
    v1 = (struct s_144357150_32 *)this->f0x90_64;
    if (v1 == NULL) {
        this->f0xa0_64 = 256;
        ((struct class_1465e22a0 *)((struct class_1465e22a0 *)this))->dtor(); return;
    }
    if (__builtin_expect(!!(v1->f0x14_8 == 1), 0)) {
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 144);
        }
    }
    v1->f0x20_16 = 0;
    v1->f0x8_64 = 0;
    v1->f0xd_64 = 0;
    if (__builtin_expect(!!(v1->f0x24_8 == 1), 0)) {
        v3 = v1->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    this->f0xa0_64 = 256;
    ((struct class_1465e22a0 *)((struct class_1465e22a0 *)this))->dtor(); return;
}
