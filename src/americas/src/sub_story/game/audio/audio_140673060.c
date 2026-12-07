#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140673060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_140673060(struct s_140673060_0 *a1)
{
    return sub_140673070(a1->f0x9c_32);
}

int8_t sub_140673070(uint32_t a1)
{
    uint8_t v1;

    v1 = ((uint32_t)sub_144e23950(a1) == 6) + 1;
    return v1;
}
