#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df8350.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/network/network_143804370.h"
#include "americas/src/sub_story/game/peds/peds_1438043f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145794b70.h"

void sub_141df8350(struct s_141df8350_0 *a1, struct s_141df8350_1 *a2, void *a3, uint32_t a4)
{
    void *v1, *v4;
    uint32_t v2, v3, v6;
    uint64_t v5, v7;
    uint8_t local_45[21];

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    sub_14055fef0(&local_45[9]);
    *(uint64_u *)&local_45[9] = a2->f0x0_64;
    *(uint32_u *)&local_45[17] = a2->f0x8_32;
    *(uint32_u *)&local_45[1] = *(uint32_u *)a3;
    *(uint32_u *)&local_45[5] = a4;
    *(uint8_t *)local_45 = 0;
    sub_143804370(a1, a2, local_45);
    if ((uint8_t)sub_1438043f0(a1, a2, a4, *(uint8_t *)local_45) != 0) {
        a1->f0x60_32 = *(uint32_u *)&local_45[17];
        *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)&local_45[1];
    }
    v2 = a1->f0x44_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)a3;
        v4 = (void *)a1->f0x48_64;
        v5 = v2;
        do {
            if (*(uint32_u *)v4 == v3) goto L_b8;
            v4 = v4 + 20;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    if (v2 == a1->f0x40_32) {
        v6 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_145795050)((void *)a1 + 64, (v2 > 1 ? v6 : 1) + v2, (uint8_t)v6);
        v7 = a1->f0x44_32;
    } else {
        v7 = v2;
    }
    a1->f0x44_32 = v7 + 1;
    v4 = (void *)((uint64_t)(uint32_t)v7 * 20 + a1->f0x48_64);
L_b8:
    *(uint32_u *)(v4 + 16) = *(uint32_u *)&local_45[17];
    *(uint128_u *)v4 = *(uint128_u *)&local_45[1];
    sub_144d9dab0(v1);
    return;
}
