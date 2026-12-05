#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140487180.h"
#include "unsorted/14003afa0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/141f6e8f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2360.h"
#include "unsorted/1452a0090.h"

void *sub_140487180(struct s_140487180_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v4, v11, v15;
    uint64_t v2, v6, v9, v16;
    uint32_t v3, v7, v8, v10;
    void *v5, *v12, *v14;
    struct s_140487180_32 *v13;
    uint8_t local_68[24];
    uint8_t local_50[12];

    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[20] = a3;
    sub_1452a0090(a1->f0x10_64, a1->f0x20_32, local_50);
    v1 = *(uint32_u *)&local_50[8];
    *(uint32_u *)&local_68[16] = a2;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_144d9c140(8, (int64_t)v1 << 3);
        *(uint16_u *)&local_68[10] = v1;
        *(uint64_u *)local_68 = v2;
    }
    sub_1452a0090(a1->f0x10_64, a1->f0x20_32, local_50);
    v3 = *(uint32_u *)&local_50[8];
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)local_50;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(v5 + v6);
            if ((~v8 & 0x3fffff) == 0) {
                v9 = 0;
            } else {
                v9 = *(uint64_u *)sub_144da24a0(&g_14a024230, v8);
            }
            if ((uint16_t)v7 == *(uint16_u *)&local_68[10]) {
                sub_141f6e8f0(local_68, (uint64_t)(uint16_t)v7 + 16, (uint16_t)v7);
                v7 = *(uint16_u *)&local_68[8];
                v2 = *(uint64_u *)local_68;
            }
            v6 = v6 + 4;
            v10 = v7 + 1;
            *(uint16_u *)&local_68[8] = v10;
            *(uint64_u *)(v2 + ((uint64_t)(uint16_t)v7 << 3)) = v9;
            v7 = v10;
        } while ((uint64_t)v3 << 2 != v6);
        v4 = (uint16_t)v10;
    }
    v11 = *(uint32_u *)&local_68[16];
    if (v11 != -1) {
        if (v4 <= v11) {
            v12 = NULL;
            goto L_b14;
        }
        a1 = (struct s_140487180_0 *)(((uint64_t)(uint32_t)v11 << 3) + *(uint64_u *)local_68);
    }
    v13 = (struct s_140487180_32 *)a1->f0x0_64;
    if (v13 == NULL) {
        v12 = NULL;
    } else {
        v14 = (void *)v13->f0x8_64;
        if (v14 == NULL) {
            v12 = NULL;
        } else {
            v15 = *(uint32_u *)&local_68[20];
            if ((int32_t)v13->f0x10_32 <= v15) {
                v12 = NULL;
            } else {
                v12 = *(ptr_u *)(v14 + ((int64_t)v15 << 3));
            }
        }
    }
L_b14:
    if (*(uint16_u *)&local_68[10] != 0) {
        v16 = *(uint64_u *)local_68;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    return v12;
}
