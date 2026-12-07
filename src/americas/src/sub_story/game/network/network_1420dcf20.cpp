#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420dcf20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

int32_t class_146620e30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140074070_0 *v1;

    v1 = (struct s_140074070_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14534c870(v1);
}
