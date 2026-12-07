#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141994070.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/network/network_1441d5ce0.h"
#include "americas/src/sub_story/game/network/network_1441d5dc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_141994070(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6;
    uint64_t v2, v7, v8;

    if (*(uint8_t *)&g_149a36c34 == 0) {
        sub_1441d5ce0();
        if (*(uint8_t *)&g_149a36c34 == 0) {
            sub_1457d1ec0(&g_146cb4780, 1, 224, 0xc3489799); return;
        }
    }
    sub_140004b40(&g_149a36c08);
    v1 = (uint32_t)sub_14216ad54(&g_149a36c38, a1, a2);
    if (v1 == 0) {
        sub_144d9dab0(&g_149a36c08); return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4780, 1, __noarg, 236, 0xc74db5b5, 2, v1);
    sub_1441d5dc0();
    v2 = sub_14216ad19(&g_149a36c38);
    if ((uint32_t)v2 == 0) {
        v3 = (uint32_t)sub_14216ad54(&g_149a36c38, a1, a2);
        if (v3 == 0) {
            sub_144d9dab0(&g_149a36c08); return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4780, 1, __noarg, 236, 0xc74db5b5, 2, v3);
        sub_1441d5dc0();
        v2 = sub_14216ad19(&g_149a36c38);
        if ((uint32_t)v2 == 0) {
            v4 = (uint32_t)sub_14216ad54(&g_149a36c38, a1, a2);
            if (v4 == 0) {
                sub_144d9dab0(&g_149a36c08); return;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4780, 1, __noarg, 236, 0xc74db5b5, 2, v4);
            sub_1441d5dc0();
            v2 = sub_14216ad19(&g_149a36c38);
            if ((uint32_t)v2 == 0) {
                v5 = (uint32_t)sub_14216ad54(&g_149a36c38, a1, a2);
                if (v5 == 0) {
                    sub_144d9dab0(&g_149a36c08); return;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4780, 1, __noarg, 236, 0xc74db5b5, 2, v5);
                sub_1441d5dc0();
                v2 = sub_14216ad19(&g_149a36c38);
                if ((uint32_t)v2 == 0) {
                    v6 = (uint32_t)sub_14216ad54(&g_149a36c38, a1, a2);
                    if (v6 == 0) {
                        sub_144d9dab0(&g_149a36c08); return;
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4780, 1, __noarg, 236, 0xc74db5b5, 2, v6);
                    sub_1441d5dc0();
                    v2 = sub_14216ad19(&g_149a36c38);
                    if ((uint32_t)v2 == 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4780, 4, __noarg, 245, 0xa5cf2d88, 3, 5);
                        v7 = 245;
                        v8 = 0x7dd3e462;
                        sub_1457d1ec0(&g_146cb4780, 1, v7, v8);
                        sub_144d9dab0(&g_149a36c08); return;
                    }
                }
            }
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4780, 4, __noarg, 240, 0x6409843d, 2, (uint32_t)v2);
    v7 = 240;
    v8 = 0x10fac233;
    sub_1457d1ec0(&g_146cb4780, 1, v7, v8);
    sub_144d9dab0(&g_149a36c08); return;
}
