#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144611e80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/frontend/frontend_144611e20.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"

int8_t class_1466426c0::vf4()
{
    struct s_144611e80_32 *v1;
    uint64_t v2;

    v1 = (struct s_144611e80_32 *)sub_144eb0860();
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
    return (uint32_t)v2 - v1->f0x120_32 <= this->f0x10_32;
}
