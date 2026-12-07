#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6420.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

void sub_1458d6420(void *a1, uint8_t a2, uint8_t a3)
{
    uint8_t local_31;
    uint64_t local_30;
    uint128_t local_28;

    local_31 = a2;
    if (a3 != 0) {
        local_28 = *(uint128_t *)a1;
        sub_145258940(&local_28, &local_30);
        sub_142b2db50(local_30, a2); return;
    }
    sub_1458d6470(a1, &local_31);
    return;
}

void sub_1458d6470(void *a1, void *a2)
{
    uint32_t v1, v2, v7, v8;
    void *v3, *v6;
    uint64_t v4;
    uint8_t v5;

    v1 = *(uint32_u *)&g_14a922e0c;
    if (v1 == *(uint32_u *)&g_14a922e08) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1458d64f0)((v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
    }
    v3 = *(ptr_u *)&g_14a922e18;
    v4 = *(uint32_u *)&g_14a922e14;
    if (v3 != NULL) {
        v5 = *(uint8_t *)a2;
        v6 = v3 + v4 * 20;
        *(uint128_u *)v6 = *(uint128_u *)a1;
        *(uint8_t *)(v6 + 16) = v5;
        v4 = *(uint32_u *)&g_14a922e14;
    }
    v7 = *(uint32_u *)&g_14a922e08;
    v8 = (uint32_t)v4 + 1;
    *(uint32_u *)&g_14a922e14 = v8 - (v8 >= v7 ? v7 : 0);
    *(uint32_u *)&g_14a922e0c = *(uint32_u *)&g_14a922e0c + 1;
    return;
}

void sub_1458d64f0(uint32_t a1)
{
    uint64_t v1, v9, v10, v12, v13;
    void *v2, *v3, *v8, *v11;
    uint32_t v4, v5, v6, v7, v14;

    v1 = a1;
    v2 = *(ptr_u *)&g_14a922e18;
    v3 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 4));
    v4 = *(uint32_u *)&g_14a922e0c;
    if (v4 != 0) {
        v5 = *(uint32_u *)&g_14a922e10;
        v6 = *(uint32_u *)&g_14a922e08;
        v7 = v4 + v5;
        v8 = v2 + (uint64_t)v5 * 20;
        if (v7 > v6) {
            v9 = v6 - (uint64_t)v5;
            memcpy(v3, v8, (v9 << 2) + (v9 << 4));
            v10 = *(uint32_u *)&g_14a922e14;
            v11 = v3 + (uint64_t)(*(uint32_u *)&g_14a922e08 - *(uint32_u *)&g_14a922e10) * 20;
            v8 = v2;
            v12 = (v10 << 2) + (v10 << 4);
        } else {
            v13 = v7 - (uint64_t)v5;
            v11 = v3;
            v12 = (v13 << 2) + (v13 << 4);
        }
        memcpy(v11, v8, v12);
        *(uint32_u *)&g_14a922e10 = 0;
        v14 = *(uint32_u *)&g_14a922e0c;
        *(uint32_u *)&g_14a922e14 = v14 - (v14 >= a1 ? a1 : 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(ptr_u *)&g_14a922e18 = v3;
    *(uint32_u *)&g_14a922e08 = a1;
    return;
}
