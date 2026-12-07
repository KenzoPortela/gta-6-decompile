#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140423060.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_140423060(void *a1, struct s_144fa06b0_0 *a2, float a3)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (uint128_t)as_u32(a3 * a3);
    local_58 = *(uint128_t *)a1;
    sub_144dc3790(&local_58, &local_38);
    sub_144fa06a0(a2, &local_48);
    v2 = v_fsub32x4(local_48, local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v_shuffle32x4(v1, v1, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
