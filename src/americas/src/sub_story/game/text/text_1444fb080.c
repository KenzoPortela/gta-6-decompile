#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444fb080.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/network/network_1444bb570.h"
#include "americas/src/sub_story/game/text/text_1444f14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e51e90.h"

void sub_1444fb080(void)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v10;
    void *v4, *v5, *v6, *v8, *v9;

    if (*(uint32_u *)&g_149e2493c == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1;
        v3 = v2 * 48;
        v4 = (void *)(*(uint64_u *)&g_149e24940 + v3);
        v5 = v4 + 32;
        if ((uint8_t)sub_1444f1730(*(uint64_u *)v5) != 0) {
            sub_145e51e90(v4, v5);
        } else if ((uint8_t)sub_1413a4ce0(v4) == 0) {
            v1 = v1 + 1;
            continue;
        }
        v6 = *(ptr_u *)&g_149e24940;
        v7 = *(uint32_u *)&g_149e2493c - 1;
        if (v7 != v1) {
            v8 = v6 + v3;
            v9 = v6 + (uint64_t)v7 * 48;
            sub_140d957a0(v8);
            sub_14192d780(v8, v9);
            *(uint32_u *)(v8 + 40) = *(uint32_u *)(v9 + 40);
            *(uint64_u *)(v8 + 32) = *(uint64_u *)(v9 + 32);
            v2 = *(uint32_u *)&g_149e2493c - 1;
            v10 = v2;
            v6 = *(ptr_u *)&g_149e24940;
        } else {
            v10 = v7;
        }
        *(uint32_u *)&g_149e2493c = v2;
        sub_140d95680(v6 + v10 * 48);
    } while (v1 < *(uint32_u *)&g_149e2493c);
    return;
}
