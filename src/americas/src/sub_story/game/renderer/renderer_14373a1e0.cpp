#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373a1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/task/ai_142cee590.h"
#include "americas/src/sub_story/game/task/ai_142cff180.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int8_t class_1463550c0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14373a1e0_32 *v1;
    uint64_t v2, v5;
    struct s_14373a1e0_33 *v3;
    struct s_142d00f90_0 *v4;
    uint8_t v6;

    v1 = (struct s_14373a1e0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_142cc3ee0(a2->f0x80_64);
    if (this->f0x1a_8 != 1) {
        v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
        if (v2 == 0) {
            return 0;
        }
        v3 = (struct s_14373a1e0_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v2 + 16)));
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_142d00f90_0 *)v3->f0x1020_64;
    } else {
        v4 = (struct s_142d00f90_0 *)sub_140bf3140(v1);
    }
    if (v4 != NULL) {
        v5 = sub_142d00f90(v4, this->f0x14_32);
        v6 = this->f0x19_8;
        return ((int32_t)v5 >= this->f0x18_8) & (((int32_t)v5 <= v6) | (v6 == 0));
    }
    return 0;
}
