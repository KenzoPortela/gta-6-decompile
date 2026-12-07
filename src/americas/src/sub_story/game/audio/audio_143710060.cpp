#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143710060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/audio/audio_14370fff0.h"

int32_t class_1464fce30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14059eec0_0 *v1;

    v1 = (struct s_14059eec0_0 *)sub_14047ce60(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14059eec0(v1, this->f0x14_8);
}
