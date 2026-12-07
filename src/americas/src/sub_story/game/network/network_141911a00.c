#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141911a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141911ab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_141911a00(struct s_141911a00_0 *a1, void *a2, float a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, local_58);
    if (a4 != 0) {
        v2 = sub_141911ab0(a1->f0x30_8, a1->f0x9c_32);
        *(float_u *)&local_58[8] = *(float_u *)&local_58[8] - as_f32((uint32_t)v2);
    }
    v3 = v_fsub32x4(v1, *(uint128_u *)local_58);
    v4 = (uint128_t)as_u32(a3 * a3);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
