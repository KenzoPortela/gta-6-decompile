#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d64f0.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/audio/audio_141cb93a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a990.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1459d64f0(struct s_1459d64f0_0 *a1, uint64_t a2)
{
    sub_141d4a990();
    a1->f0x38_64 = sub_144f97130(a2);
    sub_14107fff0();
    sub_144f39000(a1, a1->f0x38_64, a2);
    a1->f0x40_64 = a2;
    sub_141cb9710((void *)a1 + 72); return;
}
