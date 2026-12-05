#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140260450.h"
#include "unsorted/1400095e0.h"

int8_t sub_140260450(uint64_t a1, struct s_140260450_1 *a2)
{
    uint16_t v1;
    struct s_140260450_32 *v2, *v5;
    uint64_t v3, v4, v7, v9, v11;
    int64_t v6, v10;
    void *v8, *v12;

    v1 = *(uint16_u *)&g_14763b960;
    if (*(uint8_t *)&g_14763b950 == 0) {
        if (v1 == 0) {
            return 0;
        }
        v2 = *(ptr_u *)&g_14763b958;
        v3 = 0;
        while (*(uint64_u *)((void *)v2 + v3) != a1) {
            v3 = v3 + 48;
            if ((uint64_t)((uint32_t)v1 << 4) * 3 == v3) {
                return 0;
            }
        }
    } else {
        if (v1 == 0) {
            return 0;
        }
        v2 = *(ptr_u *)&g_14763b958;
        v4 = v1;
        v5 = v2;
        v6 = v1;
        do {
            v7 = v4 >> 1;
            v8 = (void *)v5 + ((v7 + (v4 & 0xfffffffffffffffe)) << 4);
            if (*(uint64_u *)v8 >= a1) {
                v4 = v7;
            } else {
                v4 = ~v7 + v6;
                v5 = v8 + 48;
            }
            v6 = v4;
        } while (v6 > 0);
        if (__builtin_expect(!!((uint64_t)v5 == ((uint32_t)((uint64_t)v1 * 3) << 4) + (uint64_t)v2 || v5->f0x0_64 != a1), 0)) {
            return 0;
        }
    }
    v9 = v1;
    v10 = v1;
    do {
        v11 = v9 >> 1;
        v12 = (void *)v2 + ((v11 + (v9 & 0xfffffffffffffffe)) << 4);
        if (__builtin_expect(!!(*(uint64_u *)v12 >= a1), 1)) {
            v9 = v11;
        } else {
            v9 = ~v11 + v10;
            v2 = v12 + 48;
        }
        v10 = v9;
    } while (v10 > 0);
    a2->f0x20_64 = v2->f0x28_64;
    *(v256_u *)a2 = *(v256_u *)((void *)v2 + 8);
    return 1;
}
