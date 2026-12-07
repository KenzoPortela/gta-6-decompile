#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7fdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/system/system_14032aa20.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146393510 *class_146393510::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t class_146393510__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd0d4c33a) | (a2 == 0x152d6517);
}

void *class_146393510__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x152d6517;
    return a2;
}

void sub_142e7fe30(struct s_142e7fe30_0 *a1, uint32_t a2)
{
    a1->f0x60_32 = a2;
    a1->f0x74_8 = a1->f0x74_8 | 8;
    return;
}

uint64_t sub_142e7fe40(struct s_142e7fe40_0 *a1)
{
    return ((uint64_t)(((struct class_1463937b0 *)((struct class_1463937b0 *)a1->f0x0_64))->ctor(((struct s_1400ca9a0_35 *)(a1->f0x8_64)))));
}

struct class_1463937b0 *class_1463937b0::ctor(struct s_1400ca9a0_35 *a2)
{
    this->vt = ((struct class_1463937b0_vtbl *)((void *)&g_1463936f0));
    *(v256_u *)(((char *)((void *)this)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
    this->vt = ((struct class_1463937b0_vtbl *)((void *)&g_1463937b0));
    this->f0x28_32 = a2->f0x28_32;
    return this;
}

int32_t class_1463937b0::vf2(struct s_140a48360_0 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = ((struct class_1463936f0 *)((struct class_1463936f0 *)this))->vf2(a2);
    if ((uint8_t)sub_140a478f0((uint32_t)v1) == 0) {
        return v1;
    }
    v2 = ((char *)((void *)a2)) + 16;
    return sub_140a48360(a2, ((struct s_1401eb240_34 *)(sub_140a479b0(((char *)((void *)this)) + 8, 1))), v2);
}

int32_t class_1463937b0::vf4(struct s_140001440_32 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_142e7fee0_32 *v2;

    if ((uint8_t)((struct class_1463936f0 *)((struct class_1463936f0 *)this))->vf4(a2, a3, a4) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_142e7fee0_32 *)sub_140a479b0(((char *)((void *)this)) + 8, 1);
        v1 = sub_140a47b80(a2->f0x9c_32, v2->f0x0_64, v2->f0x8_64, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 1, 1);
    }
    return v1;
}

void class_146393510::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_146393510_vtbl *)((void *)&g_146393510));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x18_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 0)(v4, 1); return;
}
