#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c988b0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c988b0(uint64_t a1)
{
    return ((uint64_t)(((struct class_1466fe4d0 *)((struct class_1466fe4d0 *)sub_144f97130(248)))->ctor(a1)));
}

struct class_1466fe4d0 *sub_144c988e0(uint64_t a1, void *a2)
{
    struct class_1466fe4d0 *v1;

    v1 = ((struct class_1466fe4d0 *)(*(ptr_u *)a2));
    ((struct class_1466fe4d0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 256;
    return v1;
}

struct class_1466fe4d0 *class_1466fe4d0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1466fe4d0_vtbl *)((void *)&g_1466fe4d0));
    this->f0xa0_64 = a2 + 56;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0xb0_64 = 0;
    this->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xd0_64 = a2 + 72;
    this->f0xd8_8 = this->f0xd8_8 & 0xfc;
    this->f0xe0_64 = 0;
    this->f0xc8_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    return this;
}

struct class_1466fe4d0 *class_1466fe4d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466fe4d0_vtbl *)((void *)&g_1466fe4d0));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 200)));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}
