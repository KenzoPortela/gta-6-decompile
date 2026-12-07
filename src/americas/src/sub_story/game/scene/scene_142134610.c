#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142134610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_143d4aea0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"

int8_t sub_142134610(struct class_1466beb80 *a1, struct s_142134610_1 *a2, struct s_142134610_2 *a3)
{
    uint32_t v1, v5, v10;
    struct s_142134610_32 *v2;
    uint64_t v3, v11, v12;
    void *v4, *v6;
    uint128_t v7, v8, v9;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a3 == NULL || a3->f0x8_32 != 1) {
        return 0;
    }
    if ((int8_t)a1->f0x2d8_8 < 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_142134610_32 *)sub_144edc640(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144eb3550(v1);
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)(v3 + 128);
    if ((uint8_t)sub_144dd09e0(v4, 3) == 0) {
        return 0;
    }
    if ((uint32_t)sub_144dc3fa0(v4, 3) < 3000) {
        return 0;
    }
    v5 = *(uint32_u *)&g_14abbef40 - v2->f0x20_32;
    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, &local_68);
    if (v5 < 6001) {
        v6 = (void *)a3 + 240;
        v7 = v_fsub32x4(local_68, *(uint128_u *)v6);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 2500.0f) {
            return 0;
        }
        sub_144fe3300(a2, &local_68, &local_6c);
        v10 = local_6c;
        local_48 = *(uint128_t *)v6;
        v11 = sub_1410479a0(&local_48, v10, 20.0f, 20.0f);
        if (v5 < 3001) {
            return 0;
        }
        if ((uint8_t)v11 != 0) {
            return 0;
        }
    } else {
        sub_144fe3300(a2, &local_68, &local_6c);
    }
    sub_14126bd20((void *)a1 + 592);
    if ((*(uint8_t *)(a1->f0x2a0_64 + 256) & 0x40) == 0) {
        v12 = sub_14126f6e0(a1->f0x20_64, a1->f0x68_32);
        sub_143d4aea0(a2, a3, *(uint8_t *)(v12 == 0 ? (uint64_t)a3 + 20 : v12 + 960) == 2);
        return 1;
    }
    return 0;
}
