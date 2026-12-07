#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb9110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c17700.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/network/network_143eb45f0.h"
#include "americas/src/sub_story/game/network/network_143eb9300.h"
#include "americas/src/sub_story/game/network/network_143eb93e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/network_145882290.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/task/ai_145c58a60.h"
#include "americas/src/sub_story/game/peds/peds_145ebef80.h"

uint64_t sub_143eb9110(void *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint128_t v1;
    struct s_143eb9110_32 *v2;
    uint32_t v3;
    uint64_t v4, v9;
    void *v5, *v6, *v7;
    struct s_145ebef80_0 *v8;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[24];
    uint8_t local_98[32];
    uint8_t local_78[17];
    uint8_t local_60[32];
    uint8_t local_40[32];

    v1 = *(uint128_t *)a1;
    local_b8 = a3;
    if ((uint16_t)a2 == 0xffff) {
        return sub_143eb45f0(a4);
    }
    if (v1 == 0) {
        return sub_143eb45f0(a4);
    }
    *(uint64_u *)local_b0 = v1;
    *(uint64_u *)&local_b0[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return sub_143eb45f0(a4);
    }
    v2 = (struct s_143eb9110_32 *)sub_14526e340(local_b0);
    if (v2 == NULL) {
        return sub_143eb45f0(a4);
    }
    v3 = *(uint32_u *)&g_146c69948;
    local_c4 = v3;
    *(uint32_u *)&g_146c69948 = v3 + 1;
    if (v3 == -1) {
        *(uint32_u *)&g_146c69948 = 1;
    }
    *(uint32_u *)local_c0 = v3;
    *(uint32_u *)&local_c0[4] = a2;
    local_c8 = v3;
    sub_141c17700(local_b0, &local_b8, a4);
    sub_140004b40(&g_1498f77a8);
    sub_145c58a60(local_78, &local_c4);
    v4 = *(uint32_u *)&local_78[12];
    v5 = *(ptr_u *)local_78;
    if (*(uint8_t *)&local_78[16] == 1) {
        v6 = v5 + v4 * 40;
        *(uint8_t *)(v6 + 16) = 0;
        *(uint64_u *)(v6 + 8) = 0;
        *(uint128_u *)(v6 + 24) = 0;
    }
    v7 = v5 + v4 * 40 + 8;
    sub_140d957a0(v7);
    sub_14192d780(v7, local_98);
    sub_144d9dab0(&g_1498f77a8);
    *(ptr_u *)local_40 = &local_c8;
    *(ptr_u *)&local_40[8] = (void *)sub_143eb9300;
    *(ptr_u *)&local_40[16] = (void *)sub_145882290;
    *(ptr_u *)&local_40[24] = (void *)sub_145955790;
    *(ptr_u *)local_60 = local_c0;
    *(ptr_u *)&local_60[8] = (void *)sub_143eb93e0;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    if ((uint8_t)sub_1427782f0(v2, a2, local_60, local_40) != 0) {
        v8 = (struct s_145ebef80_0 *)sub_144eda820(v2->f0x9c_32);
        if (v8 != NULL) {
            sub_145ebef80(v8);
        }
    }
    v9 = *(uint64_u *)&local_b0[16];
    sub_140d95680(local_98);
    if (*(uint64_u *)local_b0 != 0) {
        sub_145171ef0(*(uint32_u *)&local_b0[8]);
    }
    return v9;
}
