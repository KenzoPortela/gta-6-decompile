#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14373fee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int8_t class_1465edd60::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373fee0_32 *v1;
    uint32_t v2;
    struct s_14373fee0_33 *v3;
    struct s_14373fee0_34 *v4;
    struct s_14373fee0_35 *v5;
    uint64_t v6;

    v1 = (struct s_14373fee0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14373fee0_33 *)sub_144e23bb0(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x10_8 & 1) != 0) {
        v4 = (struct s_14373fee0_34 *)sub_144da10f0(v2);
        if (v4 != NULL) {
            v5 = (struct s_14373fee0_35 *)sub_145203960(((void *)(v4->f0x650_64)), ((void *)(v4->f0x660_64)), 114, 1);
            if (v5 != NULL) {
                v6 = sub_1407cd910(v5->f0xb10_32);
                return (uint8_t)v6 ^ 1;
            }
        }
    }
    return 0;
}
