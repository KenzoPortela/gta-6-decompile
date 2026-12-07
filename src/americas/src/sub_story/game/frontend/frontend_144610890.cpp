#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144610890.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_144610830.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"

int8_t class_146642d20::vf4()
{
    struct s_144610890_32 *v1;
    uint64_t v2;

    v1 = (struct s_144610890_32 *)sub_144eb0860();
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v2);
    return (uint32_t)v2 - v1->f0x148_32 >= this->f0x10_32;
}
