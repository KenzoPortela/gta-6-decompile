#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14147a270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/audio/audio_14147a440.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

int32_t sub_14147a270(struct s_14147a270_0 *a1, struct s_14147a270_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2, v7;
    uint128_t v3, v4, v6;
    float v5;
    void *v8;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];
    uint8_t local_48[16];

    if (a3 == -1) {
        v1 = sub_1450e1ce0(a2->f0x9c_32, a1, 1, 1, 0);
        v2 = (uint32_t)sub_1450e1670(a2, (uint32_t)v1, 13);
    } else {
        v2 = a3;
    }
    if (v2 == -1 || a2->f0xfa_8 != 5) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(a1->f0x9c_32, 117) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140803cf0(a2, v2, 45) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14147a440(a2, a1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0) != 0) {
        return 0;
    }
    if (a4 == 0) {
        sub_144e40a00(sub_1450bb780(a2->f0x9c_32), local_88);
        v3 = *(uint128_t *)local_88;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = *(float_u *)&g_149e41320;
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v5 * v5) {
            return 0;
        }
    }
    v7 = *(uint32_u *)&g_149e41324;
    *(uint128_t *)local_88 = 0;
    v8 = (void *)a1 + 112;
    local_68 = *(uint128_t *)v8;
    sub_144dc3790(&local_68, local_48);
    if ((uint8_t)sub_14158c8d0(a2, a1, local_48, v7, local_88, 1, 0) != 0) {
        local_78 = *(uint128_t *)v8;
        sub_144dc3790(&local_78, local_58);
        return (uint32_t)!(*(float_u *)&g_149e4131c > *(float_u *)&local_58[8] - *(float_u *)&local_88[8]);
    }
    return 0;
}
