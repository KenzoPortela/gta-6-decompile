#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d04910.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1403099a0.h"
#include "unsorted/140d04a30.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"
#include "unsorted/14571e570.h"

int32_t sub_140d04910(struct s_140d04910_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t v2, v6;
    uint32_t v3, v5, v7;
    struct s_140d04910_32 *v4;
    uint8_t local_40[24];
    uint32_t local_1c;

    v1 = a5;
    *(uint32_u *)local_40 = 0;
    local_1c = a4;
    *(uint64_u *)&local_40[8] = 0;
    VCALL(a3, 12)(a3, local_40, &local_1c, v1, 1, 1);
    v2 = a1->f0xb8_8;
    if (v2 == 0) {
        v3 = *(uint32_u *)local_40 & 0x1f;
        if (v3 != 12) {
            if (v3 == 0) goto L_140d049cb;
            if (v3 != 10) {
                v4 = *(ptr_u *)&local_40[16];
            } else {
                v4 = *(ptr_u *)&local_40[16];
                if (v4->f0x8_64 + 128 == (uint64_t)v4) goto L_140d049cb;
            }
        } else {
            v4 = *(ptr_u *)&local_40[16];
            if (v4 == NULL) goto L_140d049cb;
        }
        v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (*(uint64_u *)a2 == (uint64_t)v4) goto L_b7;
        if (v4 != NULL) {
            v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d04a30(a2);
        *(ptr_u *)a2 = v4;
        goto L_b7;
    }
L_140d049cb:
    if (*(uint64_u *)a2 != 0) {
        sub_140d04a30(a2);
        *(uint64_u *)a2 = 0;
        v6 = a1->f0xb8_8;
    } else {
        v6 = v2;
    }
    if ((v6 & 1) != 0) {
        sub_14571e570(a1);
    }
    v5 = 0;
L_b7:
    v7 = *(uint32_u *)local_40;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(local_40);
        } else {
            sub_145282af0(local_40);
        }
    }
    return v5;
}
