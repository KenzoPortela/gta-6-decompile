#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426fde80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

struct class_146237930 *class_146237930::ctor(uint32_t a2, struct s_1400016d0_33 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16)
{
    struct class_146237930 *self = this;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12;
    void *v9, *v13;

    v1 = a6;
    v2 = a16;
    v3 = a15;
    v4 = a14;
    v5 = a13;
    v6 = a12;
    v7 = a11;
    v8 = a10;
    v9 = (void *)a5;
    v10 = a7;
    v11 = a8;
    v12 = a9;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)self))->ctor();
    v13 = ((char *)((void *)self)) + 200;
    *(uint128_u *)v13 = 0;
    *(uint128_t *)&self->f0x100_32 = 0;
    self->f0x110_64 = 0;
    self->f0x10_32 = 99;
    self->vt = ((struct class_146237930_vtbl *)((void *)&g_146237930));
    self->f0xc4_8 = 255;
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v13)), 2);
    }
    self->f0xc0_32 = a2;
    self->f0xd8_32 = a4;
    *(uint128_t *)(((char *)((void *)self)) + 224) = *(uint128_t *)v9;
    self->f0xf0_32 = v10;
    self->f0xf4_32 = v11;
    self->f0xf8_32 = v12;
    self->f0xfc_32 = v8;
    self->f0x100_32 = v7;
    self->f0x104_32 = v6;
    self->f0x108_32 = v5;
    self->f0x10c_32 = v4;
    self->f0x110_32 = v3;
    self->f0x114_32 = v2;
    self->f0x120_32 = v1;
    return self;
}

int8_t sub_1426fdfc0(struct s_1426fdfc0_0 *a1, struct s_1426fdfc0_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2->f0x10_32 != a1->f0x10_32) {
        v1 = 0;
    } else {
        v2 = memcmp(((char *)((void *)a2)) + 192, ((char *)((void *)a1)) + 192, 96);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}

int32_t sub_1426fe000(void)
{
    return 298;
}

int32_t sub_1426fe010(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    v256_t v2, v3;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 96) {
        v1 = 2;
    } else {
        v2 = *(v256_u *)(((char *)(a1)) + 192);
        v3 = *(v256_u *)(((char *)(a1)) + 224);
        *(v256_u *)(((char *)(a2)) + 64) = *(v256_u *)(((char *)(a1)) + 256);
        *(v256_u *)(((char *)(a2)) + 32) = v3;
        *(v256_u *)a2 = v2;
        v1 = 0;
    }
    return v1;
}

struct s_1426fe060_16 *class_146237930::vf140()
{
    struct s_1426fe060_16 *v1;
    uint32_t v2;
    v256_t v3, v4;

    v1 = (struct s_1426fe060_16 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0x120_32;
        ((struct class_14620ae90 *)((struct class_14620ae90 *)v1))->ctor();
        v1->f0x0_64 = (uint64_t)&g_1462c78c0;
        v3 = *(v256_u *)(((char *)((void *)this)) + 224);
        v4 = *(v256_u *)(((char *)((void *)this)) + 256);
        *(v256_u *)(((char *)((void *)v1)) + 192) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 224) = v3;
        *(v256_u *)(((char *)((void *)v1)) + 256) = v4;
        v1->f0x10_32 = 99;
        v1->f0x0_64 = (uint64_t)&g_146237930;
        v1->f0x120_32 = v2;
    }
    return v1;
}
