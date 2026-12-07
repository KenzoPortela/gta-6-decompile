#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144611d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/frontend/frontend_144611cf0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"

int8_t class_146642780::vf4()
{
    struct s_144611d80_32 *v1;

    v1 = (struct s_144611d80_32 *)sub_144eb0860();
    return *(uint32_u *)&g_14abbef44 - v1->f0x130_32 <= this->f0x10_32;
}
