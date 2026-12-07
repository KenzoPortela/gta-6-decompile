#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213f430.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

int8_t sub_14213f430(void *a1, uint32_t a2, void *a3, uint8_t a4)
{
    struct s_14213f430_33 *v1;
    uint128_t v2, v4;
    uint32_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a1;
    sub_144dc3790(&local_38, &local_48);
    v1 = *(ptr_u *)(sub_144dd79f0(a2) + 4584);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint128_t *)((void *)v1 + 0x27d0);
    v3 = movemask32x4(v_fcmp_oeq32x4(v2, 0));
    if ((~(uint8_t)v3 & 7) == 0) {
        if (v1->f0x24a0_8 != 1) {
            return 0;
        }
        sub_14022bfc0((void *)v1 + 9104, &local_28);
        v2 = local_28;
    }
    v4 = v_fsub32x4(v2, local_48);
    if (a4 != 0) {
        v4 = v_shuffle32x4(v4, 0, 0, 1, 6, 3);
    }
    *(uint128_t *)a3 = v4;
    return 1;
}
