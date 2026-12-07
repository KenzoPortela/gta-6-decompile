#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce3c50.h"
#include "americas/src/sub_story/game/text/text_1403416d0.h"
#include "americas/src/sub_story/game/system/system_140f26690.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143ce3c50(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = *(uint32_u *)&g_1492df9d4;
    if (v1 == *(uint32_u *)&g_1492df9d0) {
        sub_143ce3cf0((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_1492df9d4;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    } else {
        v2 = v1;
    }
    v3 = *(uint64_u *)&g_1492df9d8;
    *(uint32_u *)&g_1492df9d4 = v2 + 1;
    if (v3 != 0) {
        v4 = (uint32_t)v2;
        v5 = v3 + (v4 * 9 + v4 * 18 + v4);
        *(uint128_u *)v5 = *(uint128_u *)a1;
        *(uint8_t *)(v5 + 16) = a2;
        *(uint32_u *)(v5 + 20) = a3;
        *(uint8_t *)(v5 + 24) = a4;
    }
    return;
}

void sub_143ce3cf0(uint32_t a1)
{
    void *v1, *v4, *v7, *v8;
    uint64_t v2, v5, v6;
    uint32_t v3;
    uint128_t v9;

    if (a1 < 5) {
        v1 = (void *)&g_1492df9e0;
    } else {
        v2 = a1;
        v1 = (void *)sub_144d9c140(4, v2 * 9 + v2 * 18 + v2);
    }
    v3 = *(uint32_u *)&g_1492df9d4;
    v4 = *(ptr_u *)&g_1492df9d8;
    if (v3 != 0) {
        v5 = (uint64_t)v3 * 9 + (uint64_t)v3 * 18 + v3;
        v6 = 0;
        do {
            v7 = v1 + v6;
            if (v7 != NULL) {
                v8 = v4 + v6;
                v9 = *(uint128_u *)v8;
                *(uint128_u *)(v7 + 12) = *(uint128_u *)(v8 + 12);
                *(uint128_u *)v7 = v9;
            }
            v6 = v6 + 28;
        } while (v5 != v6);
        v4 = *(ptr_u *)&g_1492df9d8;
    }
    if (((v4 == NULL) | ((void *)v4 == &g_1492df9e0)) == 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_1492df9d8 = v1;
    *(uint32_u *)&g_1492df9d0 = a1;
    return;
}
