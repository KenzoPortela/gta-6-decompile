#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fcd770.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

void sub_141fcd770(uint32_t a1)
{
    struct s_141fcd770_32 *v1;

    v1 = (struct s_141fcd770_32 *)sub_144dd11e0(a1);
    if (v1 != NULL) {
        v1->f0x30c_8 = v1->f0x30c_8 | 1;
    }
    return;
}
