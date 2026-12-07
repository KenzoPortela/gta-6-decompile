#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca7ba0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/stats/stats_140794050.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_141a02c90.h"
#include "americas/src/sub_story/game/stats/stats_1420b44f0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"

struct s_141ca7ba0_16 *sub_141ca7ba0(void)
{
    struct s_141ca7ba0_16 *v1;
    struct s_141ca7ba0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10;

    v1 = (struct s_141ca7ba0_16 *)sub_140794050(0);
    if (v1 == NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fcb70));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v1 = ((struct class_1465ad820 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v1);
                }
                ((struct class_1465ad820 *)((struct class_1465ad820 *)v1))->ctor();
                sub_144152920(0, v1);
                goto L_b8;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
L_b8:
    sub_14099e290(v1);
    sub_1420b44f0(v1);
    sub_144152350(v1, 6);
    v1->f0x12e1_8 = 1;
    return v1;
}
