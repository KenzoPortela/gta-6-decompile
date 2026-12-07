#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344df80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/animation/animation_1418da340.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_1458a8290.h"

void sub_14344df80(struct s_14344df80_0 *a1)
{
    struct s_14344df80_32 *v1;
    struct s_14344df80_33 *v2;
    uint16_t v3;
    struct s_1418da340_0 *v4;

    if (a1->f0x11_8 != 1) {
        sub_1458a8290(*(uint32_u *)(a1->f0x0_64 + 156), a1->f0x8_64);
    } else if ((uint8_t)sub_14003eee0(*(uint32_u *)(a1->f0x0_64 + 156), a1->f0x8_64) != 0) {
        sub_1458a8290(*(uint32_u *)(a1->f0x0_64 + 156), a1->f0x8_64);
    }
    if (a1->f0x10_8 != 0) {
        return;
    }
    v1 = (struct s_14344df80_32 *)a1->f0x0_64;
    v2 = (struct s_14344df80_33 *)sub_144eb34d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x104_16;
    if (v3 != 0xffff && v3 < *(uint16_u *)&g_14a951d10) {
        v4 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v3 << 3));
        if (v4 != NULL) {
            sub_1418da340(v4, v1, 1); return;
        }
    }
    return;
}
