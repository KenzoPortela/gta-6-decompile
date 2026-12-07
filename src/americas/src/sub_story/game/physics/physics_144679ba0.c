#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144679ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1407ba8a0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"

void sub_144679ba0(struct s_144679ba0_0 *a1, uint32_t a2)
{
    struct s_141564050_0 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_141564050_0 *)sub_1407ba8a0(a1->f0x9c_32);
    if ((((a2 & 0x1fc0000) == 0x200000) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = sub_1439a7830(a1, v1);
    v3 = a1->f0x9c_32;
    if ((uint8_t)v2 == 0) {
        sub_1439a7970(v3); return;
    }
    if ((uint8_t)sub_1439a78c0(v3) != 0) {
        sub_1439a7750(a1, v1); return;
    }
    return;
}
