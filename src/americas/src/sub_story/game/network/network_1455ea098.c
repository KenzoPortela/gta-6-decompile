#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455ea098.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455ea098(void *a1, void *a2)
{
    uint64_t v1, v2, v7, v8;
    v256_t v3, v4, v5, v6;
    uint128_t v9, v10;
    uint32_t v11;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!(v1 >= 64 && (*(uint32_u *)&g_1467e2014 >> 5) & 1), 0)) {
        v2 = ((v1 >> 1) & 0x7fffffffffffffe0) + (uint64_t)a1;
        do {
            v3 = *(v256_u *)a1;
            v4 = v_shuffle64x4(v3, v3, 2, 3, 0, 1);
            a2 = a2 - 32;
            v5 = *(v256_u *)a2;
            v6 = v_shuffle64x4(v5, v5, 2, 3, 0, 1);
            *(v256_u *)a1 = v_shuffle32x8(v6, v6, 3, 2, 1, 0, 7, 6, 5, 4);
            a1 = a1 + 32;
            *(v256_u *)a2 = v_shuffle32x8(v4, v4, 3, 2, 1, 0, 7, 6, 5, 4);
        } while ((uint64_t)a1 != v2);
    }
    v7 = (uint64_t)a2 - (uint64_t)a1;
    if (v7 >= 32) {
        v8 = ((v7 >> 1) & 0x7ffffffffffffff0) + (uint64_t)a1;
        do {
            v9 = *(uint128_u *)a1;
            a2 = a2 - 16;
            v10 = *(uint128_u *)a2;
            *(uint128_u *)a1 = v_shuffle32x4(v10, v10, 3, 2, 1, 0);
            a1 = a1 + 16;
            *(uint128_u *)a2 = v_shuffle32x4(v9, v9, 3, 2, 1, 0);
        } while ((uint64_t)a1 != v8);
    }
    while (a1 != a2) {
        a2 = a2 - 4;
        if (a1 == a2) break;
        *(uint32_u *)a1 = *(uint32_u *)a2;
        v11 = *(uint32_u *)a1;
        a1 = a1 + 4;
        *(uint32_u *)a2 = v11;
    }
    return;
}
