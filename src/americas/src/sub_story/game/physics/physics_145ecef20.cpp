#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ecef20.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ecef20(struct s_145ecef20_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x224_32 = 0;
    v1 = a1->f0x228_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x220_32 = 0;
    a1->f0x228_64 = 0;
    v2 = a1->f0x218_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 455) & 0xfffffffffffffff0);
    }
    v3 = a1->f0x1b0_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)a1 + 351) & 0xfffffffffffffff0);
    }
    ((struct class_146393bb0 *)((struct class_146393bb0 *)a1))->ctor(); return;
}
