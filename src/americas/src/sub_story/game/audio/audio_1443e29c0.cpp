#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e29c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/audio/audio_1443e2970.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146600050::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e29c0_32 *v1;
    uint8_t v2, v4;
    struct s_1443e29c0_33 *v3;

    v1 = (struct s_1443e29c0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1443e29c0_33 *)v1->f0x20_64;
        if (v3 == NULL || v3->f0x60_64 == 0) {
            v4 = 0;
        } else {
            v4 = 1;
            v1 = (struct s_1443e29c0_32 *)sub_142617590(v1, this->f0x14_32, 1);
        }
        v2 = (uint8_t)(uint64_t)v1 & v4;
    }
    return v2;
}
