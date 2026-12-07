#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419cb9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint128_t sub_1419cb9f0(struct s_14096d100_1 *a1, struct s_14096d100_0 *a2, uint32_t a3, uint8_t a4)
{
    uint128_t v1, v2, v3;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    local_28 = u128(0x3f80000000000000, 0x0);
    sub_14096d100(a2, a1, local_48, &local_28, a3, 0);
    local_38 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_38, local_58);
    if (a4 != 0) {
        *(uint32_u *)&local_58[8] = 0;
        *(uint32_u *)&local_48[8] = 0;
    }
    v1 = v_fsub32x4(*(uint128_t *)local_58, *(uint128_u *)local_48);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
}
