#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140743730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"

__regs_t sub_140743730(struct s_140743730_0 *a1)
{
    struct s_140743730_33 *v1;
    float v2;
    uint32_t v3, v4, v10, v11;
    uint128_t v5, v8, v9;
    struct s_144fe3470_1 *v6;
    uint64_t v7;
    uint128_t local_28;

    v1 = (struct s_140743730_33 *)sub_144da0df0(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = a1->f0x3bdc_f32;
    v3 = a1->f0x3dcc_32;
    if ((((int8_t)v3 > -1) | !(v2 > 0.1f)) == 0) {
        v4 = v3 & 0xffffff7f;
        v5 = (uint128_t)as_u32(v2);
    } else {
        v5 = v_fcmp_ole32x4((uint128_t)as_u32(v2), 0x3dcccccd) & v_fcmp_olt32x4((uint128_t)a1->f0x1370_32, 0x3dcccccd);
        v4 = ((uint8_t)v5 & 1) != 0 ? v3 | 0x80 : v3;
    }
    a1->f0x3dcc_32 = v4 & 0xfffffbff;
    if ((v4 >> 9) & 1) {
        return __tailcall(sub_140743850(v1));
    }
    v6 = (struct s_144fe3470_1 *)sub_144dd0bd0(a1->f0x3de4_32);
    if (v6 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144fe3470)(&local_28, v6, 0,   &v5,   &v7);
        if ((int8_t)v4 <= -1) {
            v8 = local_28;
            v9 = v_fmul32x4(v8, v8);
            v5 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (0.25f > as_f32((uint32_t)v5)) {
                a1->f0x3dcd_8 = a1->f0x3dcd_8 | 4;
                v10 = atomic_or32((uint64_t)&v1->f0x14_32, 16);
                return __regs(  v7,   v5);
            }
        }
        v7 = a1->f0x2784_32 | a1->f0x1574_32;
    } else {
        v11 = a1->f0x2784_32 | a1->f0x1574_32;
        if (v11 == 0) {
            return __regs(  v11,   v5);
        }
        v7 = v11;
    }
    sub_140743850(v1);
    return __regs(  v7,   v5);
}
