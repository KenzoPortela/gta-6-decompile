#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141143180.h"
#include "unsorted/14017eb10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140997150.h"
#include "unsorted/140c89510.h"
#include "unsorted/1427717f0.h"

void sub_141143180(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v9, *v13;
    uint16_t v2, v8;
    struct s_141143180_32 *v3, *v5;
    uint64_t v4, v7, v10, v11, v12;
    int64_t v6;
    uint32_t v14;

    if ((uint8_t)sub_142778150(a3) == 0) {
        v1 = (void *)&g_1498f7828;
        *(uint32_u *)a1 = *(uint32_u *)v1;
        return;
    }
    if ((uint8_t)sub_140c89690(*(uint64_u *)&g_14aae3b70, a2) == 0) {
        v1 = (void *)&g_1498f7828;
        *(uint32_u *)a1 = *(uint32_u *)v1;
        return;
    }
    v2 = *(uint16_u *)&g_1478aba18;
    if (v2 == 0) {
        v1 = (void *)&g_1498f7828;
        *(uint32_u *)a1 = *(uint32_u *)v1;
        return;
    }
    v3 = *(ptr_u *)&g_1478aba10;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 2376;
        if (*(uint32_u *)((void *)v5 + v7) < a2) {
            v4 = ~v4 + v6;
            v5 = (void *)v5 + 2376 + v7;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 2376 || v5->f0x0_32 != a2) {
        v1 = (void *)&g_1498f7828;
        *(uint32_u *)a1 = *(uint32_u *)v1;
        return;
    }
    v8 = v5->f0x18_16;
    if (v8 == 0) {
        v1 = (void *)&g_1498f7828;
        *(uint32_u *)a1 = *(uint32_u *)v1;
        return;
    }
    v9 = (void *)v5->f0x10_64;
    v10 = v8;
    v11 = (uint64_t)v9;
    do {
        v12 = v10 >> 1;
        v13 = (void *)(v11 + (v12 << 4));
        v14 = *(uint32_u *)v13;
        v10 = v14 >= a3 ? v12 : ~v12 + v10;
        v11 = v14 < a3 ? (uint64_t)v13 + 16 : v11;
    } while ((int64_t)v10 > 0);
    if (v11 == (uint64_t)v9 + ((uint32_t)v8 << 4)) {
        v1 = (void *)&g_1498f7828;
    } else {
        v1 = (void *)(*(uint32_u *)v11 == a3 ? v11 + 4 : (uint64_t)&g_1498f7828);
    }
    *(uint32_u *)a1 = *(uint32_u *)v1;
    return;
}
