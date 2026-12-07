#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143eb5e50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c17700.h"
#include "americas/src/sub_story/game/system/system_141e81850.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/network/network_143eb45f0.h"
#include "americas/src/sub_story/game/task/ai_143eb47c0.h"
#include "americas/src/sub_story/game/system/system_143eb5010.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed440.h"
#include "americas/src/sub_story/game/network/network_145967600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145996700.h"
#include "americas/src/sub_story/game/network/network_145dc3a60.h"

uint64_t sub_143eb5e50(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v8, v11;
    void *v2, *v7, *v9, *v10;
    uint32_t v3;
    uint32_t local_ec;
    uint8_t local_e8[17];
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint8_t local_c0[24];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    local_ec = a1;
    local_c8 = a2;
    if ((uint16_t)a1 == 0xffff) {
        return sub_143eb45f0((uint32_t)a3);
    }
    local_cc = a1;
    local_d0 = a1;
    sub_141c17700(local_c0, &local_c8, a3);
    sub_140004b40(&g_1498f77a8);
    sub_141e81850(local_e8, &local_ec);
    if (*(uint8_t *)&local_e8[16] == 0) {
        v1 = *(uint32_u *)&local_e8[12];
        v2 = *(ptr_u *)local_e8;
    } else {
        v1 = *(uint32_u *)&local_e8[12];
        v2 = *(ptr_u *)local_e8;
        *(uint128_u *)(v2 + v1 * 24 + 8) = 0;
    }
    sub_1458ed440(v2 + v1 * 24 + 8, local_a8);
    sub_144d9dab0(&g_1498f77a8);
    v3 = local_ec;
    *(ptr_u *)local_68 = &local_d0;
    *(ptr_u *)&local_68[8] = (void *)sub_143eb47c0;
    *(ptr_u *)&local_68[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    *(ptr_u *)local_88 = &local_cc;
    *(ptr_u *)&local_88[8] = (void *)sub_143eb5010;
    *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    if ((uint8_t)sub_1427993d0(v3, 6, local_88, local_68) == 0) {
        sub_140004b40(&g_1498f77a8);
        v4 = 0;
        v5 = 0;
        for (;;) {
            sub_141e81850(local_e8, &local_ec);
            v6 = *(uint32_u *)&local_e8[12];
            v7 = *(ptr_u *)local_e8;
            if (*(uint8_t *)&local_e8[16] == 1) {
                *(uint128_u *)(v7 + v6 * 24 + 8) = 0;
            }
            if (v4 >= *(uint32_u *)(v7 + v6 * 24 + 12)) break;
            sub_141e81850(local_e8, &local_ec);
            v8 = *(uint32_u *)&local_e8[12];
            v9 = *(ptr_u *)local_e8;
            if (*(uint8_t *)&local_e8[16] == 1) {
                *(uint128_u *)(v9 + v8 * 24 + 8) = 0;
            }
            sub_145967600(*(uint64_u *)(v9 + v8 * 24 + 16) + v5, &g_1498f7828);
            v4 = v4 + 1;
            v5 = v5 + 32;
        }
        v10 = (void *)sub_145dc3a60(v3);
        if (v10 != NULL) {
            sub_145996700(v10);
        }
        sub_144d9dab0(&g_1498f77a8);
    }
    v11 = *(uint64_u *)&local_c0[16];
    sub_140d95680(local_a8);
    if (*(uint64_u *)local_c0 != 0) {
        sub_145171ef0(*(uint32_u *)&local_c0[8]);
    }
    return v11;
}
