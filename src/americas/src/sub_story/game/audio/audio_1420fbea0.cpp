#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420fbea0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f980.h"
#include "americas/src/sub_story/game/audio/audio_1411ad0b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144ec0fc0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

int8_t class_14662abd0::vf24()
{
    uint32_t v1;
    struct s_1420fbea0_33 *v2;
    float v3;
    uint128_t v4, v8, v9, v10, v11;
    uint64_t v5;
    uint8_t v6;
    bool v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_1420fbea0_33 *)sub_144e2a2d0(v1);
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_144ec0fc0)(sub_144f124c0(((void *)(v2->f0x30_64)), 0),   &v4);
        v3 = as_f32((uint32_t)v4);
    }
    v5 = sub_1401a2cc0(this->f0x14_32, ((struct s_140837590_37 *)(this->f0x18_64)));
    if ((uint8_t)v5 == 0) {
        v6 = 1;
        if (v3 == 0.0f) {
            return v6;
        }
        v7 = f32_unordered(v3, 1.0f);
        if (!f32_lessgreater(v3, 1.0f) && !v7) {
            return v6;
        }
    }
    sub_144ec37c0(&local_38);
    local_58 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
    sub_144dc3790(&local_58, &local_48);
    v8 = v_fsub32x4(local_38, local_48);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = sub_14049f980();
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) >= as_f32((uint32_t)v11);
}
