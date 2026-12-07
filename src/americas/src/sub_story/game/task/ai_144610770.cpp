#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144610770.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_144610710.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"

int8_t class_146642d80::vf4()
{
    struct s_144610770_32 *v1;
    uint64_t v2;

    v1 = (struct s_144610770_32 *)sub_144eb0860();
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v2);
    return (uint32_t)v2 - v1->f0x14c_32 >= this->f0x10_32;
}
