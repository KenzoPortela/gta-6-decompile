#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c78050.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146710b70 *sub_144c78050(uint64_t a1)
{
    struct class_146710b70 *v1;

    v1 = (struct class_146710b70 *)sub_144f97130(208);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146710b70_vtbl *)((void *)&g_146710b70));
    v1->f0xa0_64 = v1->f0x8_64 + 64;
    v1->f0xa8_8 = v1->f0xa8_8 & 0xfc;
    v1->f0xb0_64 = 0;
    v1->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 184) = 0;
    v1->f0xc8_16 = 0;
    return v1;
}

struct class_146710b70 *sub_144c780d0(uint64_t a1, void *a2)
{
    struct class_146710b70 *v1;

    v1 = ((struct class_146710b70 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146710b70_vtbl *)((void *)&g_146710b70));
    v1->f0xa0_64 = v1->f0x8_64 + 64;
    v1->f0xa8_8 = v1->f0xa8_8 & 0xfc;
    v1->f0xb0_64 = 0;
    v1->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 184) = 0;
    v1->f0xc8_16 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 208;
    return v1;
}

struct class_146710b70 *class_146710b70::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146710b70_vtbl *)((void *)&g_146710b70));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
