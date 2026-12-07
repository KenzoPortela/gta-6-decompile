#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f66ec0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141f66ec0(uint32_t a1)
{
    int32_t v1;
    uint64_t v2, v4, v8;
    uint32_t v3, v5, v6;
    uint128_t v7;
    uint8_t local_30[24];

    *(uint128_u *)&local_30[8] = 0;
    sub_140004b40(&g_1471288a0);
    v1 = *(uint32_u *)&g_147129060;
    v2 = (int64_t)v1 << 5;
    if (v1 != 0) {
        v3 = a1 & 0xfffffff;
        v4 = 0;
        while ((v5 = *(uint32_u *)(g_1471288e0 + v4) & 0xfffffff, (uint8_t)(v3 != 0xfffffff ? (uint32_t)((v5 == v3) & (v5 != 0xfffffff)) : (uint32_t)(v5 == 0xfffffff)) != 1) || (~*(uint32_u *)(g_1471288e4 + v4) & 0x3fffff) != 0) {
            v4 = v4 + 32;
            if (v2 == v4) {
                if (v1 == 60) break;
                goto L_b5;
            }
        }
        v6 = 0;
        sub_144d9dab0(&g_1471288a0);
        return v6;
    }
L_b5:
    v7 = *(uint128_u *)local_30;
    *(uint32_u *)&g_147129060 = v1 + 1;
    v8 = *(uint64_u *)&local_30[16];
    *(uint32_u *)(g_1471288e0 + v2) = a1;
    *(uint32_u *)(g_1471288e4 + v2) = 0x3fffff;
    *(uint64_u *)(g_1471288f8 + v2) = v8;
    *(uint128_u *)(g_1471288e8 + v2) = v7;
    v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_1471288a0);
    return v6;
}
