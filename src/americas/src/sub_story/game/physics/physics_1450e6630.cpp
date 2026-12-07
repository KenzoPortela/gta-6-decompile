#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450e6630.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/camera/camera_1401feed0.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/physics/physics_1450e66d0.h"

void class_14668b6e0::vf1()
{
    sub_1450e6650(((struct s_140311890_0 *)(((char *)((void *)this)) + 64)));
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1(); return;
}

void sub_1450e6650(struct s_1450e6650_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x50_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((fn_t)v1)(((uint64_t)a1 + 55) & 0xfffffffffffffff0);
    }
    a1->f0x50_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 64) = 0;
    v2 = a1->f0x80_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 103) & 0xfffffffffffffff0);
    }
    *(uint128_u *)(((char *)((void *)a1)) + 112) = 0;
    a1->f0x80_64 = 0;
    sub_1450e66d0(a1, 0); return;
}
