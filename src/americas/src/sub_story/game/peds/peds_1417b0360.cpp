#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417b0360.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406074d0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"

void class_146704030::vf42(struct s_14023cbc0_0 *a2, uint64_t a3)
{
    void *v1;

    if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
        v1 = ((char *)((void *)this)) + 472;
        this->f0x214_32 = 0;
        this->f0x218_8 = 0;
        this->f0x1d0_32 = 0;
        *(uint128_u *)(((char *)((void *)this)) + 512) = 0;
        sub_1417b03c0(((struct s_140607520_0 *)(v1)));
        a3 = 0;
    }
    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf42(a2, a3); return;
}

void sub_1417b03c0(struct s_1417b03c0_0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 11) = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x1c_64 = 0xbf800000bf800000;
    return;
}
