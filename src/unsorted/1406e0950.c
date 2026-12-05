#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406e0950.h"

void sub_1406e0950(struct s_1406e0950_0 *a1)
{
    v256_t v1;
    uint64_t v2, v4, v7, v12;
    void *v3, *v6, *v8, *v9, *v11, *v13, *v14;
    uint32_t v5, v10;
    uint64_t local_80;
    uint8_t local_78[48];

    if (a1->f0x4dc_8 != 1 || a1->f0x498_8 != 1) {
        return;
    }
    a1->f0x4dc_16 = 256;
    v1 = *(v256_u *)((void *)a1 + 1180);
    *(v256_u *)&local_78[16] = *(v256_u *)((void *)a1 + 1196);
    *(v256_u *)local_78 = v1;
    v2 = 0;
    do {
        if (*(uint64_u *)(a1->f0x8_64 + (v2 << 3)) == 0) goto continue_b8;
        v3 = (void *)a1->f0x190_64;
        v4 = v2 << 4;
        v5 = *(uint32_u *)(v3 + v4 + 4);
        local_80 = (uint64_t)v3;
        if (v5 != 0) {
            v6 = *(ptr_u *)(local_80 + v4 + 8);
            v7 = 0;
            do {
                v8 = v6 + v7;
                a1->f0x4d8_32 = *(uint32_u *)(v8 + 8);
                *(uint8_t *)&local_78[9] = (*(uint8_t *)&local_78[9] & 0xe0) | ((uint8_t)((uint32_t)1 << (*(uint8_t *)(v8 + 12) & 0x1f)) & 0x1f);
                v9 = *(ptr_u *)v8;
                VCALL(v9, 6)(v9, local_78);
                v7 = v7 + 16;
            } while ((uint64_t)v5 << 4 != v7);
        }
        *(uint32_u *)(local_80 + v4 + 4) = 0;
    continue_b8:
        v2 = v2 + 1;
    } while (v2 != 47);
    a1->f0x4dd_16 = 256;
    v10 = a1->f0x48c_32;
    if (v10 != 0) {
        v11 = (void *)a1->f0x490_64;
        v12 = 0;
        do {
            v13 = v11 + v12;
            *(uint8_t *)&local_78[9] = (*(uint8_t *)&local_78[9] & 0xe0) | ((uint8_t)((uint32_t)1 << (*(uint8_t *)(v13 + 12) & 0x1f)) & 0x1f);
            v14 = *(ptr_u *)v13;
            VCALL(v14, 6)(v14, local_78);
            v12 = v12 + 16;
        } while ((uint64_t)v10 << 4 != v12);
    }
    a1->f0x48c_32 = 0;
    a1->f0x4de_8 = 0;
    a1->f0x4dc_8 = 1;
    return;
}
