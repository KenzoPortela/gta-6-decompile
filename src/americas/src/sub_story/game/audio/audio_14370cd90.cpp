#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370cd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/audio/audio_14370cd40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t class_1464fe630::vf11(struct s_14004dc20_0 *a2, struct s_14370cd90_2 *a3)
{
    struct s_14370cd90_32 *v1;
    struct s_14370cd90_33 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = (struct s_14370cd90_32 *)sub_144e6ea00(a2, this->f0x20_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14370cd90_33 *)sub_144db7b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x54c_32;
    if (v3 != 0 && a3->f0x2b58_32 == 1) {
        v4 = a3->f0xb1b4_32;
        v5 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v4, (uint32_t)v5) <= 0x240c83ff) {
            return sub_144e3f250(v3, v4);
        }
    }
    return 0;
}
