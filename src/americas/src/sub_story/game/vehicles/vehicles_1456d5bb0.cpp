#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5bb0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407689d0.h"
#include "americas/src/sub_story/game/script/script_1416a5140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146510530 *class_1465109c0::vf1()
{
    struct class_146510530 *v1;

    v1 = (struct class_146510530 *)sub_144f97130(192);
    if (v1 != NULL) {
        ((struct class_146510530 *)(v1))->ctor(this, __noarg, __noarg);
    }
    return v1;
}

struct class_146510530 *class_146510530::ctor(struct class_1465109c0 *a2, uint8_t a3, uint128_t a4)
{
    this->f0x8_64 = (uint64_t)a2;
    this->vt = ((struct class_146510530_vtbl *)((void *)&g_146510530));
    ((struct class_1465104b0 *)((struct class_1465104b0 *)((uint64_t)this + 16)))->ctor(((uint64_t)(((char *)((void *)a2)) + 24)), a3, a4);
    ((struct class_1465104b0 *)((struct class_1465104b0 *)((uint64_t)this + 48)))->ctor(((uint64_t)(((char *)((void *)a2)) + 72)), __noarg, __noarg);
    ((struct class_1465104b0 *)((struct class_1465104b0 *)((uint64_t)this + 80)))->ctor(((uint64_t)(((char *)((void *)a2)) + 120)), __noarg, __noarg);
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f800000;
    this->f0xb0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->vt->vf5__purecall(this);
    return this;
}
