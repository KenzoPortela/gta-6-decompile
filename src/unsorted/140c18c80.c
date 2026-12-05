#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c18c80.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_140c18c80(struct s_140c18c80_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v2, *v4, *v5, *v9, *v14, *v15, *v23, *v27, *v30;
    uint32_t v3, v6, v7, v8, v12, v13, v24, v26, v28, v29;
    uint64_t v10, v11, v16, v17, v18, v19, v20, v22, v25;
    bool v21;
    uint64_t local_30;

    if ((int32_t)a2 > -1) {
        return;
    }
    if (a3 == 0) {
        v1 = (void *)a1 + ((a2 & 0xf) << 6);
        v2 = v1 + 20;
        v3 = *(uint32_u *)v2;
        v4 = v1 + 8;
        v5 = *(ptr_u *)v4;
        v6 = ((a2 >> 4) & 0xffff) * v3;
        v7 = v6 / v3;
        v8 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
        do {
            v9 = v1 + 40;
            v10 = (uint64_t)((v7 >> 5) & 0x7ff) << 2;
            v11 = *(uint64_u *)v9 + v10;
            v12 = *(uint32_u *)v11;
            v13 = v7 & 0x1f;
            *(uint32_u *)v11 = v12 | shl32(1, v13);
        } while (lshr32(v12, v13) & 1);
        v14 = v5 + v6;
        v15 = v14 + 7;
        v16 = (uint64_t)*(uint8_t *)v15 << 56;
        *(uint8_t *)v15 = (uint8_t)((v16 + 0xff00000000000000) >> 56);
        if (v16 == 0x100000000000000) {
            v17 = *(uint64_u *)(v1 + 24) + v10;
            *(uint32_u *)v17 = *(uint32_u *)v17 & ~v8;
            v18 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v14 - *(uint32_u *)v4) / *(uint32_u *)v2) << 32;
            v19 = *(uint64_u *)v1;
            for (;;) {
                *(uint16_u *)v14 = (uint16_t)(v19 >> 32);
                v20 = *(uint64_u *)v1;
                v21 = v19 == v20;
                *(uint64_u *)v1 = v21 ? (uint32_t)(v19 + 1) | (((v19 & 0xffff000000000000) | v18) + 0x1000000000000) : v20;
                if (v19 != v20) {
                    v19 = v21 ? v19 : v20;
                } else {
                    break;
                }
            }
        } else {
            v22 = *(uint64_u *)v9 + v10;
            *(uint32_u *)v22 = *(uint32_u *)v22 & ~v8;
        }
    } else {
        sub_144fc9930(&local_30, 0);
        v23 = (void *)a1 + 320;
        sub_140004b40(v23);
        v24 = a1->f0x164_32;
        if (v24 != a1->f0x160_32) {
            v25 = v24;
            v26 = a2;
            v27 = (void *)a1->f0x168_64;
        } else {
            v28 = (v24 > 1 ? v24 >> 1 : 1) + v24;
            if (v28 < 17) {
                v29 = v24;
                v27 = (void *)a1 + 368;
            } else {
                v27 = (void *)sub_144d9c140(4, (uint64_t)v28 << 2);
                v29 = a1->f0x164_32;
            }
            if (v29 != 0) {
                memcpy(v27, a1->f0x168_64, (uint64_t)v29 << 2);
            }
            v30 = (void *)a1->f0x168_64;
            if (((v30 == NULL) | ((uint64_t)a1 + 368 == (uint64_t)v30)) == 0) {
                sub_144d9c130(v30);
            }
            a1->f0x168_64 = (uint64_t)v27;
            a1->f0x160_32 = v28;
            v25 = a1->f0x164_32;
            v26 = a2;
        }
        a1->f0x164_32 = v25 + 1;
        *(uint32_u *)(v27 + ((uint64_t)(uint32_t)v25 << 2)) = v26;
        sub_144d9dab0(v23);
        sub_144fd9d80(local_30);
    }
    return;
}
