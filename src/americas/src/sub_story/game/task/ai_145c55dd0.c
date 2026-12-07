#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c55dd0.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/network/network_141a93990.h"
#include "americas/src/sub_story/game/audio/audio_141e76a20.h"
#include "americas/src/sub_story/game/audio/audio_141e76c20.h"
#include "americas/src/sub_story/game/animation/animation_1448eceb0.h"

void sub_145c55dd0(struct s_145c55dd0_0 *a1, struct s_145c55dd0_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    uint16_t v6;
    uint8_t local_20[12];

    v1 = a1->f0x238_64 + 7552;
    if (*(uint8_t *)v1 != 0) {
        sub_141a93990();
        sub_141e76c20(a1->f0x238_64);
        v2 = *(uint32_u *)(a1->f0x238_64 + 7376);
        *(ptr_u *)local_20 = (void *)&g_14669ed80;
        *(uint32_u *)&local_20[8] = v2;
        VCALL(a1, 9)(a1, local_20);
        return;
    }
    *(uint8_t *)v1 = 1;
    if (a2->f0xa_8 != 0) {
        v3 = 0;
        do {
            v4 = v3 + 1;
            v5 = *(uint64_u *)((void *)a2 + (v3 << 3) + 16) + 8;
            v6 = atomic_add16(v5, 1);
            v3 = v4;
        } while (v3 < a2->f0xa_8);
    }
    sub_141a93990();
    sub_141e76a20(a2, a1->f0x238_64); return;
}
