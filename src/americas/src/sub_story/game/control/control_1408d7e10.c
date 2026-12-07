#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408d7e10.h"
#include "americas/src/sub_story/game/task/ai_1400685d0.h"

void sub_1408d7e10(struct s_1408d7e10_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6;

    v1 = a1->f0x10_32;
    v2 = a1->f0xc_32;
    v3 = insert128((uint128_t)v2, a1->f0x14_32, 32, 32);
    v4 = v_fround_rdn32x4(v_fmul32x4((uint128_t)a1->f0x34_64, v_shuffle32x4(a3, a4, 0, 4, 2, 3)));
    v5 = v_sitof32x4(v3);
    v6 = v_sub32x4(v_ftosi_rtz32x4(v_select32x4(v_fcmp_olt32x4(v4, v5), v5, v_fmin_x86_32x4(v_sitof32x4(insert128((uint128_t)v1, a1->f0x18_32, 32, 32)), v4))), v3);
    *(uint32_u *)a2 = (uint32_t)v6 + (uint32_t)(v6 >> 32) * (v1 - v2 + 1);
    return;
}
