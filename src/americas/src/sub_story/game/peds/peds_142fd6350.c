#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd6350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t sub_142fd6350(struct s_14105cf60_0 *a1, struct s_142fd6350_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_142fd6350_32 *v3;
    struct s_142fd6350_33 *v4;
    uint128_t v6;
    uint8_t local_88[32];
    uint8_t local_68[72];

    v1 = (uint32_t)sub_14105cf50(a1, local_68, 8);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(local_88 + (v2 << 3) + 32);
        if (v3 == NULL) goto continue_b8;
        v4 = (struct s_142fd6350_33 *)v3->f0x20_64;
        if (v4 == NULL) goto continue_b8;
        v5 = sub_144ead9e0(v4->f0x264_32);
        if ((uint8_t)v5 != 0) break;
        v6 = v_fsub32x4(*(uint128_t *)((void *)v4 + 64), *(uint128_u *)((void *)v4 + 48));
        if (!(a2->f0x0_f32 > as_f32((uint32_t)v6)) || !(a2->f0x4_f32 > as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)))) goto continue_b8;
        if (a2->f0x8_f32 > as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2))) {
            return 1;
        }
    continue_b8:
        v2 = v2 + 1;
    } while (v1 != v2);
    return 0;
}
