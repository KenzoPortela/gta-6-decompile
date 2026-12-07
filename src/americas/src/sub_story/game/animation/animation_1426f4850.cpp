#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426f4850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462261a0 *class_1462261a0::ctor(uint64_t a2, struct s_1400016d0_33 *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v5;
    void *v2;
    struct s_1426f4850_32 *v4;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 160;
    *(uint128_t *)v2 = 0;
    this->f0x10_32 = 662;
    this->vt = ((struct class_1462261a0_vtbl *)((void *)&g_1462261a0));
    this->f0xb0_32 = 0x1ffff;
    if (a2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)((a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    this->f0xb0_32 = v3;
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a4;
    this->f0xd0_32 = v1;
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v2)), 2);
    }
    return this;
}

struct class_1462261a0 *class_1462261a0::vf1()
{
    struct class_1462261a0 *v1;

    v1 = (struct class_1462261a0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462261a0_vtbl *)((void *)&g_1462b8040));
        *(uint128_t *)(((char *)((void *)v1)) + 160) = *(uint128_t *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 662;
        v1->vt = ((struct class_1462261a0_vtbl *)((void *)&g_1462261a0));
        v1->f0xb0_32 = 0x1ffff;
    }
    return v1;
}

int8_t sub_1426f4980(struct s_1426f4980_0 *a1, struct s_1426f4980_1 *a2)
{
    if (a2->f0x10_32 != a1->f0x10_32) {
        return 0;
    }
    return *(uint128_u *)(((char *)((void *)a2)) + 160) == *(uint128_u *)(((char *)((void *)a1)) + 160);
}

int32_t sub_1426f49b0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 16) {
        v1 = 2;
    } else {
        *(uint128_u *)a2 = *(uint128_u *)(((char *)(a1)) + 160);
        v1 = 0;
    }
    return v1;
}

struct class_1462b8040 *class_1462b8040::vf1()
{
    struct class_1462b8040 *v1;

    v1 = (struct class_1462b8040 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b8040_vtbl *)((void *)&g_1462b8040));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 662;
    }
    return v1;
}
