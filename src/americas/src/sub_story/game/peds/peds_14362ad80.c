#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14362ad80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/control/control_14112d9d0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_14362ad80(struct s_14362ad80_0 *a1, struct s_14362ae20_0 *a2)
{
    uint64_t v1;
    int32_t v2, v4, v7;
    uint32_t v3, v6;
    struct s_14362ad80_32 *v5;

    v1 = sub_143858260(a1->f0x9c_32);
    v2 = (uint32_t)sub_140d660f0(a1, 0);
    if (((v2 < 1) | ((uint32_t)v1 == 0)) != 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (struct s_14362ad80_32 *)sub_140565290(a1->f0x9c_32, v3);
        if (v5 != NULL) {
            v6 = v5->f0x9c_32;
            v4 = v4 + 1;
            if ((uint8_t)sub_144da28f0(v6) != 0) {
                sub_14362ae20(a2, sub_144fa1860(v6));
            }
        }
        if (v4 >= (int32_t)v1) break;
        v7 = v3 + 1;
        v3 = v7;
    } while ((int32_t)v3 < v2);
    return;
}

void sub_14362ae20(struct s_14362ae20_0 *a1, struct s_14362ae20_1 *a2)
{
    float v1;
    uint64_t v2;
    uint128_t v3, v4, v5;

    if (a1->f0x0_32 != 1) {
        return;
    }
    if (5.3f > a1->f0x4_f32) {
        a2->f0xe64_8 = a2->f0xe64_8 | 0x10;
    }
    v1 = a1->f0xc_f32;
    if (!(v1 > 0.0f)) {
        v2 = 0x2300000042;
    } else {
        v3 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), 0x435c0000436a0000, u128(0x420c000042840000, 0x420c000042840000));
        v4 = v_select32x4(v_fcmp_olt32x4(v3, u128(0x420c000042840000, 0x420c000042840000)), u128(0x420c000042840000, 0x420c000042840000), v_fmin_x86_32x4(0x437f000043960000, v3));
        v5 = v_ftosi_rtz32x4(v4);
        v2 = v5 | (v_ftosi_rtz32x4(v_fsub32x4(v4, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v5, 31));
    }
    sub_14112d9d0(&g_14ab778d0, (uint32_t)v2, (uint32_t)(v2 >> 32), (uint32_t)v2, (uint32_t)(v2 >> 32), 0);
    return;
}
