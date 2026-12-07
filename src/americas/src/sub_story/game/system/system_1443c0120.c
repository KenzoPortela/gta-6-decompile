#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c0120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_143853d00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_1443c0120(struct s_143853d00_1 *a1, struct s_1443c0120_1 *a2, float a3)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e3fa30(a2->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143853d00(a2, a1) == 0) {
        return 0;
    }
    v1 = sub_144eb3780(a2->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_144eb37f0(v1 + 64);
    if (((v2 != 0) & (v2 != (uint64_t)a1)) == 0) {
        if (a3 > 0.0f) {
            local_58 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_68, &local_48);
            v3 = v_fsub32x4(local_48, local_38);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = (uint128_t)as_u32(a3 * a3);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
