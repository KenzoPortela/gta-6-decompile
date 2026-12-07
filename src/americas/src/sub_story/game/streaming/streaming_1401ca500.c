#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ca500.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"

void sub_1401ca500(struct s_1401ca500_0 *a1)
{
    uint32_t v1, v9, v13, v14, v26;
    void *v2, *v4;
    uint64_t v3, v6, v8, v10, v11, v12, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v28;
    struct s_1401ca500_32 *v5;
    uint8_t v7;
    bool v19, v27;
    uint64_t local_50;
    uint64_t local_48;

    a1->f0xf8_64 = 0xffffffffffffffff;
    a1->f0x100_64 = 0;
    a1->f0x120_8 = 1;
    v1 = a1->f0x48_32;
    v2 = (void *)a1->f0x50_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b35;
            v4 = v4 + 104;
        }
    }
    if ((uint32_t)v3 != v1) {
        local_48 = (uint64_t)a1;
        local_50 = (uint64_t)v2;
        v5 = v2 + (uint64_t)(uint32_t)v3 * 104;
        do {
            if (v5->f0x10_64 != v5->f0x8_64) {
                v6 = v5->f0x18_64;
                if (v6 == 0) {
                    v7 = 0;
                    v8 = 0;
                    v9 = 0;
                } else {
                    v10 = 0;
                    v7 = 0;
                    v8 = 0;
                    v9 = 0;
                    do {
                        v11 = (uint64_t)((uint32_t)v10 >> 5) << 2;
                        v12 = v5->f0x48_64 + v11;
                        v13 = *(uint32_u *)v12;
                        if (!((v13 >> ((uint32_t)v10 & 0x1f)) & 1)) goto continue_b14;
                        v14 = (uint32_t)1 << ((uint8_t)v10 & 0x1f);
                        if ((*(uint32_u *)(v5->f0x58_64 + v11) & v14) == 0) {
                            v15 = (uint32_t)v10;
                            *(uint32_u *)v12 = ~v14 & v13;
                            v16 = v5->f0x2c_16;
                            v17 = v5->f0x2e_8;
                            ((fn_t)v5->f0x38_64)((-v17 & (v17 + (v5->f0x20_64 * v15 + v5->f0x8_64 + v16) - 1)) - v16, v5->f0x40_64, v16, v14);
                            v18 = v5->f0x20_64;
                            memset(v15 * v18 + v5->f0x8_64, 0, v18);
                            v6 = v5->f0x18_64;
                        } else {
                            v19 = (v7 & 1) == 0;
                            v7 = v19 ? 1 : (uint32_t)v7;
                            v8 = v19 ? v10 : v8;
                            v9 = v10;
                        }
                    continue_b14:
                        v10 = v10 + 1;
                    } while (v10 < v6);
                }
                if (v5->f0x64_32 != 0) {
                    memset(v5->f0x58_64, 0, (uint64_t)v5->f0x60_32 << 2);
                }
                v20 = v5->f0x8_64;
                if ((v7 & 1) != 0) {
                    v21 = v5->f0x20_64;
                    v22 = v5->f0x2c_16;
                    v23 = v5->f0x2e_8;
                    v24 = (-v23 & (v23 + ((uint32_t)v8 * v21 + v22 + v20) - 1)) - v22;
                    if (a1->f0xf8_64 > v24) {
                        a1->f0xf8_64 = v24;
                    }
                    v20 = v20 + v21 * (v9 + 1);
                    if (v20 > a1->f0x100_64) {
                        a1->f0x100_64 = v20;
                    }
                }
                v5->f0x10_64 = v20;
            }
            if ((uint32_t)v3 == v1) {
                v25 = v1;
                v26 = v1;
                goto continue_b34;
            }
            v26 = (uint32_t)v3 + 1;
            for (;;) {
                v27 = v26 == v1;
                if (v26 >= v1) {
                    if (v27) break;
                } else {
                    v25 = v26;
                    if (*(uint32_u *)(v2 + v25 * 104) != 0) goto continue_b34;
                }
                v26 = v26 + 1;
            }
            v25 = v1;
            v26 = v1;
        continue_b34:
            v5 = v2 + v25 * 104;
            v3 = v26;
        } while ((uint64_t)v5 != (uint64_t)a1->f0x48_32 * 104 + a1->f0x50_64);
    }
L_b35:
    a1->f0x120_8 = 0;
    if (a1->f0x6c_32 != 0) {
        v28 = 0;
        do {
            sub_143dde930(a1, *(uint32_u *)(a1->f0x70_64 + (v28 << 2)));
            v28 = v28 + 1;
        } while (v28 < a1->f0x6c_32);
    }
    a1->f0x6c_32 = 0;
    return;
}
