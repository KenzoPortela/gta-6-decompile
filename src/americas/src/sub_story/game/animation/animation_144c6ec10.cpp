#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c6ec10.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/audio/audio_143c39da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146711fd0 *sub_144c6ec10(uint64_t a1)
{
    struct class_146711fd0 *v1;

    v1 = (struct class_146711fd0 *)sub_144f97130(256);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146711fd0_vtbl *)((void *)&g_146711fd0));
    v1->f0xa0_64 = a1 + 64;
    v1->f0xa8_8 = v1->f0xa8_8 & 0xfc;
    v1->f0x98_64 = (uint64_t)&g_146712160;
    v1->f0xb0_64 = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 192) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)v1)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 208) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v1)) + 216) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 224) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 232) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)v1)) + 240) = 0;
    return v1;
}

struct class_146711fd0 *sub_144c6ecb0(uint64_t a1, void *a2)
{
    struct class_146711fd0 *v1;

    v1 = ((struct class_146711fd0 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146711fd0_vtbl *)((void *)&g_146711fd0));
    v1->f0xa0_64 = a1 + 64;
    v1->f0xa8_8 = v1->f0xa8_8 & 0xfc;
    v1->f0x98_64 = (uint64_t)&g_146712160;
    v1->f0xb0_64 = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 192) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)v1)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 208) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v1)) + 216) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 224) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 232) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)v1)) + 240) = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 256;
    return v1;
}

struct class_146711fd0 *class_146711fd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146711fd0_vtbl *)((void *)&g_146711fd0));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
