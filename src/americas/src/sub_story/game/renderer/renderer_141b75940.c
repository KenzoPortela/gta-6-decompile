#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b75940.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/animation/animation_145873030.h"

void sub_141b75940(struct s_141b75940_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_14;

    if (a1->f0x484_32 == -1) {
        sub_144dd3330(*(uint32_u *)(a1->f0x8_64 + 35), &local_14);
        v1 = local_14;
        v2 = sub_144dd3550(sub_144ddb100(2), v1, 118);
        if (v2 != 0) {
            a1->f0x484_32 = (uint32_t)sub_145873030(*(uint64_u *)&g_14ab73228 + 304, v2);
        }
    }
    return;
}
