#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145db09b0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141363800.h"
#include "americas/src/sub_story/game/scene/scene_14532f2d0.h"

void sub_145db09b0(struct s_145db09b0_0 *a1)
{
    int64_t v1;

    if ((int32_t)a1->f0x94_32 >= 1) {
        v1 = 0;
        do {
            sub_141363800(*(uint64_u *)(a1->f0x98_64 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x94_32);
    }
    sub_14532f2d0(a1, 0xffff);
    sub_1405ed160(a1, 0); return;
}
