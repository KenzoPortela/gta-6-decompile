#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142106470.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t sub_142106470(struct s_142106470_0 *a1)
{
    uint32_t v1, v4, v10;
    struct s_142106470_32 *v2;
    struct s_142106470_33 *v3;
    float v5, v9;
    uint128_t v6, v7, v8;
    struct s_142106470_34 *v11;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142106470_32 *)sub_144dd1230(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142106470_33 *)sub_144e63d10(v1);
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((v3->f0x234_8 & 0x40) != 0) {
        return v4;
    }
    if ((v2->f0x10_8 & 1) == 0) {
        return 0;
    }
    if (v2->f0x14_32 == 0) {
        v5 = -100000000.0f;
    } else {
        v5 = as_f32(v2->f0x18_32);
    }
    v6 = *(uint128_t *)((void *)a1 + 112);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    v9 = v5 - as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
    if (v9 > as_f32((uint32_t)sub_140f0b590(a1, 0, 0))) {
        return v4;
    }
    v10 = a1->f0x9c_32;
    v11 = (struct s_142106470_34 *)sub_1450f21c0(v10);
    if ((uint8_t)sub_144ead4e0(v11->f0x8_64, v11->f0x28_64) != 0) {
        if (*(uint32_u *)(sub_1450f21c0(v10) + 1216) == 0) {
            return v4;
        }
    }
    return 0;
}
