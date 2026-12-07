#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f674f0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_140457030.h"

int8_t sub_144f674f0(struct s_144f674f0_0 *a1, struct s_144f674f0_1 *a2)
{
    return ((a1->f0x2_8 ^ a2->f0x2_8) | (a1->f0x0_16 ^ a2->f0x0_16)) == 0;
}
