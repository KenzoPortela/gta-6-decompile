#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f867b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"

int8_t sub_141f867b0(struct s_141f867b0_0 *a1)
{
    struct s_141f867b0_32 *v1;
    struct s_1452cd0d0_0 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_144ef6160(a1) != 0) {
        return 0;
    }
    v1 = (struct s_141f867b0_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v1 != NULL) {
        if (sub_145491cc0(v1->f0x3f0_32, v1->f0x3f4_8) != 0 && (v1->f0x11_8 & 1) != 0) {
            return 0;
        }
    }
    v2 = (struct s_1452cd0d0_0 *)sub_145311f50(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_1404c2c70(v2);
        if (v3 != 0) {
            local_48 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_58, &local_38);
            v4 = *(uint128_t *)((void *)a1 + 80);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v4, v_fsub32x4(local_28, local_38)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            return !(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))));
        }
    }
    return 0;
}
