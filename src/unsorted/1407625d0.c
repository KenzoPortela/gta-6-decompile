#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407625d0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/141f6e8f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2360.h"
#include "unsorted/1452a0090.h"
#include "unsorted/1453b9530.h"

void *sub_1407625d0(void *a1, struct s_1407625d0_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    void *v2, *v6, *v12;
    uint16_t v3, v5;
    uint32_t v4, v9, v11;
    uint64_t v7, v8, v10;
    uint8_t local_78[40];
    uint8_t local_50[12];

    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    sub_1452a0090(a2->f0x10_64, a2->f0x20_32, local_50);
    v1 = *(uint32_u *)&local_50[8];
    *(uint64_u *)&local_78[32] = a3;
    *(uint32_u *)&local_78[20] = a4;
    *(ptr_u *)&local_78[24] = a1;
    if (v1 == 0) {
        v2 = NULL;
        v3 = 0;
    } else {
        v2 = (void *)sub_144d9c140(8, (int64_t)v1 << 3);
        *(uint16_u *)&local_78[10] = v1;
        *(ptr_u *)local_78 = v2;
        v3 = v1;
    }
    sub_1452a0090(a2->f0x10_64, a2->f0x20_32, local_50);
    v4 = *(uint32_u *)&local_50[8];
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)local_50;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(v6 + v7);
            if ((~v9 & 0x3fffff) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint64_u *)sub_144da24a0(&g_14a024230, v9);
            }
            if ((uint16_t)v8 == *(uint16_u *)&local_78[10]) {
                sub_141f6e8f0(local_78, (uint64_t)(uint16_t)v8 + 16, (uint16_t)v8);
                v8 = *(uint16_u *)&local_78[8];
                v2 = *(ptr_u *)local_78;
            }
            v11 = v8 + 1;
            v7 = v7 + 4;
            *(uint16_u *)&local_78[8] = v11;
            *(uint64_u *)(v2 + ((uint64_t)(uint16_t)v8 << 3)) = v10;
            v8 = v11;
        } while ((uint64_t)v4 << 2 != v7);
        v2 = *(ptr_u *)local_78;
        v5 = *(uint16_u *)&local_78[8];
        v3 = *(uint16_u *)&local_78[10];
    }
    v12 = (void *)sub_1453b9530(*(uint64_u *)&local_78[24], a2, *(uint64_u *)&local_78[32], v2, v5, *(uint32_u *)&local_78[20], a5);
    if (v3 != 0 && v2 != NULL) {
        sub_144d9c130(v2);
    }
    return v12;
}
