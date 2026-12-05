#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140263a30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140263d20.h"
#include "unsorted/14068bf70.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1408ea340.h"
#include "unsorted/1411cd990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/145006910.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"

void sub_140263a30(uint64_t a1, void *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v3, v8, v10, v14, v15, v17, v21, v22, v26, v27, v28, v30;
    struct s_1451fcdb0_0 *v2;
    uint64_t v4, v5, v6, v9, v11, v12, v13, v16, v18, v20, v25, v29;
    uint8_t v7;
    struct s_140263a30_33 *v19;
    void *v23;
    struct s_140263a30_32 *v24;
    uint8_t local_1f8[56];
    uint32_t local_1bc;
    uint8_t local_1b8[16];
    uint8_t local_1a8[24];
    uint8_t local_190[76];

    *(ptr_u *)&local_1f8[48] = a2;
    *(uint8_t *)&local_1f8[47] = a4;
    *(uint64_u *)&local_1b8[8] = a3;
    *(uint64_u *)local_1a8 = a1 | 0xffffffff00000000;
    sub_145213ee0(local_1a8, local_1b8);
    v1 = *(uint32_u *)local_1b8;
    v2 = (struct s_1451fcdb0_0 *)sub_144dd3550(sub_144ddb100(1), v1, 49);
    if ((uint32_t)sub_1451fcdb0(v2) == 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        sub_145213f90(local_1b8, v2, 0xffffffff, v3);
        v4 = *(uint64_u *)local_1b8;
        if ((uint8_t)sub_140263d20(v4) != 0) goto continue_b16;
        v5 = sub_145006910(sub_144ddb100(1), v4);
        if (v5 == 0) goto continue_b16;
        if ((uint8_t)sub_144dd36a0(*(uint8_t *)v5, 0) == 0) goto continue_b16;
        v6 = *(uint64_u *)&local_1b8[8];
        v7 = *(uint8_t *)&local_1f8[47];
        local_1bc = 0;
        *(ptr_u *)local_1a8 = (void *)&g_146682458;
        *(uint64_u *)&local_1a8[16] = 16;
        *(uint8_t *)&local_190[64] = 0;
        *(uint64_u *)&local_190[68] = 32;
        *(uint64_u *)&local_1a8[8] = v6;
        *(uint8_t *)&local_190[65] = v7;
        sub_14068c2c0(v4, local_1a8, &local_1bc);
        v8 = *(uint32_u *)&local_1a8[20];
        if (v8 == 0) {
            v9 = (uint64_t)local_190;
            v10 = 0;
        } else {
            v11 = (uint64_t)v8 << 2;
            v9 = (uint64_t)local_190;
            v12 = v11;
            v13 = 0;
            for (;;) {
                if ((uint8_t)sub_14068c1b0(*(uint32_u *)v9) != 0) {
                    if (v12 == 4) {
                        v10 = v8;
                        break;
                    }
                    do {
                        v14 = *(uint32_u *)(local_1f8 + v13 + 108);
                        if ((uint8_t)sub_14068c1b0(v14) == 0) {
                            *(uint32_u *)v9 = v14;
                            v9 = v9 + 4;
                        }
                        v13 = v13 + 4;
                    } while (v11 - 4 != v13);
                    v10 = *(uint32_u *)&local_1a8[20];
                    break;
                }
                if (v12 == 4) {
                    v15 = v8;
                    goto L_b15;
                }
                v9 = v9 + 4;
                v12 = v12 - 4;
                v13 = v13 + 4;
            }
        }
        v16 = (uint64_t)local_190 + ((uint64_t)v8 << 2);
        if (v9 == v16) {
            v15 = v10;
        } else {
            memmove(v9, v16, (v10 - (uint64_t)v8) << 2);
            v17 = *(uint32_u *)&local_1a8[20] - (uint32_t)((v16 - v9) >> 2);
            *(uint32_u *)&local_1a8[20] = v17;
            v15 = v17;
        }
    L_b15:
        if (v15 == 0) goto continue_b16;
        v18 = 0;
        for (;;) {
            v19 = *(ptr_u *)&local_1f8[48];
            v20 = (uint64_t)local_1f8 + (v18 << 2) + 104;
            v21 = *(uint32_u *)v20;
            v22 = v19->f0x4_32;
            v23 = (void *)v19->f0x8_64;
            if ((uint8_t)sub_1408eb140(v22, v23, v21) == 0) {
                v24 = *(ptr_u *)&local_1f8[48];
                if (v22 != v24->f0x0_32) {
                    v25 = v22;
                    v26 = v21;
                } else {
                    v27 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                    v23 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
                    v24 = *(ptr_u *)&local_1f8[48];
                    v28 = v24->f0x4_32;
                    if (v28 != 0) {
                        memcpy(v23, *(uint64_u *)(*(uint64_u *)&local_1f8[48] + 8), (uint64_t)v28 << 2);
                        v24 = *(ptr_u *)&local_1f8[48];
                    }
                    v29 = v24->f0x8_64;
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                        v24 = *(ptr_u *)&local_1f8[48];
                    }
                    v24->f0x8_64 = (uint64_t)v23;
                    v24->f0x0_32 = v27;
                    v25 = v24->f0x4_32;
                    v26 = *(uint32_u *)v20;
                }
                v24->f0x4_32 = v25 + 1;
                *(uint32_u *)(v23 + ((uint64_t)(uint32_t)v25 << 2)) = v26;
                v15 = *(uint32_u *)&local_1a8[20];
            }
            v18 = v18 + 1;
            if (v18 >= v15) break;
        }
    continue_b16:
        v30 = v3 + 1;
        if (v30 < (uint32_t)sub_1451fcdb0(v2)) {
            v3 = v30;
        } else {
            break;
        }
    }
    return;
}
