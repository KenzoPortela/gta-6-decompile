#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fdc0c0.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140162ff0.h"
#include "unsorted/140323580.h"

void sub_140fdc0c0(struct s_140fdc0c0_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t r11;
    void *v1;
    uint32_t v2, v3, v5, v6, v8, v11, v13, v14, v17, v19, v21;
    bool v4, v18, v23, v27;
    uint64_t v7, v9, v15, v16;
    struct s_140fdc0c0_32 *v10;
    uint8_t v12;
    int64_t v20, v22, v24, v25, v26;
    uint8_t local_60[32];

    v1 = (void *)a5;
    if (*(uint32_u *)a3 == 0) {
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return;
    }
    *(uint32_u *)&local_60[12] = a4;
    *(ptr_u *)&local_60[16] = v1;
    *(ptr_u *)&local_60[24] = a2;
    v2 = a1->f0x28_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = a1->f0x28_32;
            v4 = v2 == v3;
            a1->f0x28_32 = v4 ? v2 + 1 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = a1->f0x60_32;
            if (v5 != 0) {
                v6 = *(uint32_u *)a3;
                if (v6 != 0) {
                    v7 = a1->f0x68_64;
                    v8 = v5 - 1;
                    v9 = v6 & v8;
                    v10 = (struct s_140fdc0c0_32 *)(v7 + v9 * 24);
                    v11 = *(uint32_u *)v10;
                    v12 = v11 != 0;
                    if (((v11 == v6) | (v11 == 0)) == 0) {
                        for (;;) {
                            v9 = ((uint32_t)((v7 + 24 + v9 * 24 - v7) >> 3) * 0xaaaaaaab) & v8;
                            v10 = (struct s_140fdc0c0_32 *)(v7 + v9 * 24);
                            v13 = *(uint32_u *)v10;
                            v12 = v13 != 0;
                            if (v13 == 0) break;
                            if (v13 == v6) break;
                        }
                    }
                    if (v12 != 0) {
                        v14 = *(uint32_u *)&local_60[12];
                        if (v10->f0xc_32 <= v14) {
                            v15 = *(uint64_u *)&local_60[16];
                        } else {
                            v15 = ((uint64_t)v14 << 2) + v10->f0x10_64;
                        }
                        *(uint32_u *)*(uint64_u *)&local_60[24] = *(uint32_u *)v15;
                        sub_140323580((void *)a1 + 40); return;
                    }
                }
            }
            sub_140323580((void *)a1 + 40);
            v1 = *(ptr_u *)&local_60[16];
            a2 = *(ptr_u *)&local_60[24];
            break;
        }
        v16 = v2;
        v17 = a1->f0x28_32;
        v18 = v2 == v17;
        a1->f0x28_32 = v18 ? v2 + 256 : v17;
        if (v2 != v17) {
            v2 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
        v20 = a1->f0x30_64;
        v21 = v19;
        while (v21 != 0) {
            if (v20 < 4294967296) {
                pause();
                v20 = a1->f0x30_64;
            } else {
                v22 = a1->f0x30_64;
                v23 = v20 == v22;
                a1->f0x30_64 = v23 ? v20 + -4294967296 : v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b17;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = a1->f0x30_64;
        do {
            *(uint64_u *)local_60 = v25;
            for (; v25 <= 4294967295; v25 = *(uint64_u *)local_60, r11 = __clobbered_r11) {
                if ((uint8_t)sub_140006180((void *)a1 + 48, 1, local_60) != 0) {
                    r11 = __clobbered_r11;
                    goto L_b17;
                }
            }
            v26 = a1->f0x30_64;
            v27 = v25 == v26;
            a1->f0x30_64 = v27 ? v25 + -4294967296 : v26;
            v25 = v27 ? v25 : v26;
        } while (*(uint64_u *)local_60 != (uint64_t)v25);
    L_b17:
        v2 = v16;
    }
    *(uint32_u *)a2 = *(uint32_u *)v1;
    return;
}
