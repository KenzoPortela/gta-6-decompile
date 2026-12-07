#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e70f0.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"

void sub_1414e70f0(uint64_t a1, struct s_1425726e0_0 *a2, uint32_t a3)
{
    sub_1414e7100(a2, a3); return;
}

void sub_1414e7100(struct s_1425726e0_0 *a1, uint32_t a2)
{
    void *v1;
    uint8_t v2;
    int64_t v3;
    uint32_t v4;
    uint128_t v5;
    uint64_t v6;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 != 0) {
        return;
    }
    if (*(int32_u *)&g_1491cad00 <= 0) {
        return;
    }
    v1 = (void *)&g_1491ca120;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)v1;
        if ((((((uint8_t)v4 & 0xa) != 0) | v2) & 1) == 0) {
            v2 = 0;
        } else {
            v5 = *(uint128_t *)(v1 - 32);
            local_48 = *(uint128_t *)(v1 - 16);
            local_58 = v5;
            v6 = sub_1425726e0(a1, &local_58, &local_48, v4, 1);
            if ((uint8_t)v6 != 0) {
                v2 = ((*(uint8_t *)v1 & 0xa) != 0) | v2;
            }
        }
        v3 = v3 + 1;
        v1 = v1 + 48;
        if (v3 >= *(int32_u *)&g_1491cad00) break;
    }
    return;
}
