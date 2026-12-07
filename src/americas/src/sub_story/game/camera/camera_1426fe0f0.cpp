#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426fe0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

struct class_146237db0 *class_146237db0::ctor(uint32_t a2, uint8_t a3, struct s_1400016d0_33 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    struct class_146237db0 *self = this;
    uint32_t v1, v2, v3, v5, v6, v7;
    void *v4, *v8;

    v1 = a6;
    v2 = a11;
    v3 = a10;
    v4 = (void *)a5;
    v5 = a7;
    v6 = a8;
    v7 = a9;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)self))->ctor();
    v8 = ((char *)((void *)self)) + 200;
    *(uint128_u *)v8 = 0;
    *(uint128_t *)&self->f0xf0_32 = 0;
    self->f0x100_32 = 0;
    self->f0x10_32 = 569;
    self->vt = ((struct class_146237db0_vtbl *)((void *)&g_146237db0));
    self->f0xc4_8 = a3;
    if (a4 != NULL) {
        sub_1402a6520(a4, ((struct s_14007c4d0_32 *)(v8)), 2);
    }
    self->f0xc0_32 = a2;
    *(uint128_t *)(((char *)((void *)self)) + 224) = *(uint128_t *)v4;
    self->f0xf0_32 = v5;
    self->f0xf4_32 = v6;
    self->f0xf8_32 = v7;
    self->f0xfc_32 = v3;
    self->f0x100_32 = v2;
    self->f0x110_32 = v1;
    return self;
}

int8_t sub_1426fe1f0(struct s_1426fe1f0_0 *a1, struct s_1426fe1f0_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2->f0x10_32 != a1->f0x10_32) {
        v1 = 0;
    } else {
        v2 = memcmp(((char *)((void *)a2)) + 192, ((char *)((void *)a1)) + 192, 80);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}

int32_t sub_1426fe230(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    v256_t v2, v3;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 80) {
        v1 = 2;
    } else {
        v2 = *(v256_u *)(((char *)(a1)) + 192);
        v3 = *(v256_u *)(((char *)(a1)) + 224);
        *(v256_u *)(((char *)(a2)) + 48) = *(v256_u *)(((char *)(a1)) + 240);
        *(v256_u *)(((char *)(a2)) + 32) = v3;
        *(v256_u *)a2 = v2;
        v1 = 0;
    }
    return v1;
}

struct s_1426fe280_16 *class_146237db0::vf140()
{
    struct s_1426fe280_16 *v1;
    uint32_t v2;
    v256_t v3, v4;

    v1 = (struct s_1426fe280_16 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0x110_32;
        ((struct class_14620ae90 *)((struct class_14620ae90 *)v1))->ctor();
        v1->f0x0_64 = (uint64_t)&g_1462c7d40;
        v3 = *(v256_u *)(((char *)((void *)this)) + 192);
        v4 = *(v256_u *)(((char *)((void *)this)) + 240);
        *(v256_u *)(((char *)((void *)v1)) + 224) = *(v256_u *)(((char *)((void *)this)) + 224);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v3;
        *(v256_u *)(((char *)((void *)v1)) + 240) = v4;
        v1->f0x10_32 = 569;
        v1->f0x0_64 = (uint64_t)&g_146237db0;
        v1->f0x110_32 = v2;
    }
    return v1;
}

struct class_146238230 *class_146238230::ctor(uint32_t a2, uint8_t a3, struct s_1400016d0_33 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    struct class_146238230 *self = this;
    uint32_t v1, v2, v3, v5, v6, v7;
    void *v4, *v8;

    v1 = a6;
    v2 = a11;
    v3 = a10;
    v4 = (void *)a5;
    v5 = a7;
    v6 = a8;
    v7 = a9;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)self))->ctor();
    v8 = ((char *)((void *)self)) + 200;
    *(uint128_u *)v8 = 0;
    *(uint128_t *)&self->f0xf0_32 = 0;
    self->f0x100_32 = 0;
    self->f0x10_32 = 675;
    self->vt = ((struct class_146238230_vtbl *)((void *)&g_146238230));
    self->f0xc4_8 = a3;
    if (a4 != NULL) {
        sub_1402a6520(a4, ((struct s_14007c4d0_32 *)(v8)), 2);
    }
    self->f0xc0_32 = a2;
    *(uint128_t *)(((char *)((void *)self)) + 224) = *(uint128_t *)v4;
    self->f0xf0_32 = v5;
    self->f0xf4_32 = v6;
    self->f0xf8_32 = v7;
    self->f0xfc_32 = v3;
    self->f0x100_32 = v2;
    self->f0x110_32 = v1;
    return self;
}

struct s_1426fe280_16 *class_146238230::vf140()
{
    struct s_1426fe410_16 *v1;
    uint32_t v2;
    v256_t v3, v4;

    v1 = (struct s_1426fe410_16 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0x110_32;
        ((struct class_14620ae90 *)((struct class_14620ae90 *)v1))->ctor();
        v1->f0x0_64 = (uint64_t)&g_1462c7d40;
        v3 = *(v256_u *)(((char *)((void *)this)) + 192);
        v4 = *(v256_u *)(((char *)((void *)this)) + 240);
        *(v256_u *)(((char *)((void *)v1)) + 224) = *(v256_u *)(((char *)((void *)this)) + 224);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v3;
        *(v256_u *)(((char *)((void *)v1)) + 240) = v4;
        v1->f0x10_32 = 675;
        v1->f0x0_64 = (uint64_t)&g_146238230;
        v1->f0x110_32 = v2;
    }
    return v1;
}
