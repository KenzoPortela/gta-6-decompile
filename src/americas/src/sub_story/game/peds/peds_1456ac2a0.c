#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ac2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"

__regs_t sub_1456ac2a0(struct s_1456ac2a0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    float v5;
    uint128_t v6;

    v1 = a1->f0x4c0_32;
    if (((uint8_t)v1 & 4) != 0) {
        sub_1431451e0(a1, a1->f0xb18_8);
        v2 = a1->f0x4c0_32 & 0xfffffffb;
        a1->f0x4c0_32 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    if (((uint8_t)v3 & 8) != 0) {
        sub_1400053d0(a1);
        a1->f0x4c0_8 = a1->f0x4c0_8 & 0xf7;
    }
    a1->f0x464_32 = a1->f0x460_32;
    v4 = a1->f0x7ec_32;
    a1->f0x47c_32 = v4;
    if ((a1->f0x495_8 & 1) != 0) {
        return __tailcall(sub_14023cbb0(a1, 10));
    }
    if ((a1->f0x496_8 & 4) != 0) {
        v5 = a1->f0x490_f32;
        if (!(v5 >= 0.0f)) {
            v6 = (uint128_t)as_u32(v5);
        } else {
            a1->f0x460_f32 = v5;
            a1->f0x490_32 = 0xbf800000;
            v6 = (uint128_t)as_u32(v5);
        }
    } else {
        v6 = v4;
    }
    return __regs(  v3,   v6);
}
