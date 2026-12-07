#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_14001a4e0(struct s_14001a4e0_0 *a1)
{
    uint8_t v1;
    uint128_t v2, v3;
    uint32_t v4;

    if (__builtin_expect(!!(a1->f0xe060_8 != 1), 0)) {
        v1 = 1;
    } else {
        v2 = v_fsub32x4(*(uint128_t *)&g_14a15dff0, *(uint128_u *)((void *)a1 + 0xe070));
        v3 = v_fmul32x4(v2, v2);
        if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))) {
            v4 = *(uint32_u *)&g_14abbef40;
            v1 = v4 >= a1->f0xe080_32;
        } else {
            v1 = 0;
        }
    }
    return v1;
}
