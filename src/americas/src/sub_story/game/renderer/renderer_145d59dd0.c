#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d59dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_145d59dd0(struct s_145d59dd0_0 *a1, struct s_145302dc0_1 *a2)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a1->f0x3c0_64;
    v2 = a1->f0x3c8_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)(v1 + v4) == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    if (v2 != a1->f0x3ca_16) {
        v5 = v2;
        v6 = v2;
    } else {
        sub_141822980((void *)a1 + 960, (uint64_t)v2 + 16, v2);
        v5 = a1->f0x3c8_16;
        v1 = (void *)a1->f0x3c0_64;
        v6 = v5;
    }
    a1->f0x3c8_16 = (uint32_t)v5 + 1;
    sub_145302dc0(v1 + (v6 << 3), a2); return;
}
