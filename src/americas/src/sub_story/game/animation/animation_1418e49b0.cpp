#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e49b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146225470 *class_146225470::vf1()
{
    struct class_146225470 *v1;

    v1 = (struct class_146225470 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146225470 *)(v1))->ctor(((struct s_14003aff0_32 *)(((char *)((void *)this)) + 160)));
    }
    return v1;
}

struct class_1462258d0 *class_1462258d0::vf1()
{
    struct class_1462258d0 *v1;

    v1 = (struct class_1462258d0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462258d0 *)(v1))->ctor(((struct s_140003340_34 *)(((char *)((void *)this)) + 160)));
    }
    return v1;
}

int8_t sub_1418e4a30(struct s_1418e4a30_0 *a1, struct s_1418e4a30_1 *a2)
{
    if (a2->f0x10_32 != a1->f0x10_32) {
        return 0;
    }
    return (((uint128_t)a2->f0xb0_32 ^ (uint128_t)a1->f0xb0_32) | (*(uint128_u *)(((char *)((void *)a2)) + 160) ^ *(uint128_u *)(((char *)((void *)a1)) + 160))) == 0;
}

struct class_1462258d0 *class_1462258d0::ctor(struct s_140003340_34 *a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_1462258d0_vtbl *)((void *)&g_1462b7770));
    *(uint128_u *)(((char *)((void *)this)) + 160) = *(uint128_u *)a2;
    this->f0xb0_32 = a2->f0x10_32;
    this->f0x10_32 = 0xe7600e05;
    this->vt = ((struct class_1462258d0_vtbl *)((void *)&g_1462258d0));
    return this;
}

struct class_146225470 *class_146225470::ctor(struct s_14003aff0_32 *a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146225470_vtbl *)((void *)&g_1462b7310));
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a2;
    this->f0xc0_32 = a2->f0x20_32;
    this->f0x10_32 = 0x4b5556da;
    this->vt = ((struct class_146225470_vtbl *)((void *)&g_146225470));
    return this;
}
