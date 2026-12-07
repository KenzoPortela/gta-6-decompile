#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3c6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t class_1463725b0__vf12(uint64_t a1, struct s_142d3c6f0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_142d3c6f0_32 *v2;
    struct s_144f3ea40_0 *v4;
    struct s_145234970_0 *v5;
    struct s_142d3c6f0_34 *v6;
    struct s_142d3c6f0_33 *v7;
    void *v8, *v9;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142d3c6f0_32 *)sub_144da10f0(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = (struct s_144f3ea40_0 *)v2->f0x650_64;
    if (sub_144f3ea40(v4, 33) != 0) {
        return v3;
    }
    v5 = (struct s_145234970_0 *)sub_144dd7510(v1);
    if (v5 == NULL) {
        if (sub_145203960(v4, v2->f0x660_64, 157, 1) != 0) {
            return 0;
        }
        v6 = (struct s_142d3c6f0_34 *)sub_144dd7540(v1);
        if (v6 == NULL || (v6->f0x10_8 & 0x20) == 0) {
            return v3;
        }
        if (v6->f0x898_64 == 0) {
            return v3;
        }
    } else {
        v7 = (struct s_142d3c6f0_33 *)sub_144da10f0(v1);
        v8 = (void *)v7->f0x650_64;
        v9 = (void *)v7->f0x660_64;
        if (sub_145203960(v8, v9, 498, 1) == 0) {
            if (sub_145203960(v8, v9, 501, 1) == 0) {
                if (sub_145234970(v5, 0, 0) == (uint64_t)a2) {
                    return v3;
                }
            }
        }
    }
    return 0;
}
