#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140058470.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1415dd550.h"
#include "unsorted/145037ab0.h"

void *sub_140058470(uint32_t a1)
{
    struct s_140058470_33 *v1;
    uint64_t v2, v4, v5, v7, v13, v21, v23, v29;
    void *v3, *v8, *v12, *v24;
    bool v6, v9;
    uint8_t v10;
    struct s_140058470_34 *v11;
    uint32_t v14, v15, v16, v17, v18, v19, v20, v22, v25, v26, v27, v28, v30;

    v1 = *(ptr_u *)&g_147bba930;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = v1->f0x20_64;
        v6 = v2 == v5;
        v1->f0x20_64 = v6 ? (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000) : v5;
        if (v2 == v5) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v7 = v1->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v1->f0x30_32;
            v8 = (void *)v1->f0x0_64;
            v3 = v8 + v1->f0x8_32 * (uint32_t)v2;
            v9 = v8 == NULL;
            if (v9 || v1->f0x18_64 == 0) {
                if (v9) break;
            } else {
                sub_14004c030(v1, v3);
            }
            v10 = 1;
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            *(uint32_u *)(v3 + 64) = 0;
            *(v256_u *)(v3 + 32) = v256(0, 0, 0, 0);
            *(uint64_u *)(v3 + 4) = 0xa0001ffff;
            v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint32_u *)(v3 + 63) = 0;
            *(uint64_u *)(v3 + 56) = 0;
            if (v11->f0x860_8 != 0) {
                v12 = NULL;
            } else {
                v13 = sub_145037ab0();
                v14 = *(uint32_u *)&g_1487598bc;
                v15 = (uint32_t)v13 + 1;
                if (v14 != v15) {
                    v16 = v14;
                    for (;;) {
                        if (v16 == 0) {
                            v17 = *(uint32_u *)&g_1487598bc;
                            *(uint32_u *)&g_1487598bc = v17 == 0 ? v15 : v17;
                            if (-v17 == 0) {
                                v10 = 0;
                                v12 = (void *)&g_1487598bc;
                                break;
                            }
                        }
                        pause();
                        v16 = *(uint32_u *)&g_1487598bc;
                    }
                } else {
                    v12 = NULL;
                }
            }
            v18 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            for (;;) {
                v20 = *(uint32_u *)&g_1487598c0;
                if (v20 == 0) goto continue_b26;
                v21 = *(uint64_u *)&g_1487598c8;
                v22 = v20 - 1;
                v23 = ((v19 >> 16) ^ v19) & v22;
                v24 = (void *)(v21 + (v23 << 4));
                v25 = *(uint32_u *)v24;
                v26 = v25;
                while (v26 != a1) {
                    if (v26 != 0) goto continue_140058622;
                    v27 = *(uint32_u *)&g_1487598c4;
                    if (v27 == v20 * 75 / 100) goto continue_b26;
                    *(uint32_u *)v24 = a1;
                    *(uint32_u *)&g_1487598c4 = v27 + 1;
                    v28 = ((uint64_t)v24 - v21) >> 4;
                    for (;;) {
                        if (v20 == v28) {
                            v29 = v20;
                            break;
                        }
                        v29 = v28;
                        if (*(uint32_u *)(v21 + (v29 << 4)) != 0) break;
                        v28 = v28 + 1;
                    }
                    *(ptr_u *)(v21 + ((uint64_t)(uint32_t)v29 << 4) + 8) = v3;
                    goto break_140058608;
                continue_140058622:
                    v23 = (uint32_t)(((uint64_t)v24 - v21 + 16) >> 4) & v22;
                    v24 = (void *)(v21 + (v23 << 4));
                    v30 = *(uint32_u *)v24;
                    v26 = v30;
                }
                if (v20 == (uint32_t)v23) break;
                for (;;) {
                    if (*(uint32_u *)(v21 + ((uint64_t)(uint32_t)v23 << 4)) != 0) goto break_140058608;
                    if (v22 == (uint32_t)v23) goto break_140058608;
                    v23 = (uint32_t)(v23 + 1);
                }
            continue_b26:
                sub_1415e5ce0(v20 << 1);
            }
        break_140058608:
            if (v10 != 0) break;
            *(uint32_u *)v12 = 0;
            break;
        }
        v2 = v6 ? v2 : v5;
    }
    return v3;
}
