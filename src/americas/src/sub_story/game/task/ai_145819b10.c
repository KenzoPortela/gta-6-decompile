#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145819b10.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/peds/peds_141a7c680.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_145819b10(struct s_145819b10_0 *a1, uint64_t a2)
{
    uint16_t v1, v4;
    uint32_t v2, v8;
    uint64_t v3;
    struct s_145819b10_32 *v5;
    struct s_145819b10_33 *v6;
    bool v7;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_1476cfca4;
    v3 = 0;
    v4 = v1;
    for (;;) {
        if (v2 > 79) break;
        v5 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
        if (v5 != NULL) {
            v6 = (struct s_145819b10_33 *)v5->f0x38_64;
            v7 = v6 == NULL;
            *(uint32_u *)(g_1476cfb64 + ((uint64_t)v2 << 2)) = *(uint32_u *)(v7 ? (uint64_t)&g_14671a1d0 : (uint64_t)v6 + 8);
            v8 = *(uint32_u *)&g_1476cfca4 + 1;
            *(uint32_u *)&g_1476cfca4 = v8;
            if ((uint8_t)a2 == 0 || v7) {
                v2 = v8;
            } else if (v5->f0x10_16 != 0 && v6->f0x10_32 == 0xa9bb2df5) {
                sub_145819b10((void *)v5 + 8, 0);
                v4 = a1->f0x8_16;
                v2 = *(uint32_u *)&g_1476cfca4;
            } else {
                v2 = v8;
            }
        }
        v3 = v3 + 1;
        if (v3 >= v4) {
            return;
        }
        a2 = (uint32_t)a2;
    }
    sub_1457d1ec0(&g_1468beca8, 1, 7298, 0x761dbe27); return;
}
