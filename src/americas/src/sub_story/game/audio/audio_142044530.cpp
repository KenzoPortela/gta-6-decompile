#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142044530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int32_t class_1464fce90::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbp;
    struct s_142044530_32 *v1;
    struct s_142044530_33 *v2;
    void *v3;
    uint32_t v4, v5;
    struct s_142044530_34 *v6;
    float v7;
    struct s_142044530_35 *v8;
    struct s_142044530_36 *v9;

    v1 = (struct s_142044530_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        rbp = 0;
        return rbp;
    }
    v2 = (struct s_142044530_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 == NULL) {
        rbp = 0;
        return rbp;
    }
    v3 = ((char *)((void *)v2)) + 64;
    v4 = 0;
    for (;;) {
        v5 = (uint32_t)sub_144db6280(v2->f0x8_64);
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v4 < v5);
        if (v4 >= v5) {
            return rbp;
        }
        v6 = (struct s_142044530_34 *)sub_144db6390(v3, v4);
        if (v6 == NULL) goto continue_b7;
        if (this->f0x18_8 == 0) {
            if ((uint8_t)sub_144da28f0(v6->f0x9c_32) != 0) goto continue_b7;
        }
        v7 = this->f0x14_f32;
        if (0.0f >= v7) {
            if ((uint8_t)sub_1450a0e20(v6, 0) != 0) {
                return rbp;
            }
        } else {
            v8 = (struct s_142044530_35 *)sub_144da10f0(v6->f0x9c_32);
            if (v8 == NULL) goto continue_b7;
            v9 = (struct s_142044530_36 *)sub_145203960(((void *)(v8->f0x650_64)), ((void *)(v8->f0x660_64)), 398, 1);
            if (v9 == NULL) goto continue_b7;
            if (v9->f0xd8_f32 >= v7) {
                return rbp;
            }
        }
    continue_b7:
        v4 = v4 + 1;
    }
}
