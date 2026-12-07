#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444025c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f790.h"
#include "americas/src/sub_story/game/audio/audio_142969520.h"
#include "americas/src/sub_story/game/audio/audio_144402530.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int32_t class_146614d50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444025c0_32 *v1;
    uint32_t v2;
    struct s_1444025c0_33 *v3;
    uint128_t v4;

    v1 = (struct s_1444025c0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1444025c0_33 *)sub_144e726b0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = sub_142969520(v3->f0x8_64, v3->f0x154_32);
            v2 = as_f32((uint32_t)v4) > this->f0x10_f32;
        }
    }
    return v2;
}
