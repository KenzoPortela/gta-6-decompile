#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141956af0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141956af0(void)
{
    uint64_t rbp;
    uint64_t rsi;
    uint16_t v1;
    uint64_t v2, v3, v5, v6, v9;
    void *v4, *v7;
    uint8_t v8;
    uint8_t local_58[8];
    uint8_t local_50[64];
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    v1 = *(uint16_u *)&g_1492dd2c0;
    v2 = (uint32_t)((uint64_t)v1 * 12 + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)local_58 - v2;
    if (v1 != 0) {
        v4 = *(ptr_u *)&g_1492dd2b8;
        v5 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            v8 = *(uint8_t *)(((char *)(v7)) + 8);
            if (v8 <= 6) {
                *(uint8_t *)(v3 + v6 + 8) = v8;
            }
            v9 = v3 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v7;
            *(uint32_u *)(v9 + 4) = *(uint32_u *)(((char *)(v7)) + 4);
            v6 = v6 + 12;
        } while (v5 != v6);
    }
    ((struct class_146727740 *)((struct class_146727740 *)local_50))->ctor_2(v1, ((void *)(v3)), 1);
    sub_144db8f30(((struct class_14667a880 *)(local_50)), ((struct s_140075a70_38 *)(&g_149e39bb8)));
    return;
}
