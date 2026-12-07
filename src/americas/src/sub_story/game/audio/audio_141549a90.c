#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141549a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eaf30.h"
#include "americas/src/sub_story/game/task/ai_1428407d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

int32_t class_1464a6520__vf173(uint64_t a1, struct s_141549a90_1 *a2)
{
    struct s_140088980_1 *v1;
    struct s_141549a90_32 *v2;
    uint8_t v3;
    struct s_141549a90_33 *v4;
    struct s_1454c5750_0 *v5;
    struct s_141549a90_34 *v6;
    uint64_t v7;
    uint32_t v8;

    v1 = (struct s_140088980_1 *)a2->f0x0_64;
    if ((uint8_t)sub_144edd090(v1, ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1) == 0) {
        return 1;
    }
    v2 = (struct s_141549a90_32 *)a2->f0x38_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_141549a90_33 *)sub_144da10f0(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_1454c5750_0 *)sub_144f3ea40(v4->f0x650_64, 114);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = (struct s_141549a90_34 *)sub_1454c5750(v5);
                if (v6 == NULL) {
                    v3 = 0;
                } else {
                    v3 = v6->f0x3b_8 & 1;
                }
            }
        }
    }
    v7 = sub_1428407d0(v1, v2);
    v8 = (uint8_t)sub_1413eaf30(v1, v2) != 0 ? (uint32_t)56 : 1;
    return v3 != 0 ? 56 : ((uint8_t)v7 != 0 ? 56 : v8);
}
