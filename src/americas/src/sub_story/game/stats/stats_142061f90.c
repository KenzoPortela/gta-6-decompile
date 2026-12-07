#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142061f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t sub_142061f90(struct s_142061f90_0 *a1, uint32_t a2, struct s_142061f90_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v6;
    struct s_142061f90_32 *v2;
    struct s_142061f90_33 *v5;
    uint64_t v7;
    uint32_t local_2c;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142061f90_32 *)sub_144e23bb0(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        if (a3 == NULL) {
            return v3;
        }
    } else if ((v2->f0x10_8 & 0x10) != 0 || a3 == NULL || (v2->f0x14_32 & 1) != 0) {
        return v3;
    }
    v4 = a3->f0x10_32;
    if ((int32_t)v4 < 165) {
        if (v4 > 32) {
            if (v4 != 148) {
                return v3;
            }
            return 0;
        }
        if (v4 == 10) {
            v5 = (struct s_142061f90_33 *)sub_144fab120(v1);
            if (v5 == NULL) {
                return v3;
            }
            return (rsi & 0xffffffffffffff00) | (uint8_t)(v5->f0xec_32 != 1);
        }
        if (v4 == 32) {
            v6 = (int32_t)(a2 << 7) >> 25;
            if (v6 != 6 && v6 != 25) {
                return v3;
            }
            sub_140019da0(a3->f0xcc_32, &local_2c);
            if (local_2c != 0x4c9ef866) {
                return 0;
            }
            v7 = sub_1404e2c40(a3->f0xb8_32);
            return ((uint64_t)&local_2c & 0xffffffffffffff00) | ((v7 == (uint64_t)a1) | (v7 == 0));
        }
        if (((uint64_t)0xae000 >> ((uint64_t)v4 & 0x3f)) & 1) {
            return 0;
        }
        if (v4 != 148) {
            return v3;
        }
    } else if (v4 != 165 && v4 - 259 > 1) {
        return v3;
    }
    return 0;
}
