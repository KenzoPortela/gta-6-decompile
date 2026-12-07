#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d0700.h"
#include "americas/src/sub_story/game/task/ai_1403ad9c0.h"
#include "americas/src/sub_story/game/system/system_141b74220.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/system/system_143cddc70.h"

void sub_1458d0700(void *a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t local_3;
    uint8_t local_2;
    uint8_t local_1;
    uint8_t stack_arg_1[8];

    local_1 = a5;
    local_2 = a4;
    local_3 = a3;
    sub_1458d0740(a1, a2, &local_3, &local_2, &local_1, stack_arg_1);
    return;
}

void sub_1458d0740(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5, *v11;
    uint32_t v3, v9;
    uint64_t v4;
    uint128_t v6;
    uint8_t v7, v8, v10;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(uint32_u *)&g_1492df774;
    if (v3 == *(uint32_u *)&g_1492df770) {
        sub_143cddc70((v3 > 1 ? v3 >> 1 : 1) + v3);
        v4 = *(uint32_u *)&g_1492df774;
    } else {
        v4 = v3;
    }
    v5 = *(ptr_u *)&g_1492df780;
    *(uint32_u *)&g_1492df774 = v4 + 1;
    if (v5 != NULL) {
        v6 = *(uint128_t *)a2;
        v7 = *(uint8_t *)a4;
        v8 = *(uint8_t *)a3;
        v9 = *(uint32_u *)v2;
        v10 = *(uint8_t *)v1;
        v11 = v5 + (uint64_t)(uint32_t)v4 * 48;
        *(uint128_u *)v11 = *(uint128_u *)a1;
        *(uint128_t *)(v11 + 16) = v6;
        *(uint8_t *)(v11 + 32) = v8;
        *(uint8_t *)(v11 + 33) = v7;
        *(uint8_t *)(v11 + 34) = v10;
        *(uint32_u *)(v11 + 36) = v9;
    }
    return;
}
