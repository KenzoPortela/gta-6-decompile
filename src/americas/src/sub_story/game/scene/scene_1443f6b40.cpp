#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1443f6b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/system/system_14048a0a0.h"
#include "americas/src/sub_story/game/scene/scene_140529da0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/stats/stats_140d8a980.h"
#include "americas/src/sub_story/game/scene/scene_1443f6ad0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_146619a50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f6b40_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_1443f6b40_33 *v3;
    struct s_1443f6b40_34 *v7;
    struct s_1443f6b40_35 *v8;
    uint64_t v9;

    v1 = (struct s_1443f6b40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = this->f0x18_32;
        if (v2 != 0) {
            v3 = (struct s_1443f6b40_33 *)sub_140529da0(v1->f0x9c_32);
            if (v3 != NULL && v3->f0x190_32 == v2) {
                v4 = v3->f0x194_32;
                if (v4 == 0) {
                    v5 = 0xffffffff;
                } else {
                    v5 = (uint32_t)sub_144dc06c0(v4) - 1;
                }
                return this->f0x1c_32 - 1 >= v5;
            }
        }
        v6 = v1->f0x9c_32;
        if (this->f0x20_8 != 1) {
            v7 = (struct s_1443f6b40_34 *)sub_144f3e9a0(v6, 0, 0xffffffff);
        } else {
            v7 = (struct s_1443f6b40_34 *)sub_140558120(v6, 1);
        }
        if (v7 != NULL) {
            return sub_140d8a980(((void *)(v7->f0x138_64)), v7->f0x140_16);
        }
    }
    v8 = (struct s_1443f6b40_35 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v8 != NULL && v8->f0x30_8 == 4) {
        v9 = sub_14059ed10(v8);
        if ((uint8_t)v9 != 0) {
            return 1;
        }
    }
    return 0;
}
