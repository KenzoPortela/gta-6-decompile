#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e906d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac5270.h"

void sub_145e906d0(struct s_145e906d0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_145e906d0_32 *v3;
    struct s_145e906d0_33 *v4;
    uint32_t v5, v6, v7;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145e906d0_32 *)sub_140350170(local_18);
    if (v3 == NULL) {
        return;
    }
    if (a2 == 0) {
        v4 = (struct s_145e906d0_33 *)sub_140a0aa60(v3->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x180_32;
        if (((uint8_t)v5 & 4) == 0) {
            return;
        }
        v6 = v5 & 0xfffffffb;
    } else {
        v4 = (struct s_145e906d0_33 *)sub_141ac5270(*(uint64_u *)&g_14ab56e30, v3);
        if (v4 == NULL) {
            return;
        }
        v7 = v4->f0x180_32;
        if (((uint8_t)v7 & 4) != 0) {
            return;
        }
        v6 = v7 | 4;
    }
    v4->f0x180_32 = v6;
    if ((v4->f0x198_64 | v4->f0x188_64) != 0) {
        ((fn_t)v4->f0x1a0_64)((void *)v4 + 392, 2); return;
    }
    return;
}
