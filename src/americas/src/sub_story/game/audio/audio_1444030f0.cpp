#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444030f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144403060.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146614870::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct s_1444030f0_32 *v2;

    if (sub_144e6ea00(a2, this->f0x10_32) != 0) {
        v1 = this->f0x14_32;
        if (v1 != 0) {
            v2 = (struct s_1444030f0_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), v1);
            if (v2 != NULL) {
                return (v2->f0x988_8 & 0x40) >> 6;
            }
        }
    }
    return 0;
}
