#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145805ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_145805ea0(struct s_145805ea0_0 *a1)
{
    uint32_t v1, v4;
    struct s_145805ea0_32 *v2;
    bool v3;
    uint128_t v5, v7;
    uint8_t v6;
    int32_t v8;
    uint8_t local_30[8];
    uint128_t local_28;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_145805ea0_32 *)sub_144d9f7c0(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = v1;
    } else {
        sub_141083180(v2->f0x8_64, local_30, (void *)v2 + 5264, v2->f0x1318_32);
        if (*(float_u *)&local_30[4] > 0.101f) {
            return 1;
        }
        v4 = a1->f0x9c_32;
    }
    sub_144e40a00(sub_1450bb780(v4), &local_28);
    v5 = local_28;
    v6 = 1;
    v7 = v_fmul32x4(v5, v5);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.0625f) {
        return v6;
    }
    if (v3) {
        return 0;
    }
    v8 = v2->f0x16f0_32;
    if (v8 < -530524) {
        if (v8 > -668482598) {
            if (v8 == -668482597 || v8 == -590717633) {
                return v6;
            }
        } else if (v8 == -1115154469 || v8 == -762290521) {
            return v6;
        }
    } else if (v8 < 834330132) {
        if (v8 == -530524 || v8 == 147004056) {
            return v6;
        }
    } else if (v8 == 834330132 || v8 == 898879241 || v8 == 1687431867) {
        return v6;
    }
    return 0;
}
