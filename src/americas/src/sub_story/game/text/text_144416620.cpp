#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144416620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

int32_t class_14660c0b0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_144416620_32 *v1;
    uint32_t v2;
    struct s_144416620_33 *v3;

    v1 = (struct s_144416620_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = (struct s_144416620_33 *)sub_144fc0590(v1->f0x9c_32);
        if (v3 != NULL) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((~v3->f0x200_32 & this->f0x14_32) == 0);
        }
    }
    return v2;
}
