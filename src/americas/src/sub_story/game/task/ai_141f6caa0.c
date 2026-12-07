#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6caa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"

int32_t sub_141f6caa0(void *a1, struct s_1402eb370_0 *a2, uint8_t a3)
{
    struct s_141f6caa0_32 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_38;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_141f6caa0_32 *)sub_1402eb370(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (a3 != 0) {
        if ((uint8_t)sub_140363a10(v1) == 0 && v1->f0xb258_32 - 1 >= 4 && (v1->f0xaca8_8 & 1) == 0) {
            return 0;
        }
    }
    ((void * (*)(FD_ANYARGS))sub_140d141a0)(v1, 1,   &v2);
    v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) * as_f32((uint32_t)v2));
    sub_140d141e0(v1, &local_38);
    v4 = v_fsub32x4(*(uint128_t *)a1, local_38);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
}
