#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204b1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int32_t class_1463566e0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14204b1e0_32 *v1;
    uint64_t v2, v6;
    struct s_14204b1e0_33 *v3;
    uint32_t v4, v7, v8;
    struct s_14204b1e0_34 *v5;

    v1 = (struct s_14204b1e0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f01400(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14204b1e0_33 *)sub_14060bdf0(v2 + 16, 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_14204b1e0_34 *)sub_144db7b80(v4);
    if (v5 != NULL) {
        v6 = sub_144db7b40(v4);
        v7 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v6 != 0) {
            return v7;
        }
        v8 = v5->f0x14_32;
        if ((uint8_t)sub_1401781c0(v8) != 0) {
            return v7;
        }
        return (v8 & 0x10) >> 4;
    }
    return 0;
}
