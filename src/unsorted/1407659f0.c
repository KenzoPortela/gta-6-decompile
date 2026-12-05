#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407659f0.h"
#include "unsorted/140070be0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6b50.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/142449060.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/145175fc0.h"
#include "unsorted/145177040.h"

void sub_1407659f0(struct s_1407659f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v7, v12, v15, v16, v17, v18, v22;
    struct s_145176500_0 *v5, *v13;
    uint32_t v6, v11, v23;
    int64_t v8;
    void *v9, *v10, *v24;
    struct s_145176500_1 *v14;
    int32_t v19;
    struct s_1407659f0_32 *v20, *v21;

    v1 = a2;
    v2 = (v1 << 2) + (v1 << 3);
    if (*(uint8_t *)&g_149e4ff30 == 1) {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 3) & 0xfffffffffffffffc;
        if (v4 + v2 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v5 = (struct s_145176500_0 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = v4 - v3 + v2;
        if (v6 != *(uint32_u *)&g_149e4ff14) {
            v8 = v6;
        } else {
            sub_142449060(v6 + 16, v6);
            v8 = *(uint32_u *)&g_149e4ff10;
        }
        v9 = *(ptr_u *)&g_149e4ff08;
        *(uint32_u *)&g_149e4ff10 = v8 + 1;
        v10 = v9 + (uint64_t)(uint32_t)v8 * 24;
        *(ptr_u *)v10 = v5;
        *(uint64_u *)(v10 + 8) = v7;
        *(uint8_t *)(v10 + 16) = 1;
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    } else {
        v5 = (struct s_145176500_0 *)sub_144d9c140(4, v2);
    }
    v11 = a1->f0x4_32;
    if (v11 != 0) {
        v12 = a1->f0x8_64;
        v13 = v5;
        v14 = (struct s_145176500_1 *)(v12 != 1 ? v12 + (uint64_t)a1 + 8 : 0);
        v15 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
        do {
            if (v13 != NULL) {
                sub_145176500(v13, v14);
            }
            v13 = (void *)v13 + 12;
            v14 = (void *)v14 + 12;
            v15 = v15 - 12;
        } while (v15 != 0);
    }
    v16 = a1->f0x8_64;
    v17 = v16 + (uint64_t)&a1->f0x8_64;
    if (((v17 == 0) | (v16 == 1)) == 0) {
        v18 = *(uint64_u *)&g_149e4ff18;
        if (((v18 <= v17) & (v18 != 0) & (v18 + 0x1000000 > v17)) != 0) {
            v19 = *(uint32_u *)&g_149e4ff10;
            if (v19 != 0) {
                v20 = *(ptr_u *)&g_149e4ff08;
                v21 = v20;
                v22 = ((uint64_t)(uint32_t)v19 << 3) + ((uint64_t)(uint32_t)v19 << 4);
                do {
                    if (v21->f0x0_64 == v17) {
                        v21->f0x10_8 = 0;
                        break;
                    }
                    v21 = (void *)v21 + 24;
                    v22 = v22 - 24;
                } while (v22 != 0);
                if (v19 >= 1) {
                    v23 = v19 - 1;
                    v24 = (void *)v20 + (uint64_t)v23 * 24;
                    if (*(uint64_u *)v24 == v17) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v24 + 8);
                        *(uint32_u *)&g_149e4ff10 = v23;
                    }
                }
            }
        } else {
            sub_144d9c130(v17);
        }
    }
    sub_145177040((void *)a1 + 8, v5);
    a1->f0x0_32 = a2;
    return;
}
