#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c4770.h"
#include "americas/src/sub_story/game/audio/audio_140e04e90.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"

int8_t sub_1454c4770(void *a1, uint128_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_1454c4790(&local_18, a2, a3);
}

int8_t sub_1454c4790(void *a1, float a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10;
    uint32_t v7;
    uint128_t local_58;
    uint128_t local_48;

    if (a3 != NULL) {
        local_58 = *(uint128_t *)a3;
    } else {
        sub_144ebabe0(&local_58);
    }
    v1 = v_fsub32x4(local_58, *(uint128_u *)a1);
    v2 = (uint128_t)as_u32(a2 * a2);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    sub_140e04e90(&local_48);
    v6 = local_48;
    v7 = movemask32x4(v_fcmp_oeq32x4(v6, 0));
    if ((~(uint8_t)v7 & 7) != 0) {
        v8 = v_fsub32x4(v6, *(uint128_u *)a1);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}
