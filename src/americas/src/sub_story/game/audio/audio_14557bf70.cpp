#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14557bf70.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_143713fb0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"

int8_t class_1464fad30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14557bf70_32 *v1;
    struct s_14557bf70_33 *v2;
    uint8_t v3;

    v1 = (struct s_14557bf70_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)(v1->f0xfa_8 - 5) <= 1) {
        v2 = (struct s_14557bf70_33 *)sub_145299740(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = 1;
            if ((v2->f0x10_8 & 4) != 0) {
                return v3;
            }
        }
    }
    return 0;
}
