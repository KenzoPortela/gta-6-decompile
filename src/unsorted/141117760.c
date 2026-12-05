#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141117760.h"
#include "unsorted/140001000.h"
#include "unsorted/140263a30.h"
#include "unsorted/14068bf70.h"
#include "unsorted/1408ea340.h"
#include "unsorted/144e659e0.h"

void sub_141117760(void *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    struct s_141117760_32 *v1;
    uint8_t v2;
    uint32_t v3, v7, v9, v13, v14, v16;
    uint64_t v4, v6, v8, v10, v11, v12, v15, v17;
    void *v5;
    uint8_t local_1d8[44];
    uint32_t local_1ac;
    uint8_t local_1a8[24];
    uint8_t local_190[66];
    uint8_t local_14c[8];

    v1 = (struct s_141117760_32 *)a5;
    v2 = a6;
    *(ptr_u *)local_1a8 = (void *)&g_146682458;
    *(uint64_u *)&local_1a8[16] = 16;
    *(uint8_t *)&local_190[64] = 0;
    *(uint64_u *)local_14c = 32;
    *(uint64_u *)&local_1a8[8] = a4;
    *(uint8_t *)&local_190[65] = v2;
    if ((((void *)local_14c == v1) | (v1 == NULL)) == 0) {
        v3 = v1->f0x4_32;
        if (v3 != 0) {
            if (v3 > 32) {
                *(uint32_u *)local_14c = v3;
            }
            v4 = 0;
            do {
                v5 = (void *)v1 + v4;
                v6 = (uint64_t)local_1d8 + v4;
                *(uint32_u *)(v6 + 148) = *(uint32_u *)(v5 + 8);
                *(uint32_u *)(v6 + 152) = *(uint32_u *)(v5 + 12);
                v4 = v4 + 8;
            } while ((uint64_t)v3 << 3 != v4);
            *(uint32_u *)&local_14c[4] = v3;
        }
    }
    local_1ac = 0;
    sub_1408eb1a0(a2, local_1a8, &local_1ac);
    v7 = *(uint32_u *)&local_1a8[20];
    if (v7 == 0) {
        v8 = (uint64_t)local_190;
        v9 = 0;
    } else {
        v10 = (uint64_t)v7 << 2;
        v11 = v10 - 4;
        v12 = 0;
        for (;;) {
            if ((uint8_t)sub_14068c1b0(*(uint32_u *)(local_1d8 + v12 + 72)) != 0) {
                v8 = (uint64_t)local_190 + v12;
                if (v11 == v12) {
                    v9 = v7;
                    break;
                }
                do {
                    v13 = *(uint32_u *)(local_1d8 + v12 + 76);
                    if ((uint8_t)sub_14068c1b0(v13) == 0) {
                        *(uint32_u *)v8 = v13;
                        v8 = v8 + 4;
                    }
                    v12 = v12 + 4;
                } while (v11 != v12);
                v9 = *(uint32_u *)&local_1a8[20];
                break;
            }
            v12 = v12 + 4;
            if (v10 == v12) {
                v14 = v7;
                goto L_b10;
            }
        }
    }
    v15 = (uint64_t)local_1d8 + ((uint64_t)v7 << 2) + 72;
    if (v8 == v15) {
        v14 = v9;
    } else {
        memmove(v8, v15, (v9 - (uint64_t)v7) << 2);
        v16 = *(uint32_u *)&local_1a8[20] - (uint32_t)((v15 - v8) >> 2);
        *(uint32_u *)&local_1a8[20] = v16;
        v14 = v16;
    }
L_b10:
    *(uint32_u *)a3 = v14;
    if (v14 != 0) {
        if (v14 == 1) {
            *(uint32_u *)a1 = *(uint32_u *)local_190;
            return;
        }
        v17 = 0xffffffff;
    } else {
        v17 = 0xfffffffe;
    }
    sub_144e65ca0(a1, v17);
    return;
}
