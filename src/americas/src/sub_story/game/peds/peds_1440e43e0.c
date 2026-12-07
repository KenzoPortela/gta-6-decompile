#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440e43e0.h"

int8_t sub_1440e43e0(struct s_1440e43e0_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = a1->f0x50_16;
    if ((v1 & 1) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 48))) & 7) != 0 && ((a2 == 1) | ((v1 & 4) == 0)) == 0) {
            return !(*(float_u *)&g_149aa33c4 > a1->f0x38_f32 - a1->f0x8_f32);
        }
    }
    return 0;
}
