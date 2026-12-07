#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559cdb0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/network/network_14460d0d0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"

int8_t class_146643910::vf4()
{
    struct s_14559cdb0_32 *v1;
    int32_t v2;

    v1 = (struct s_14559cdb0_32 *)sub_144ed2680();
    v2 = this->f0x10_32;
    return (v1->f0x224_32 == (uint32_t)v2) & (v2 > -1);
}
