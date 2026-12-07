#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c8af80.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c8af80(uint64_t a1)
{
    return ((uint64_t)(((struct class_1466ffa50 *)((struct class_1466ffa50 *)sub_144f97130(208)))->ctor(a1)));
}

struct class_1466ffa50 *sub_144c8afb0(uint64_t a1, void *a2)
{
    struct class_1466ffa50 *v1;

    v1 = ((struct class_1466ffa50 *)(*(ptr_u *)a2));
    ((struct class_1466ffa50 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 208;
    return v1;
}

struct class_1466ffa50 *class_1466ffa50::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1466ffa50_vtbl *)((void *)&g_1466ffa50));
    this->f0x98_64 = 0;
    this->f0xa8_64 = a2 + 64;
    this->f0xb0_8 = this->f0xb0_8 & 0xfc;
    this->f0xb8_64 = 0;
    this->f0xa0_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    return this;
}

struct class_1466ffa50 *class_1466ffa50::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466ffa50_vtbl *)((void *)&g_1466ffa50));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 160)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
