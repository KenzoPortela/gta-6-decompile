#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144421df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/text/text_144421d80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int8_t class_146606170::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144421df0_32 *v1;
    struct s_144ffa120_0 *v2;
    uint64_t v3;
    struct s_144421df0_33 *v4;
    uint32_t v5, v6;
    uint8_t v7;

    v1 = (struct s_144421df0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_144421df0_33 *)sub_144ffa120(v2, ((void *)(v3)));
    if (v4 != NULL) {
        v5 = (v4->f0x215_8 & 2) != 0 ? *(uint32_u *)&g_14abbef40 - v4->f0x1a8_32 : 0;
        if (v5 >= this->f0x18_32) {
            v6 = this->f0x1c_32;
            v7 = 1;
            if (v6 == 0 || v5 <= v6) {
                return v7;
            }
        }
    }
    return 0;
}
