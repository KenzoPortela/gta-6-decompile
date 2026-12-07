#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141563be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe10.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_141563ca0.h"
#include "americas/src/sub_story/game/audio/audio_141563ce0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_141563be0(struct s_141563be0_0 *a1)
{
    struct s_141563be0_32 *v1;
    struct s_141563be0_34 *v2;
    int16_t v3;
    uint32_t v4, v5;
    uint64_t v6;

    v1 = *(ptr_u *)&g_14aaeb788;
    for (;;) {
        if (v1 == NULL) break;
        if (a1->f0x9c_32 == v1->f0xc0_32) {
            v1->f0xec_8 = v1->f0xec_8 | 0x10;
        }
        v1 = (struct s_141563be0_32 *)v1->f0x0_64;
    }
    v2 = *(ptr_u *)(sub_144e25990(a1->f0x9c_32) + 24);
    v3 = *(uint16_u *)(v2->f0x1a8_64 + 52);
    if (v3 >= 1) {
        v4 = 0;
        do {
            if ((uint8_t)sub_141563ca0(a1, (uint16_t)v4) != 0) {
                sub_141563ce0(a1->f0x9c_32, v4);
                sub_140f80700(a1->f0x9c_32, (uint16_t)v4);
            }
            v5 = v4 + 1;
            v4 = v5;
        } while ((uint16_t)v3 != (uint16_t)v4);
    }
    v6 = sub_140879e70(v2, 0x90e6a095);
    if ((uint16_t)v6 != 0xffff) {
        sub_140f80700(a1->f0x9c_32, (uint16_t)v6); return;
    }
    return;
}
