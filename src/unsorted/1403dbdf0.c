#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403dbdf0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c50.h"
#include "unsorted/140018d40.h"
#include "unsorted/140051f40.h"
#include "unsorted/140062b90.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145227760.h"
#include "unsorted/14542c600.h"
#include "unsorted/1455b5610.h"

uint64_t sub_1403dbdf0(void *a1, struct s_1403dbfb0_0 *a2, uint32_t a3)
{
    return sub_1403dbfb0(a2, a1, a3);
}

int32_t sub_1403dbe00(struct s_1403dbe00_0 *a1, struct s_1403dbe00_1 *a2, uint32_t a3, struct s_1403dbe00_3 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint32_t v3, v5, v6, v7, v9, v12, v17, v18, v20, v21;
    bool v4, v8;
    uint64_t v10, v13, v15, v19;
    void *v11, *v14, *v16, *v22;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x7c_32;
    v4 = v3 == 0;
    a1->f0x7c_32 = v4 ? 1 : v3;
    if ((uint32_t)(v4 ? 0 : (uint64_t)v3) == 1) {
        v5 = 8;
        do {
            local_4c = 0;
            v6 = 0;
            for (;;) {
                if (v6 >= v5) break;
                v6 = v6 + 1;
                local_4c = v6;
            }
            v7 = a1->f0x7c_32;
            v8 = v7 == 0;
            a1->f0x7c_32 = v8 ? 1 : v7;
            v5 = shl32(v5, (uint8_t)(v5 < 1024));
        } while ((uint32_t)(v8 ? 0 : (uint64_t)v7) == 1);
    }
    sub_1455b5610(a1, a2);
    v9 = a1->f0x54_32;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = (void *)a1->f0x58_64;
        v12 = a2->f0x10_32;
        local_48 = (uint64_t)a2;
        v13 = 0;
        do {
            v14 = v11 + v13;
            if (*(uint32_u *)(v14 + 32) != a3) goto continue_b11;
            v15 = sub_145227dc0(*(uint64_u *)v14, *(uint64_u *)(v14 + 16), a4->f0x0_64, a4->f0x10_64);
            if ((uint8_t)v15 != 0 && *(uint32_u *)(v14 + 36) == v12) {
                a1->f0x7c_32 = 0;
                return v15;
            }
        continue_b11:
            v13 = v13 + 48;
        } while (((uint64_t)v9 << 4) + ((uint64_t)v9 << 5) != v13);
        v10 = v9;
    }
    if ((uint32_t)v10 != a1->f0x50_32) {
        v16 = (void *)a1->f0x58_64;
    } else {
        v17 = ((uint32_t)v10 > 1 ? (uint32_t)v10 >> 1 : 1) + (uint32_t)v10;
        v16 = (void *)sub_144d9c140(8, ((uint64_t)v17 << 4) + ((uint64_t)v17 << 5));
        v18 = a1->f0x54_32;
        if (v18 != 0) {
            memcpy(v16, a1->f0x58_64, ((uint64_t)v18 << 4) + ((uint64_t)v18 << 5));
        }
        v19 = a1->f0x58_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a1->f0x58_64 = (uint64_t)v16;
        a1->f0x50_32 = v17;
        v10 = a1->f0x54_32;
    }
    v20 = v10 + 1;
    a1->f0x54_32 = v20;
    if (v16 == NULL) {
        v15 = v20;
        a1->f0x7c_32 = 0;
        return v15;
    }
    v21 = a2->f0x10_32;
    v22 = v16 + (uint64_t)(uint32_t)v10 * 48;
    *(v256_u *)v22 = *(v256_u *)a4;
    *(uint32_u *)(v22 + 32) = a3;
    *(uint32_u *)(v22 + 36) = v21;
    *(uint8_t *)(v22 + 40) = v1;
    *(uint8_t *)(v22 + 41) = v2;
    v15 = ((uint64_t)v20 & 0xffffffffffffff00) | v2;
    a1->f0x7c_32 = 0;
    return v15;
}

uint64_t sub_1403dbfb0(struct s_1403dbfb0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    sub_14542c600(*(uint64_u *)&g_147c17a00, a2 + 56, 0);
    if (a1->f0x8_64 != 0) {
        sub_140993770(a1);
    }
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_32 = a3;
    v1 = a2 + ((uint64_t)a3 << 5) + 296;
    sub_140004b40(v1);
    v2 = a1->f0x8_64 + ((int64_t)(int32_t)a1->f0x10_32 << 3) + 272;
    a1->f0x18_64 = *(uint64_u *)v2;
    *(ptr_u *)v2 = a1;
    return sub_144d9dab0(v1);
}
