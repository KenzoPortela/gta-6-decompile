#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14034d810.h"
#include "unsorted/142092ea0.h"

int8_t sub_14034d810(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v4, v8, v10, v14, v18;
    uint64_t v2, v12;
    void *v3, *v7, *v13, *v17;
    uint8_t v5, v6, v11, v15, v16;
    bool v9, v19;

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
        do {
            v7 = v3 + 4;
            v3 = (void *)((uint64_t)v7 == v2 + ((uint64_t)v1 << 2) ? v2 : (uint64_t)v7);
            v8 = *(uint32_u *)v3;
            v9 = v8 == 0;
            v6 = v9;
        } while (!v9 && v8 != a1);
    }
    if (v6 != 0) {
        return 0;
    }
    v10 = *(uint32_u *)&g_1492e10a8;
    v11 = v10 == 0;
    if ((((uint32_t)a2 == 0) | v11) != 0) {
        v12 = (v2 & 0xffffffffffffff00) | v11;
        return 1;
    }
    v12 = *(uint64_u *)&g_1492e10a0;
    v13 = (void *)(v12 + ((uint64_t)((v10 - 1) & (uint32_t)a2) << 2));
    v14 = *(uint32_u *)v13;
    v15 = v14 == 0;
    v16 = v15;
    if (((v14 == (uint32_t)a2) | v15) == 0) {
        do {
            v17 = v13 + 4;
            v13 = (void *)((uint64_t)v17 == v12 + ((uint64_t)v10 << 2) ? v12 : (uint64_t)v17);
            v18 = *(uint32_u *)v13;
            v19 = v18 == 0;
            v16 = v19;
        } while (!v19 && v18 != (uint32_t)a2);
    }
    if (v16 == 0) {
        return 0;
    }
    return 1;
}

int8_t sub_14034d900(uint32_t a1)
{
    uint64_t rdx;
    uint32_t v1, v4, v8;
    uint64_t v2;
    void *v3, *v7;
    uint8_t v5, v6;
    bool v9;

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
        do {
            v7 = v3 + 4;
            v3 = (void *)((uint64_t)v7 == v2 + ((uint64_t)v1 << 2) ? v2 : (uint64_t)v7);
            v8 = *(uint32_u *)v3;
            v9 = v8 == 0;
            v6 = v9;
        } while (!v9 && v8 != a1);
    }
    if (v6 == 0) {
        return 1;
    }
    return 0;
}
