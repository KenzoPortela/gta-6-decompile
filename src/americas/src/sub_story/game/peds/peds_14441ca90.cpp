#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14441ca90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144335050.h"
#include "americas/src/sub_story/game/renderer/renderer_14441ca00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146608f30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144336860_0 *v1;
    struct s_14441ca90_32 *v2;

    v1 = (struct s_144336860_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14441ca90_32 *)sub_144336860(v1, 0, this->f0x14_32, 0);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x18_8 != 1 || v2->f0x30_8 == 3) {
        return 1;
    }
    return 0;
}
