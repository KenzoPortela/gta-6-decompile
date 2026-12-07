#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451580f0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"

void sub_1451580f0(void *a1, struct s_1451580f0_1 *a2, float a3, float a4)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = a2->f0x114_32;
    if (v1 > 3 || v1 == 2) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)((void *)a2 + 48);
        v4 = (uint128_t)as_u32(a3);
        v5 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)((void *)a2 + 32), v3), v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3);
        v6 = (uint128_t)as_u32(a4);
        v2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)((void *)a2 + 112), v5), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5);
    }
    *(uint128_t *)a1 = v2;
    return;
}
