#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140825f00.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140194af0.h"
#include "unsorted/140194bd0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6d50.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/142449060.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"

void sub_140825f00(struct s_140825f00_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v7;
    int32_t v4;
    struct s_140825f00_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
    if (((v2 == 0) | (v1 == 1)) == 0) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) != 0) {
            v4 = *(uint32_u *)&g_149e4ff10;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_149e4ff08;
                v6 = v5;
                v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
                for (;;) {
                    if (v6->f0x0_64 == v2) {
                        v6->f0x10_8 = 0;
                        break;
                    }
                    if (v7 == 24) break;
                    v6 = (void *)v6 + 24;
                    v7 = v7 - 24;
                }
                if (v4 >= 1) {
                    v8 = v4 - 1;
                    v9 = (void *)v5 + (uint64_t)v8 * 24;
                    if (*(uint64_u *)v9 == v2) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v9 + 8);
                        *(uint32_u *)&g_149e4ff10 = v8;
                    }
                }
            }
        } else {
            sub_144d9c130(v2);
        }
    }
    sub_140194af0((void *)a1 + 8);
    a1->f0x0_32 = 0;
    if (a1->f0x8_64 == 1) {
        sub_1402a6d50((void *)a1 + 8, sub_140826000(a2));
    }
    a1->f0x0_32 = a2;
    return;
}

void *sub_140826000(uint64_t a1)
{
    uint64_t v1, v2, v5;
    void *v3, *v7, *v8;
    uint32_t v4;
    int64_t v6;

    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return sub_144d9c140(16, a1);
    }
    v1 = *(uint64_u *)&g_149e4ff20;
    v2 = (v1 + 15) & 0xfffffffffffffff0;
    if (v2 + a1 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v3 = (void *)(v2 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v4 = *(uint32_u *)&g_149e4ff10;
    v5 = v2 - v1 + a1;
    if (v4 != *(uint32_u *)&g_149e4ff14) {
        v6 = v4;
    } else {
        sub_142449060(v4 + 16, v4);
        v6 = *(uint32_u *)&g_149e4ff10;
    }
    v7 = *(ptr_u *)&g_149e4ff08;
    *(uint32_u *)&g_149e4ff10 = v6 + 1;
    v8 = v7 + (uint64_t)(uint32_t)v6 * 24;
    *(ptr_u *)v8 = v3;
    *(uint64_u *)(v8 + 8) = v5;
    *(uint8_t *)(v8 + 16) = 1;
    sub_144ec6670();
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v5;
    return v3;
}
