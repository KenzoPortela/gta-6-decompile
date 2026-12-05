#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403280b0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400091b0.h"
#include "unsorted/140323580.h"
#include "unsorted/1447ac370.h"
#include "unsorted/1451e6a10.h"
#include "unsorted/14559d9b0.h"
#include "unsorted/145647140.h"

uint64_t sub_1403280b0(struct class_14667ab40 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint32_t v2, v3, v5, v8, v10, v25, v27, v29;
    bool v4, v26, v31, v35;
    struct s_1403280b0_32 *v7;
    uint8_t v9;
    int64_t v28, v30, v32, v33, v34;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint64_u *)&local_58[8] = a2;
    v1 = sub_1451e6ae0(a1);
    v2 = a1->f0x108_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = a1->f0x108_32;
            v4 = v2 == v3;
            a1->f0x108_32 = v4 ? v2 + 1 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = a1->f0x130_32;
            if (v5 == 0) {
                sub_140323580((void *)a1 + 264);
            } else {
                __chkstk();
                v6 = (uint64_t)local_58 - ((uint64_t)v5 << 4);
                v7 = (struct s_1403280b0_32 *)a1->f0x120_64;
                if (v7 == NULL) {
                    v8 = 0;
                } else {
                    v9 = *(uint8_t *)*(uint64_u *)&local_58[8];
                    v10 = 0;
                    do {
                        v11 = v7->f0x28_64;
                        v12 = sub_14559d9b0(v7->f0x0_64, v7->f0x30_32, v9);
                        v8 = v10 + 1;
                        v13 = v6 + ((uint64_t)v10 << 4);
                        *(uint64_u *)v13 = v11;
                        *(uint64_u *)(v13 + 8) = v12;
                        v7 = (struct s_1403280b0_32 *)v7->f0x50_64;
                        v10 = v8;
                    } while (v7 != NULL);
                }
                sub_140323580((void *)a1 + 264);
                v14 = v8;
                v15 = v14 << 4;
                v16 = v6 + v15;
                sub_1447ae2e0(v6, v16, v14);
                if (v8 != 0) {
                    v17 = 16;
                    while (v15 != v17) {
                        v18 = v6 + v17;
                        v19 = v18 - 16;
                        v17 = v17 + 16;
                        if (*(uint64_u *)v19 == *(uint64_u *)v18) {
                            if (v18 + 16 != v16) {
                                do {
                                    v20 = v6 + v17;
                                    if (*(uint64_u *)v19 != *(uint64_u *)v20) {
                                        v19 = v19 + 16;
                                        *(uint128_u *)v19 = *(uint128_u *)v20;
                                    }
                                    v17 = v17 + 16;
                                } while (v15 != v17);
                            }
                            v16 = v19 + 16;
                            break;
                        }
                    }
                }
                if (v6 != v16) {
                    do {
                        v21 = *(uint64_u *)(v6 + 8);
                        v6 = v6 + 16;
                        v22 = ((v1 + 0x651e95c4d06fbfb1) ^ v21) * 0x9ddfea08eb382d69;
                        v23 = ((v22 >> 47) ^ (v21 ^ v22)) * 0x9ddfea08eb382d69;
                        v1 = ((v23 >> 47) ^ v23) * 0x9ddfea08eb382d69;
                    } while (v6 != v16);
                    return v1;
                }
            }
            return v1;
        }
        v24 = v2;
        v25 = a1->f0x108_32;
        v26 = v2 == v25;
        a1->f0x108_32 = v26 ? v2 + 256 : v25;
        if (v2 != v25) {
            v2 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)a1->f0x110_64 >> 7) & 0xffffff;
        v28 = a1->f0x110_64;
        v29 = v27;
        while (v29 != 0) {
            if (v28 < 4294967296) {
                pause();
                v28 = a1->f0x110_64;
            } else {
                v30 = a1->f0x110_64;
                v31 = v28 == v30;
                a1->f0x110_64 = v31 ? v28 + -4294967296 : v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) goto L_b16;
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = a1->f0x110_64;
        do {
            local_48 = v33;
            for (; v33 <= 4294967295; v33 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 272, 1, &local_48) != 0) goto L_b16;
            }
            v34 = a1->f0x110_64;
            v35 = v33 == v34;
            a1->f0x110_64 = v35 ? v33 + -4294967296 : v34;
            v33 = v35 ? v33 : v34;
        } while (local_48 != (uint64_t)v33);
    L_b16:
        v2 = v24;
    }
}
