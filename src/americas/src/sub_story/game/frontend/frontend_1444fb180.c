#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fb180.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/network/network_1444bb570.h"

void sub_1444fb180(uint32_t a1)
{
    int32_t v1;
    uint64_t v2, v3, v8;
    int64_t v4;
    void *v5, *v7, *v9, *v10;
    uint32_t v6;

    v1 = *(uint32_u *)&g_149e2493c - 1;
    if (v1 < 0) {
        return;
    }
    v2 = *(uint64_u *)&g_149e24940;
    v3 = ((uint64_t)(uint32_t)v1 << 4) + ((uint64_t)(uint32_t)v1 << 5);
    v4 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v5 = (void *)(v2 + v3);
        if (*(uint32_u *)(v5 + 40) != a1) goto continue_b9;
        if ((uint8_t)sub_1413a4ce0(v5) == 0) {
            if ((uint8_t)sub_1413a4ce0(v5) == 0) {
                sub_1413a52c0(v5, 7);
            }
        }
        v6 = *(uint32_u *)&g_149e2493c;
        v7 = *(ptr_u *)&g_149e24940;
        v8 = v6 - 1;
        if ((uint32_t)v4 != v6) {
            v9 = v7 + v3;
            v10 = v7 + v8 * 48;
            sub_140d957a0(v9);
            sub_14192d780(v9, v10);
            *(uint32_u *)(v9 + 40) = *(uint32_u *)(v10 + 40);
            *(uint64_u *)(v9 + 32) = *(uint64_u *)(v10 + 32);
            v8 = *(uint32_u *)&g_149e2493c - 1;
            v7 = *(ptr_u *)&g_149e24940;
        }
        *(uint32_u *)&g_149e2493c = v8;
        sub_140d95680(v7 + v8 * 48);
        v2 = *(uint64_u *)&g_149e24940;
    continue_b9:
        if (v4 > 1) {
            v3 = v3 - 48;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}
