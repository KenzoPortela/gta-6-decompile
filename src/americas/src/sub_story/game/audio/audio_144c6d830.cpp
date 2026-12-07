#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c6d830.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c6d830(uint64_t a1)
{
    return ((uint64_t)(((struct class_146704a20 *)((struct class_146704a20 *)sub_144f97130(200)))->ctor(a1)));
}

struct class_146704a20 *sub_144c6d860(uint64_t a1, void *a2)
{
    struct class_146704a20 *v1;

    v1 = ((struct class_146704a20 *)(*(ptr_u *)a2));
    ((struct class_146704a20 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 208;
    return v1;
}

struct class_146704a20 *class_146704a20::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146704a20_vtbl *)((void *)&g_146704a20));
    this->f0xa0_64 = a2 + 56;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0xb0_64 = 0;
    this->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    return this;
}

struct class_146704a20 *class_146704a20::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146704a20_vtbl *)((void *)&g_146704a20));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}
