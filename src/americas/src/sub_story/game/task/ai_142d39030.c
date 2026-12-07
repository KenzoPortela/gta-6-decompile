#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d39030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t class_1463734b0__vf12(uint64_t a1, struct s_142d39030_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v4;
    struct s_142d39030_32 *v2;
    struct s_142d39030_35 *v3;
    struct s_142d39030_33 *v5;
    struct s_144f3ea40_0 *v6;
    struct s_142d39030_34 *v7;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142d39030_32 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        v3 = (struct s_142d39030_35 *)sub_144da10f0(v1);
        if (v3 == NULL) {
            v4 = (rsi & 0xffffffffffffff00) | 1;
        } else {
            v4 = (rsi & 0xffffffffffffff00) | (uint8_t)(sub_145203960(v3->f0x650_64, v3->f0x660_64, 264, 1) == 0);
        }
    } else {
        if (sub_145234970(v2, 0, 0) != (uint64_t)a2) {
            return 0;
        }
        v5 = (struct s_142d39030_33 *)sub_144fe39f0(v2->f0x9c_32);
        if (v5 == NULL) {
            return 1;
        }
        v6 = (struct s_144f3ea40_0 *)v5->f0x78_64;
        if (sub_144eb7510(v6, 479) == 0) {
            if (sub_144eb7510(v6, 462) == 0) {
                if (sub_144eb7510(v6, 516) == 0) {
                    if (sub_144eb7510(v6, 518) == 0) {
                        if (sub_144eb7510(v6, 517) == 0) {
                            return 1;
                        }
                    }
                }
            }
        }
        v7 = (struct s_142d39030_34 *)sub_144da10f0(v1);
        if (v7 == NULL) {
            v4 = 1;
        } else {
            v4 = sub_144f3ea40(v7->f0x650_64, 33) != 0;
        }
    }
    return v4;
}
