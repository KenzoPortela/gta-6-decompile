#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bea2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144bea2a0(void *a1, struct s_144bea2a0_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;
    struct s_144bea2a0_32 *v3;
    uint128_t v4, v5;
    uint8_t local_58[64];

    *(uint128_t *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144bea2a0_32 *)sub_14526e340(local_58);
    if (v3 != NULL) {
        sub_140a8d6a0(*(uint64_u *)(sub_144fa1050(v3->f0x9c_32) + 8), a3, local_58);
        v4 = *(uint128_t *)a4;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
            v5 = (uint32_t)v4;
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)&local_58[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_t *)local_58, *(uint128_u *)&local_58[48])));
        } else {
            *(uint128_t *)a1 = *(uint128_t *)&local_58[48];
        }
    }
    return;
}
