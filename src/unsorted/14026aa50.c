#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14026aa50.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140155dd0.h"
#include "unsorted/140a29a30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ab80.h"

void sub_14026aa50(struct s_14026aa50_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v7, v8, v15, v19;
    uint32_t v2;
    void *v3, *v5, *v9, *v10, *v11, *v12, *v13, *v14, *v16;
    uint16_t v17, v18;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 88);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 88;
        v5 = v3 + 8;
        v6 = 0;
        do {
            if (v1 + v6 != 0) {
                v7 = (uint64_t)v3 + 82 + v6;
                v8 = v1 + 80 + v6;
                *(uint64_u *)(v8 - 80) = *(uint64_u *)(v7 - 82);
                *(uint128_u *)(v8 - 72) = 0;
                sub_140a29a30(v1 + 8 + v6, v5 + v6);
                *(uint128_u *)(v8 - 56) = *(uint128_u *)(v7 - 58);
                v9 = (void *)(v7 - 42);
                *(uint8_t *)(v8 - 40) = *(uint8_t *)v9;
                v10 = (void *)(v7 - 34);
                *(uint64_u *)(v8 - 32) = *(uint64_u *)v10;
                v11 = (void *)(v7 - 26);
                *(uint32_u *)(v8 - 24) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                *(uint8_t *)v9 = 1;
                v12 = (void *)(v7 - 18);
                *(uint8_t *)(v8 - 16) = *(uint8_t *)v12;
                v13 = (void *)(v7 - 10);
                *(uint64_u *)(v8 - 8) = *(uint64_u *)v13;
                v14 = (void *)(v7 - 2);
                *(uint32_u *)v8 = *(uint32_u *)v14;
                *(uint64_u *)v13 = 0;
                *(uint32_u *)v14 = 0;
                *(uint8_t *)v12 = 1;
            }
            v6 = v6 + 88;
        } while (v4 != v6);
        v15 = 0;
        do {
            v16 = v3 + v15;
            v17 = *(uint16_u *)(v16 + 82);
            if (v17 != 0) {
                sub_140155dd0(*(uint64_u *)(v16 + 72), v17);
            }
            v18 = *(uint16_u *)(v16 + 58);
            if (v18 != 0) {
                sub_140155dd0(*(uint64_u *)(v16 + 48), v18);
            }
            sub_14512ab80(v5 + v15);
            v15 = v15 + 88;
        } while (v4 != v15);
    }
    v19 = a1->f0x8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
