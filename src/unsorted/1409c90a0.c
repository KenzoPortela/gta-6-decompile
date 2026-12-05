#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409c90a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400087f0.h"
#include "unsorted/140612660.h"
#include "unsorted/141622ec0.h"
#include "unsorted/144d9a260.h"

void sub_1409c90a0(struct s_1409c90a0_0 *a1, struct s_1409c90a0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v6, v8, v12, v15, v16;
    uint64_t v4, v5, v9, v11, v13, v17;
    struct s_1409c90a0_32 *v7, *v10, *v14;

    v1 = a2->f0x4_32;
    if (v1 != -1) {
        v2 = v1;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        a2->f0x4_32 = v3;
        v2 = v3;
    }
    if (a3 != 0) {
        a1->f0x4_32 = 0;
        v4 = a1->f0x8_64;
        if (v4 == 0) {
            v5 = 0;
        } else {
            sub_144d9c130(v4);
            v5 = a1->f0x4_32;
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    } else {
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            v7 = (struct s_1409c90a0_32 *)a1->f0x8_64;
            v8 = a2->f0x8_32;
            v9 = 0;
            do {
                v10 = (void *)v7 + v9;
                if (v8 != *(uint32_u *)((void *)v10 + 8)) goto continue_1409c9182;
                if (v8 != -1 || (int32_t)a2->f0xc_32 >= (int32_t)v10->f0xc_32) {
                    v7 = v10;
                    goto L_b9;
                }
                v11 = v6;
                sub_141622ec0(v7, (void *)v7 + v11 * 20, v11); return;
            continue_1409c9182:
                v9 = v9 + 20;
            } while (((uint64_t)v6 << 2) + ((uint64_t)v6 << 4) != v9);
            v12 = a2->f0xc_32;
            v13 = v6;
            do {
                if (v12 == v7->f0xc_32 && v2 == v7->f0x4_32) goto L_b9;
                v7 = (void *)v7 + 20;
                v13 = v13 - 1;
            } while (v13 != 0);
            v5 = v6;
        } else {
            v5 = 0;
        }
    }
    if ((uint32_t)v5 != a1->f0x0_32) {
        v14 = (struct s_1409c90a0_32 *)a1->f0x8_64;
    } else {
        v15 = ((uint32_t)v5 > 1 ? (uint32_t)v5 >> 1 : 1) + (uint32_t)v5;
        v14 = (struct s_1409c90a0_32 *)sub_144d9c140(4, ((uint64_t)v15 << 2) + ((uint64_t)v15 << 4));
        v16 = a1->f0x4_32;
        if (v16 != 0) {
            memcpy(v14, a1->f0x8_64, ((uint64_t)v16 << 2) + ((uint64_t)v16 << 4));
        }
        v17 = a1->f0x8_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0x8_64 = (uint64_t)v14;
        a1->f0x0_32 = v15;
        v5 = a1->f0x4_32;
    }
    a1->f0x4_32 = v5 + 1;
    v7 = (void *)v14 + (uint64_t)(uint32_t)v5 * 20;
L_b9:
    v7->f0x10_32 = a2->f0x10_32;
    *(uint128_u *)v7 = *(uint128_u *)a2;
    v11 = a1->f0x4_32;
    v7 = (struct s_1409c90a0_32 *)a1->f0x8_64;
    sub_141622ec0(v7, (void *)v7 + v11 * 20, v11); return;
}
