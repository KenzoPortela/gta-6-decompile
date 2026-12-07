#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be5130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/audio/audio_144e7dec0.h"
#include "americas/src/sub_story/game/text/text_144fd45b0.h"

uint64_t sub_141be5130(struct s_141be5130_0 *a1)
{
    uint8_t v1;
    struct s_141be5130_32 *v2;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        return sub_144fd45c0(a1);
    }
    if (v1 == 3) {
        v2 = *(ptr_u *)&g_14ab5cdf8;
        return sub_144fd4620(v2->f0xfa0_32, v2->f0xfa8_64, a1);
    }
    if (v1 != 4) {
        return 0;
    }
    return sub_144e7dec0(a1);
}
