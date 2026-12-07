#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144425890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144425800.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int8_t class_1466047f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144425890_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144425890_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_144da10f0(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = sub_144e92640(((struct s_1404e0980_0 *)(v2 + 288)), 100);
            return (uint32_t)v3 != -1;
        }
    }
    return 0;
}
