#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa2990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462374c0 *class_1462374c0::ctor(struct s_14003d350_38 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v4;
    uint32_t v3, v6;
    struct s_141fa2990_32 *v5;

    v1 = a5;
    v2 = a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 321;
    this->vt = ((struct class_1462374c0_vtbl *)((void *)&g_1462374c0));
    this->f0xc0_32 = 0x1ffff;
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = a2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    this->f0xc0_32 = v3;
    this->f0xb0_32 = a3;
    this->f0xb4_32 = a4;
    this->f0xb8_8 = v1;
    this->f0xb9_8 = v2;
    return this;
}

struct class_1462374c0 *class_1462374c0::vf1()
{
    struct class_1462374c0 *v1;
    uint128_t v2;

    v1 = (struct class_1462374c0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462374c0_vtbl *)((void *)&g_1462b1740));
        v2 = *(uint128_u *)(((char *)((void *)this)) + 172);
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        *(uint128_u *)(((char *)((void *)v1)) + 172) = v2;
        v1->f0x10_32 = 321;
        v1->vt = ((struct class_1462374c0_vtbl *)((void *)&g_1462374c0));
        v1->f0xc0_32 = 0x1ffff;
        v1->f0xc0_32 = this->f0xc0_32;
    }
    return v1;
}
