#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b64b0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_145513db0.h"

void sub_1413b64b0(void)
{
    uint32_t v1, v4, v5;
    float v2, v6;
    int32_t v3;
    uint128_t v7, v8, v9, v10;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_149e25664;
    if (v1 == 0) {
        return;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v2 = *(float_u *)&g_149e25668;
    v3 = v1 - *(uint32_u *)&g_14abbef50;
    v4 = ~(v3 >> 31) & v3;
    *(uint32_u *)&g_149e25664 = v4;
    if (!(v2 > 0.0f)) {
        v5 = v4;
    } else {
        sub_145513db0(&local_18);
        v6 = *(float_u *)&g_149e25668;
        v7 = v_fsub32x4(local_18, *(uint128_u *)&g_149274000);
        v8 = (uint128_t)as_u32(v6 * v6);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint32_u *)&g_149e25664 = 0;
            v5 = 0;
        } else {
            v5 = *(uint32_u *)&g_149e25664;
        }
    }
    if (v5 == 0) {
        *(uint32_u *)&g_149e25668 = 0;
    }
    return;
}
