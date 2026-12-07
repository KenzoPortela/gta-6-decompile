#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8e190.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_140392f90.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/script/script_144f62160.h"
#include "americas/src/sub_story/game/script/script_144f62180.h"

__regs_t sub_141f8e190(struct s_141f8e190_0 *a1, struct s_141f8e190_1 *a2, struct s_141f8e190_2 *a3, struct s_141f8e190_3 *a4)
{
    uint128_t xmm0;

    if (a3->f0x190_8 != 0 || a4->f0x8_32 != 0 || a2->f0x190_8 != 0) {
        if (a1->f0x13a0_8 == 0 && (int32_t)a1->f0x13a4_32 <= 14) {
            memcpy((void *)a1 + 2308, a3, 404);
            memcpy((void *)a1 + 1904, a2, 404);
            memcpy((void *)a1 + 2712, a4, 136);
            a1->f0x13a0_8 = 1;
            a1->f0xb28_64 = sub_1406fe130(a1->f0x9ec8_64);
            a1->f0xb30_32 = 0x3f800000;
            a1->f0xb50_32 = 0;
            sub_144f62180((void *)a1 + 2900);
            return __tailcall(sub_144f62160((void *)a1 + 2928));
        }
    }
    return __regs(  (uint64_t)a3,   xmm0);
}
