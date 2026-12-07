#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e4bc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1412d1470.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/text/text_145e4bc50.h"

int8_t class_1466114b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1412d1470_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1412d1470_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1412d1470(v1, 3, 0, 1);
        v2 = this->f0x14_8 == (uint8_t)v3;
    }
    return v2;
}
