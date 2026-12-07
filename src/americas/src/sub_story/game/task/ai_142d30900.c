#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d30900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t sub_142d30900(uint64_t a1, struct s_142d30900_1 *a2)
{
    uint32_t v1, v5;
    struct s_142d30900_32 *v2;
    struct s_142d30900_33 *v3;
    struct s_142d30900_35 *v4;
    struct s_144f3ea40_0 *v6;
    uint64_t v7;
    struct s_142d30900_34 *v8;
    void *v9, *v10;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142d30900_32 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        v3 = (struct s_142d30900_33 *)v2->f0x898_64;
        if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 0) {
            if (sub_145234970(v3, 0, 0) == (uint64_t)a2) {
                v4 = (struct s_142d30900_35 *)sub_144fe39f0(v3->f0x9c_32);
                v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                if (v4 == NULL) {
                    return v5;
                }
                v6 = (struct s_144f3ea40_0 *)v4->f0x78_64;
                if (sub_144eb7510(v6, 470) != 0) {
                    return 0;
                }
                v7 = sub_144eb7510(v6, 471);
                if (v7 == 0) {
                    return v5;
                }
                return 0;
            }
        }
    }
    v8 = (struct s_142d30900_34 *)sub_144da10f0(v1);
    if (v8 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v9 = (void *)v8->f0x650_64;
    v10 = (void *)v8->f0x660_64;
    if (sub_145203960(v9, v10, 218, 1) != 0) {
        return 0;
    }
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (sub_145203960(v9, v10, 221, 1) != 0) {
        return 0;
    }
    v7 = sub_145203960(v9, v10, 264, 1);
    if (v7 == 0) {
        return v5;
    }
    return 0;
}
