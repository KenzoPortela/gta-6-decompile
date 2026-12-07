#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8bb60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/peds/peds_140994f10.h"
#include "americas/src/sub_story/game/audio/audio_141d0d910.h"
#include "americas/src/sub_story/game/audio/audio_141d0d970.h"
#include "americas/src/sub_story/game/audio/audio_141d0da70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145a8bb60(struct s_145a8bb60_0 *a1)
{
    uint32_t v1, v2, v3, v6, v7;
    uint64_t v4, v5, v8, v9;
    struct s_145a8bb60_32 *v10;

    v1 = a1->f0x18_32;
    a1->f0x18_32 = 0;
    if (v1 != 0) {
        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 0xffffffff);
        }
    }
    sub_140881e40(a1);
    v2 = a1->f0x128_32;
    v3 = v2 & 0x3fffff;
    if (v3 <= 127) {
        v4 = (uint64_t)v3 * 24;
        if (*(uint32_u *)(g_147c33368 + v4) == v2) {
            v5 = v4 + (uint64_t)g_147c33360;
            sub_140004b40(&g_147c340b0);
            *(uint128_u *)v5 = 0;
            sub_144d9dab0(&g_147c340b0);
        }
    }
    a1->f0x128_32 = 0;
    v6 = a1->f0x12c_32;
    if (v6 != 0) {
        v7 = v6 & 0x3fffff;
        if (v7 <= 7) {
            v8 = (uint64_t)v7 * 24;
            if (*(uint32_u *)(g_147c33f70 + v8) == v6) {
                v9 = v8 + (uint64_t)g_147c33f68;
                sub_140004b40(&g_147c340d0);
                *(uint128_u *)v9 = 0;
                sub_144d9dab0(&g_147c340d0);
            }
        }
        a1->f0x12c_32 = 0;
    }
    sub_141d0d910(a1);
    sub_141d0da70(a1->f0x8_64, a1->f0x40_64);
    v10 = (struct s_145a8bb60_32 *)a1->f0x40_64;
    if (v10 != NULL) {
        VCALL(v10, 1)(v10);
    }
    sub_141d0d970(a1, 0); return;
}
