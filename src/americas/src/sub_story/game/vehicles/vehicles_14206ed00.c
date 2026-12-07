#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14206ed00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/peds/peds_1408e6660.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1a10.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_14206ed00(struct class_146523ca0 *a1)
{
    struct s_14206ed00_32 *v1;
    uint128_t v2, v3, v4;
    uint32_t v5;
    struct s_14206ed00_33 *v6;
    uint128_t local_28;

    v1 = (struct s_14206ed00_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e2c670(0xbf63569d) == 0) {
        return;
    }
    sub_141083330(&local_28, v1, 1);
    v2 = local_28;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(0.01f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
        v5 = a1->f0x954_32;
        a1->f0x950_32 = v5;
        return;
    }
    v6 = (struct s_14206ed00_33 *)a1->f0x498_64;
    if (v6 != NULL) {
        if (v6->f0x40_32 - 1 <= 1) {
            if ((uint8_t)sub_141ad1a90(a1->f0xd0_32, v6) != 0) {
                if (*(float_u *)(a1->f0x488_64 + 516) >= *(float_u *)&g_149aa31f0) {
                    v5 = 3;
                    a1->f0x950_32 = v5;
                    return;
                }
            }
        }
    }
    v5 = a1->f0x954_32;
    a1->f0x950_32 = v5;
    return;
}
