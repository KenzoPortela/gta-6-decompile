#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f0010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1418f0040.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

struct s_140001440_32 *class_1465c7f20::vf6()
{
    struct s_1418f0010_16 *v1;

    v1 = (struct s_1418f0010_16 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140001440_32 *)(sub_1418f0040(v1->f0x9c_32)));
}
