#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452080b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/stats/stats_14034fac0.h"

void sub_1452080b0(struct s_1452080b0_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x215_8;
    v2 = v1;
    if (__builtin_expect(!!((uint8_t)((v1 & 2) == 0) != a2), 1)) {
        return;
    }
    a1->f0x1a8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x1ac_32 = a1->f0x1a8_32;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v3 = 0;
    } else {
        sub_14034fac0(a1);
        v2 = a1->f0x215_8;
        v3 = 2;
    }
    a1->f0x215_8 = (v2 & 0xfd) | v3;
    return;
}
