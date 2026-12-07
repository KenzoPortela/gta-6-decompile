#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143b25680.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_140302fd0.h"
#include "americas/src/sub_story/game/peds/peds_1404359c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf0070.h"
#include "americas/src/sub_story/game/scene/scene_141085950.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e790.h"
#include "americas/src/sub_story/game/script/script_141dc36e0.h"
#include "americas/src/sub_story/game/task/ai_1423644f0.h"
#include "americas/src/sub_story/game/audio/audio_14376cd60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/peds/peds_1456b2e80.h"

void sub_143b25680(void)
{
    uint8_t local_10[8];

    sub_141d3e790();
    sub_140435a00();
    sub_143b256c0();
    sub_141dc36e0();
    sub_143b256d0();
    sub_143b25750();
    sub_143b257d0();
    do {
    } while ((uint8_t)sub_140cf0070(local_10) != 0);
    return;
}

void sub_143b256c0(void)
{
    sub_143b259c0(); return;
}

void sub_143b256d0(void)
{
    uint64_t v1;
    uint8_t local_988[16];
    uint8_t local_978[2400];

    sub_140004b40(&g_149f13f48);
    *(ptr_u *)&local_988[8] = local_978;
    *(uint64_u *)local_988 = 300;
    sub_1452578f0(local_988, &g_14928dc50);
    sub_144d9dab0(&g_149f13f48);
    sub_143b25850(local_988);
    *(uint32_u *)&local_988[4] = 0;
    v1 = *(uint64_u *)&local_988[8];
    if ((uint64_t)local_978 != v1 && v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149265d14 = 0;
    return;
}

void sub_143b25750(void)
{
    uint64_t v1;
    uint8_t local_988[16];
    uint8_t local_978[2400];

    sub_140004b40(&g_149f13f48);
    *(ptr_u *)&local_988[8] = local_978;
    *(uint64_u *)local_988 = 300;
    sub_1452578f0(local_988, &g_149f13f68);
    sub_144d9dab0(&g_149f13f48);
    sub_143b25850(local_988);
    *(uint32_u *)&local_988[4] = 0;
    v1 = *(uint64_u *)&local_988[8];
    if ((uint64_t)local_978 != v1 && v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149266684 = 0;
    return;
}

void sub_143b257d0(void)
{
    uint64_t v1;
    uint8_t local_988[16];
    uint8_t local_978[2400];

    sub_140004b40(&g_149f13f48);
    *(ptr_u *)&local_988[8] = local_978;
    *(uint64_u *)local_988 = 300;
    sub_1452578f0(local_988, &g_1492653a0);
    sub_144d9dab0(&g_149f13f48);
    sub_143b25850(local_988);
    *(uint32_u *)&local_988[4] = 0;
    v1 = *(uint64_u *)&local_988[8];
    if ((uint64_t)local_978 != v1 && v1 != 0) {
        sub_144d9c130(v1);
    }
    return;
}

void sub_143b25850(struct s_1452578f0_1 *a1)
{
    int32_t v1;
    uint64_t v2, v7, v11, v13;
    uint32_t v3, v4, v6, v8, v9;
    struct s_1409ab8a0_0 *v5, *v10;
    void *v12;
    uint8_t local_9bc[12];
    uint8_t local_9b0[16];
    uint8_t local_9a0[2400];

    *(ptr_u *)&local_9b0[8] = local_9a0;
    *(uint64_u *)local_9b0 = 300;
    sub_1452578f0(local_9b0, a1);
    v1 = *(uint32_u *)&local_9b0[4];
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(*(uint64_u *)&local_9b0[8] + (v2 << 3));
            v4 = v3 & 0x3fffff;
            if (v4 == 0x3fffff) goto continue_b17;
            if (sub_144e929d0(v3) == 0) goto continue_b17;
            v5 = *(ptr_u *)&g_149268c50;
            v6 = *(uint32_u *)&g_149268c4c;
            if (v6 != 0) {
                v7 = (uint64_t)v6 << 1;
                *(ptr_u *)&local_9bc[4] = (void *)v5 + v7;
                for (;;) {
                    sub_1452578d0(v5, local_9bc);
                    v8 = *(uint32_u *)local_9bc & 0x3fffff;
                    if (v8 != 0x3fffff && v4 == v8) break;
                    if (v7 == 2) {
                        v5 = *(ptr_u *)&local_9bc[4];
                        break;
                    }
                    v5 = (void *)v5 + 2;
                    v7 = v7 - 2;
                }
                v9 = *(uint32_u *)&g_149268c4c;
                v10 = v5;
                v5 = *(ptr_u *)&g_149268c50;
            } else {
                v9 = 0;
                v10 = v5;
            }
            if ((uint64_t)v10 != (uint64_t)v5 + ((uint64_t)v9 << 1)) {
                v11 = v9 - 1;
                v12 = (void *)v5 + (v11 << 1);
                if (v12 != v10) {
                    sub_1409ab8a0(v10, v12);
                    v5 = *(ptr_u *)&g_149268c50;
                    v11 = *(uint32_u *)&g_149268c4c - 1;
                }
                *(uint32_u *)&g_149268c4c = v11;
                sub_1452d56f0((void *)v5 + (v11 << 1));
            }
            sub_142364620(v3);
            sub_1456b2e80(v3, 241);
            sub_14376e560(v3);
        continue_b17:
            v2 = v2 + 1;
        } while (v2 != (uint64_t)v1);
    }
    *(uint32_u *)&local_9b0[4] = 0;
    v13 = *(uint64_u *)&local_9b0[8];
    if ((uint64_t)local_9a0 != v13 && v13 != 0) {
        sub_144d9c130(v13);
    }
    return;
}

void sub_143b259c0(void)
{
    uint32_t v1;
    struct s_1452d56f0_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149268c4c;
    *(uint32_u *)&g_149265d14 = 0;
    *(uint32_u *)&g_149266684 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149268c50;
        v3 = (uint64_t)v1 << 1;
        do {
            sub_1452d56f0(v2);
            v2 = (void *)v2 + 2;
            v3 = v3 - 2;
        } while (v3 != 0);
    }
    *(uint32_u *)&g_149268c4c = 0;
    return;
}
