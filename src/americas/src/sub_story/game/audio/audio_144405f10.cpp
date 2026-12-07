#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144405f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/audio/audio_144405e80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146613010::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144405f10_32 *v1;
    struct s_144405f10_33 *v2;
    uint64_t v3;

    v1 = (struct s_144405f10_32 *)sub_144e6ea20(a2, this->f0x14_32);
    v2 = (struct s_144405f10_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v2 == NULL) {
        return 0;
    }
    if (v1 == NULL) {
        return 1;
    }
    v3 = ((uint64_t)(sub_14106b3a0(v1->f0x9c_32)));
    if (v3 != 0) {
        return sub_1412c7460(v2->f0x9c_32, ((void *)(v3 + 16)));
    }
    return 0;
}
