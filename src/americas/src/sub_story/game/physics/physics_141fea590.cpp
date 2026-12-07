#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fea590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

int8_t class_146399310::vf24()
{
    struct s_141fea590_32 *v1;
    uint32_t v2;

    v1 = (struct s_141fea590_32 *)sub_1451ad2b0(this->f0x2a78_32);
    if (v1 == NULL) {
        return 1;
    }
    if ((this->f0xb26e_8 & 2) == 0) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e23920(v2) == 0) {
            v1 = (struct s_141fea590_32 *)sub_144eb1320(v2);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
