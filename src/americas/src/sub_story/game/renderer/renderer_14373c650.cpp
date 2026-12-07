#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373c650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/scene/scene_142ceb030.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int8_t class_146357a60::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t r12;
    struct s_14373c650_32 *v1;
    uint32_t v2, v5, v10;
    struct s_14373c650_33 *v3;
    struct s_14373c650_34 *v4;
    int32_t v6;
    uint64_t v7, v8;
    struct s_14373c650_35 *v9;
    struct s_14373c650_36 *v11;

    v1 = (struct s_14373c650_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (this->f0x18_8 != 1) {
        v3 = (struct s_14373c650_33 *)sub_144e58980(v2);
    } else {
        v3 = (struct s_14373c650_33 *)sub_1409ebe80(v2);
    }
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14373c650_34 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = v4->f0x8_64;
        v8 = sub_144db6280(v7);
        if (v5 >= (uint32_t)v8) break;
        v9 = (struct s_14373c650_35 *)sub_145305110(v7, v5);
        if (v9 == NULL) goto continue_b20;
        r12 = (r12 & 0xffffffffffffff00) | 1;
        if (this->f0x14_8 == 1) {
            v10 = v9->f0x30_32;
            if ((v10 >> 13) & 1) {
                r12 = ((uint64_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (this->f0x15_8 ^ 1));
            }
        }
        if (this->f0x16_8 == 1) {
            v11 = (struct s_14373c650_36 *)sub_1451eddb0(v7, v5);
            if (v11 != NULL) {
                r12 = (r12 & 0xffffffffffffff00) | ((uint8_t)r12 & ((v11->f0x1f_8 & 2) == 0));
            }
        }
        if (this->f0x17_8 != 1) {
            if ((uint8_t)r12 == 0) goto continue_b20;
        } else if ((((uint8_t)sub_1438471b0(v3, v5) ^ 1) & (uint8_t)r12) == 0) goto continue_b20;
        v6 = v6 + (uint32_t)(sub_1410eabc0(v3->f0x9c_32, v5, 0, 0) == 0);
    continue_b20:
        v5 = v5 + 1;
    }
    return v6 > 0;
}
