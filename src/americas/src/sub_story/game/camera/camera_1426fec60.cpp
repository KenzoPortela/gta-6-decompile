#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426fec60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/physics/physics_1416b7410.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146239ce0 *class_146239ce0::ctor(struct s_1400016d0_33 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint32_t a12, uint32_t a13, uint32_t a14)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v10;
    void *v11;

    v1 = a14;
    v2 = a13;
    v3 = a10;
    v4 = a9;
    v5 = a8;
    v6 = a12;
    v7 = a5;
    v8 = a6;
    v9 = a7;
    v10 = a11;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 384;
    this->vt = ((struct class_146239ce0_vtbl *)((void *)&g_146239ce0));
    v11 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v11 = 0;
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v11)), 2);
    }
    this->f0xb0_32 = a3;
    this->f0xb4_32 = a4;
    this->f0xb8_32 = v7;
    this->f0xc0_64 = v10;
    this->f0xc8_32 = v6;
    this->f0xcc_32 = v8;
    this->f0xd0_32 = v9;
    this->f0xd4_32 = v5;
    this->f0xd8_32 = v4;
    this->f0xdc_32 = v3;
    this->f0xe0_32 = v2;
    this->f0xe4_32 = v1;
    return this;
}

struct class_146239ce0 *class_146239ce0::vf1()
{
    struct class_146239ce0 *v1;
    v256_t v2;

    v1 = (struct class_146239ce0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146239ce0_vtbl *)((void *)&g_1462c97f0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        v1->f0xe0_64 = this->f0xe0_64;
        v1->f0x10_32 = 384;
        v1->vt = ((struct class_146239ce0_vtbl *)((void *)&g_146239ce0));
    }
    return v1;
}

int8_t class_1462c97f0::vf2(struct s_140003340_34 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2->f0x10_32 != this->f0x10_32) {
        v1 = 0;
    } else {
        v2 = memcmp(((char *)((void *)a2)) + 160, ((char *)((void *)this)) + 160, 72);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}

int32_t class_1462c97f0::vf7(struct s_14000b810_32 *a2, uint32_t a3)
{
    uint32_t v1;
    v256_t v2;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 72) {
        v1 = 2;
    } else {
        a2->f0x40_64 = this->f0xe0_64;
        v2 = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)a2)) + 32) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)a2 = v2;
        v1 = 0;
    }
    return v1;
}

struct class_1462c97f0 *class_1462c97f0::vf1()
{
    struct class_1462c97f0 *v1;
    v256_t v2;

    v1 = (struct class_1462c97f0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462c97f0_vtbl *)((void *)&g_1462c97f0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        v1->f0x10_32 = 384;
        v1->f0xe0_64 = this->f0xe0_64;
    }
    return v1;
}
