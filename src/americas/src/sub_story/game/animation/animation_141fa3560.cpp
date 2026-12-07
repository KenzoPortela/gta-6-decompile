#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fa3560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146242670 *class_146242670::ctor(uint64_t a2, struct s_140007b80_0 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v4;
    struct s_141fa3560_32 *v3;

    v1 = (void *)a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 650;
    this->vt = ((struct class_146242670_vtbl *)((void *)&g_146242670));
    this->f0xc8_32 = 0x1ffff;
    if (a2 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0xc8_32 = v2;
    sub_141079700(((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), a3->f0x0_64, a3->f0x8_64);
    this->f0xc0_32 = *(uint32_u *)a4;
    this->f0xc4_32 = *(uint32_u *)v1;
    return this;
}

struct class_146242670 *class_146242670::vf1()
{
    struct class_146242670 *v1;
    uint32_t v2, v5, v6, v7, v9;
    uint64_t v3;
    struct s_141fa3620_32 *v4;
    struct s_141fa3620_33 *v8;

    v1 = (struct class_146242670 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xc8_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146242670_vtbl *)((void *)&g_1462d0270));
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    v1->f0xc0_64 = this->f0xc0_64;
    v1->f0x10_32 = 650;
    v1->vt = ((struct class_146242670_vtbl *)((void *)&g_146242670));
    v1->f0xc8_32 = 0x1ffff;
    if (v3 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)((v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    v1->f0xc8_32 = v7;
    return v1;
}
