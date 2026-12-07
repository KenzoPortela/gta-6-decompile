#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144308ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/task/ai_141549f90.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/task/ai_142093850.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_144308ba0(struct class_1465c7e40 *a1)
{
    uint8_t v1;
    struct s_144308ba0_32 *v2;
    struct s_144308ba0_33 *v3;
    struct s_144308ba0_34 *v4;
    struct s_144308ba0_35 *v5;
    uint32_t v6;
    uint64_t v7, v10;
    struct s_144308ba0_36 *v8;
    struct s_144308ba0_37 *v9;
    struct s_141549fc0_0 *v11;

    v1 = a1->f0x34_8;
    if (v1 == 0 && a1->f0x38_8 != 1) {
        return;
    }
    v2 = (struct s_144308ba0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144308ba0_33 *)v2->f0x10_64;
    if (v3 == NULL || v3->f0x30_8 != 3) {
        return;
    }
    v4 = (struct s_144308ba0_34 *)sub_144db7a60(v2);
    v5 = (struct s_144308ba0_35 *)sub_144dd7510(v4->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x9c_32;
    v7 = sub_140bd28d0(v4, v6);
    if ((uint32_t)v7 == -1) {
        return;
    }
    if (sub_14096f9f0(v5, (uint32_t)v7) == 0) {
        return;
    }
    v8 = (struct s_144308ba0_36 *)sub_144eb3780(v6);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_144308ba0_37 *)sub_140ea58b0(v8->f0x8_64, v8->f0xf40_32, (uint32_t)v7);
    if (v9 == NULL) {
        return;
    }
    v10 = sub_141549f90(v9->f0x20_32);
    if ((uint32_t)v10 == -1) {
        return;
    }
    v11 = (struct s_141549fc0_0 *)sub_144f1bf10(v6);
    if (v11 == NULL) {
        return;
    }
    if (v1 == 0) {
        if (a1->f0x38_8 == 1) {
            if ((uint8_t)sub_144ec04e0(v11, (uint32_t)v10) != 0) {
                sub_142093850(v11, (uint32_t)v10, -1.0f, 0); return;
            }
        }
    } else if ((uint8_t)sub_144ec04e0(v11, (uint32_t)v10) == 0) {
        sub_141549fc0(v11, (uint32_t)v10, -1.0f, 1);
        a1->f0x38_8 = 1;
    }
    return;
}
