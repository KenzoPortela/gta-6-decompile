#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a7510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

void sub_1438a7510(struct s_1438a7510_0 *a1, void *a2)
{
    struct s_144153090_1 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_144153090_0 *v5;
    uint8_t local_30[16];

    if (a1->f0x8_32 < 2) {
        return;
    }
    if (a2 == NULL) {
        a2 = *(ptr_u *)a1->f0x0_64;
        if (a2 == NULL) {
            return;
        }
    }
    sub_144f92f10(local_30, a2);
    v1 = (struct s_144153090_1 *)sub_140d885d0(local_30);
    if (v1 == NULL) {
        sub_1450422a0(local_30);
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        sub_1450422a0(local_30);
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
        if (((v5 == a2) | (v5 == NULL)) == 0) {
            sub_140f94b30(v1, v5);
            v4 = a1->f0x8_32;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    sub_1450422a0(local_30);
    return;
}
