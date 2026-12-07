#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c0830.h"
#include "americas/src/sub_story/game/task/ai_1403ad9c0.h"
#include "americas/src/sub_story/game/system/system_141b74220.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/peds/peds_143cddd30.h"

void sub_1458c0830(void *a1, void *a2, float a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint8_t local_6;
    uint8_t local_5;
    uint32_t local_4;
    uint8_t stack_arg_1[8];

    v1 = a5;
    local_4 = as_u32(a3);
    local_5 = v1;
    local_6 = a4;
    sub_1458c0870(a1, a2, &local_6, &local_5, &local_4, stack_arg_1);
    return;
}

void sub_1458c0870(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5, *v11;
    uint32_t v3, v9, v10;
    uint64_t v4;
    uint128_t v6;
    uint8_t v7, v8;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(uint32_u *)&g_1492df854;
    if (v3 == *(uint32_u *)&g_1492df850) {
        sub_143cddd30((v3 > 1 ? v3 >> 1 : 1) + v3);
        v4 = *(uint32_u *)&g_1492df854;
    } else {
        v4 = v3;
    }
    v5 = *(ptr_u *)&g_1492df860;
    *(uint32_u *)&g_1492df854 = v4 + 1;
    if (v5 != NULL) {
        v6 = *(uint128_t *)a2;
        v7 = *(uint8_t *)a4;
        v8 = *(uint8_t *)a3;
        v9 = *(uint32_u *)v2;
        v10 = *(uint32_u *)v1;
        v11 = v5 + (uint64_t)(uint32_t)v4 * 48;
        *(uint128_u *)v11 = *(uint128_u *)a1;
        *(uint128_t *)(v11 + 16) = v6;
        *(uint8_t *)(v11 + 32) = v8;
        *(uint8_t *)(v11 + 33) = v7;
        *(uint32_u *)(v11 + 36) = v10;
        *(uint32_u *)(v11 + 40) = v9;
    }
    return;
}
