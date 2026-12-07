#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142049b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int32_t class_1464ece30::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_142049b40_32 *v1;
    struct s_142049b40_33 *v2;
    uint64_t v3;

    v1 = (struct s_142049b40_32 *)sub_144e6ea20(a2, this->f0xc_32);
    if (v1 != NULL) {
        v2 = (struct s_142049b40_33 *)sub_144fc0920(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_144fc0990(v2->f0x24_32, ((void *)(v2->f0x28_64)), this->f0x10_8)));
            if (v3 != 0) {
                sub_144ed0120(a3, this->f0x8_32, ((void *)(v3)));
                return ((uint64_t)this & 0xffffffffffffff00) | 1;
            }
        }
    }
    sub_144ed0120(a3, this->f0x8_32, 0);
    return 0;
}
