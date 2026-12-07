#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3b760.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

struct class_146716910 *sub_144c3b760(uint64_t a1)
{
    struct class_146716910 *v1;

    v1 = (struct class_146716910 *)sub_144f97130(184);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146716910_vtbl *)((void *)&g_146716910));
    v1->f0x98_8 = 0;
    v1->f0x9c_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)v1)) + 160) = 0;
    v1->f0xb0_16 = 1;
    return v1;
}

struct class_146716910 *sub_144c3b7c0(uint64_t a1, void *a2)
{
    struct class_146716910 *v1;

    v1 = ((struct class_146716910 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146716910_vtbl *)((void *)&g_146716910));
    v1->f0x98_8 = 0;
    v1->f0x9c_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)v1)) + 160) = 0;
    v1->f0xb0_16 = 1;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 192;
    return v1;
}

struct class_146716910 *class_146716910::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146716910_vtbl *)((void *)&g_146716910));
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 168)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}
