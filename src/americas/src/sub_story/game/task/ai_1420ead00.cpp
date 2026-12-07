#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420ead00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"

int8_t class_146606830::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ead00_32 *v1;
    struct s_1403f2020_0 *v2;
    struct s_1420ead00_33 *v3;
    uint32_t v4;
    struct s_144fe0ba0_0 *v5;
    uint64_t v6, v7;
    uint8_t v8;
    uint32_t local_1c;

    v1 = (struct s_1420ead00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1403f2020_0 *)sub_144fc0920(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    local_1c = 3;
    v3 = (struct s_1420ead00_33 *)sub_1403f2020(v2, &local_1c);
    if (v3 == NULL || v3->f0x30_8 != 3) {
        return 0;
    }
    v4 = this->f0x14_32;
    if (((v4 != 0) & (((uint8_t)v4 & 1) == 0)) != 0) {
        if (((uint8_t)v4 & 2) == 0) {
            return 0;
        }
    } else {
        v5 = (struct s_144fe0ba0_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v5 != NULL) {
            v6 = sub_144fe0ba0(v5, v3->f0x9c_32);
            if ((uint8_t)v6 != 0) {
                return 1;
            }
        }
        if ((((uint8_t)v4 & 2) == 0) ^ (v4 == 0)) {
            return 0;
        }
    }
    v7 = sub_144fe0a80(v3, v1);
    v8 = 1;
    if ((uint8_t)v7 != 0) {
        return v8;
    }
    return 0;
}
