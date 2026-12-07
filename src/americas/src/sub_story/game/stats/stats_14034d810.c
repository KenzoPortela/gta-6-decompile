#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034d810.h"
#include "americas/src/sub_story/game/network/network_142092ea0.h"

int8_t sub_14034d810(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v4, v9, v11, v15, v20;
    uint64_t v2, v13;
    void *v3, *v7, *v8, *v14, *v18, *v19;
    uint8_t v5, v6, v12, v16, v17;
    bool v10, v21;

    if (*(uint8_t *)&g_1492e10d0 != 0) {
    } else {
        sub_142092ea0();
        *(uint8_t *)&g_1492e10d0 = 1;
    }
    v1 = *(uint32_u *)&g_1492e10b8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint64_u *)&g_1492e10b0;
    v3 = (void *)(v2 + ((uint64_t)((v1 - 1) & a1) << 2));
    v4 = *(uint32_u *)v3;
    v5 = v4 == 0;
    v6 = v5;
    if (((v4 == a1) | v5) == 0) {
        v7 = (void *)(v2 + ((uint64_t)v1 << 2));
        do {
            v8 = v3 + 4;
            v3 = (void *)(v8 == v7 ? v2 : (uint64_t)v8);
            v9 = *(uint32_u *)v3;
            v10 = v9 == 0;
            v6 = v10;
        } while (!v10 && v9 != a1);
    }
    if (v6 != 0) {
        return 0;
    }
    v11 = *(uint32_u *)&g_1492e10a8;
    v12 = v11 == 0;
    if ((((uint32_t)a2 == 0) | v12) != 0) {
        v13 = (v2 & 0xffffffffffffff00) | v12;
        return 1;
    }
    v13 = *(uint64_u *)&g_1492e10a0;
    v14 = (void *)(v13 + ((uint64_t)((v11 - 1) & (uint32_t)a2) << 2));
    v15 = *(uint32_u *)v14;
    v16 = v15 == 0;
    v17 = v16;
    if (((v15 == (uint32_t)a2) | v16) == 0) {
        v18 = (void *)(v13 + ((uint64_t)v11 << 2));
        do {
            v19 = v14 + 4;
            v14 = (void *)(v19 == v18 ? v13 : (uint64_t)v19);
            v20 = *(uint32_u *)v14;
            v21 = v20 == 0;
            v17 = v21;
        } while (!v21 && v20 != (uint32_t)a2);
    }
    if (v17 == 0) {
        return 0;
    }
    return 1;
}

int8_t sub_14034d900(uint32_t a1)
{
    uint64_t rdx;
    uint32_t v1, v4, v9;
    uint64_t v2;
    void *v3, *v7, *v8;
    uint8_t v5, v6;
    bool v10;

    if (*(uint8_t *)&g_1492e10d0 == 0) {
        sub_142092ea0();
        *(uint8_t *)&g_1492e10d0 = 1;
        rdx = __clobbered_rdx;
    }
    v1 = *(uint32_u *)&g_1492e10c8;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = *(uint64_u *)&g_1492e10c0;
    v3 = (void *)(v2 + ((uint64_t)((v1 - 1) & a1) << 2));
    v4 = *(uint32_u *)v3;
    v5 = v4 == 0;
    v6 = v5;
    if (((v4 == a1) | v5) == 0) {
        v7 = (void *)(v2 + ((uint64_t)v1 << 2));
        do {
            v8 = v3 + 4;
            v3 = (void *)(v8 == v7 ? v2 : (uint64_t)v8);
            v9 = *(uint32_u *)v3;
            v10 = v9 == 0;
            v6 = v10;
        } while (!v10 && v9 != a1);
    }
    if (v6 == 0) {
        return 1;
    }
    return 0;
}
