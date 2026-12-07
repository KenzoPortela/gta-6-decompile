#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141b6f060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"

int32_t sub_141b6f060(struct s_141b6f060_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v6, v8;
    uint8_t v2;
    struct s_144e409c0_0 *v3;
    uint128_t v4, v5, v11, v12;
    struct s_141b6f060_32 *v7;
    struct s_141b6f060_33 *v9;
    struct s_144e409c0_0 *v10;
    struct s_140079270_0 *v13;
    uint128_t local_28;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = a1->f0x30_8;
    if (v2 != 3) {
        if (!(((uint32_t)28 >> ((uint32_t)v2 & 0x1f)) & 1)) {
            return v1;
        }
        v3 = (struct s_144e409c0_0 *)sub_1450bb780(a1->f0x9c_32);
        if (v3 == NULL) {
            return v1;
        }
        sub_144e409c0(v3, &local_28);
        v4 = local_28;
        v5 = v_fmul32x4(v4, v4);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 0.25f)) {
            return v1;
        }
    } else {
        v6 = a1->f0x9c_32;
        v7 = (struct s_141b6f060_32 *)sub_144dd7540(v6);
        if (v7 == NULL || (v7->f0x10_8 & 0x20) == 0) {
            v8 = v6;
        } else {
            v9 = (struct s_141b6f060_33 *)sub_1453fb7b0(v7);
            if (v9 == NULL) {
                v8 = v6;
            } else {
                v10 = (struct s_144e409c0_0 *)sub_1450bb780(v9->f0x9c_32);
                if (v10 == NULL) {
                    v8 = v6;
                } else {
                    sub_144e409c0(v10, &local_28);
                    v11 = local_28;
                    v12 = v_fmul32x4(v11, v11);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.25f) {
                        return 0;
                    }
                    v8 = a1->f0x9c_32;
                }
            }
        }
        v13 = (struct s_140079270_0 *)sub_144d9f7c0(v8);
        if (v13 == NULL) {
            return v1;
        }
        if ((uint8_t)sub_144eea730(v13, 1, 0) != 0) {
            return v1;
        }
    }
    return 0;
}
