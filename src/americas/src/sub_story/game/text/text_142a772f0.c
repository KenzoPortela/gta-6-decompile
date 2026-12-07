#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142a772f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/frontend/frontend_14288f9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_142a772f0(struct s_142a772f0_0 *a1, uint32_t a2)
{
    int32_t v1, v7, v8;
    void *v2, *v9;
    uint64_t v3, v6, v14, v16, v17, v18, v21, v22;
    struct s_142a772f0_33 *v4;
    struct s_142a772f0_35 *v5;
    int64_t v10;
    uint32_t v11;
    struct s_142a772f0_32 *v12;
    struct s_142a772f0_34 *v13;
    struct s_142a772f0_36 *v15;
    uint8_t v19;
    struct s_142a772f0_37 *v20;
    uint8_t local_60[41];

    if (a2 == 0) {
        v1 = a1->f0x128_32;
        if (v1 >= 1) {
            v2 = (void *)a1->f0x120_64;
            v3 = 0;
            for (;;) {
                v4 = *(ptr_u *)(v2 + (v3 << 3));
                if (v4 != NULL) break;
                v3 = v3 + 1;
                if ((uint64_t)v1 == v3) goto L_b24;
            }
            do {
                v5 = (struct s_142a772f0_35 *)v4->f0x8_64;
                v5->f0xdb_16 = 256;
                v5->f0xdd_8 = 0;
                v5->f0x68_64 = 0;
                v5->f0x60_32 = 0;
                v6 = v5->f0xa8_64;
                sub_144fc9930(local_60, 0);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                sub_144fd9d80(*(uint64_u *)local_60);
                v5->f0xa8_64 = 0;
                v5->f0xb0_32 = 0;
                v4 = (struct s_142a772f0_33 *)v4->f0x10_64;
                if (v4 != NULL) continue;
                v7 = a1->f0x128_32;
                v8 = v3 + 1;
                if (v8 >= v7) continue;
                v9 = (void *)a1->f0x120_64;
                v10 = (int64_t)v8 + 1;
                for (;;) {
                    v4 = *(ptr_u *)(v9 + (v10 << 3) - 8);
                    if (v4 != NULL) break;
                    if (v10 < v7) {
                        v10 = v10 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v10 - 1;
            } while (v4 != NULL);
        }
    } else {
        v11 = a1->f0x128_32;
        if (v11 != 0) {
            v12 = *(ptr_u *)(a1->f0x120_64 + ((uint64_t)(a2 % v11) << 3));
            for (;;) {
                if (v12 == NULL) break;
                if (v12->f0x0_32 != a2) goto continue_142a77334;
                v13 = (struct s_142a772f0_34 *)v12->f0x8_64;
                v13->f0xdb_16 = 256;
                v13->f0xdd_8 = 0;
                v13->f0x68_64 = 0;
                v13->f0x60_32 = 0;
                v14 = v13->f0xa8_64;
                sub_144fc9930(local_60, 0);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                sub_144fd9d80(*(uint64_u *)local_60);
                v13->f0xa8_64 = 0;
                v13->f0xb0_32 = 0;
                break;
            continue_142a77334:
                v12 = (struct s_142a772f0_32 *)v12->f0x10_64;
            }
        }
    }
L_b24:
    v15 = (struct s_142a772f0_36 *)a1->f0x158_64;
    *(ptr_u *)&local_60[8] = v15;
    *(ptr_u *)&local_60[16] = (void *)a1 + 344;
    *(uint64_u *)&local_60[24] = 0;
    *(ptr_u *)&local_60[32] = (void *)a1 + 344;
    *(uint8_t *)&local_60[40] = 255;
    v16 = a1->f0x170_64;
    *(uint64_u *)local_60 = v16;
    a1->f0x170_64 = (uint64_t)local_60;
    if (v15 == NULL) {
        a1->f0x170_64 = v16;
        return;
    }
    for (;;) {
        v17 = v15->f0x0_64;
        v18 = v15->f0x8_64;
        if (v17 == 0) {
            ((fn_t)v18)(v17);
        } else {
            ((fn_t)v18)(v17);
        }
        v19 = *(uint8_t *)&local_60[40];
        if ((v19 & 1) == 0) {
            *(uint8_t *)&local_60[40] = v19 | 1;
            v15 = *(ptr_u *)&local_60[8];
        } else {
            v20 = *(ptr_u *)&local_60[8];
            if (v20 == NULL) {
                v21 = *(uint64_u *)&local_60[16];
                if (((((uint8_t)v21 & 1) == 0) | (v21 < 2)) != 0) {
                    v15 = NULL;
                } else {
                    v22 = v21 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_60[16] = v22;
                    v15 = *(ptr_u *)v22;
                    *(ptr_u *)&local_60[8] = v15;
                }
            } else {
                v15 = (struct s_142a772f0_36 *)v20->f0x10_64;
                *(ptr_u *)&local_60[8] = v15;
            }
        }
        if ((uint64_t)v15 == *(uint64_u *)&local_60[24]) {
            v16 = *(uint64_u *)a1->f0x170_64;
            break;
        }
    }
    a1->f0x170_64 = v16;
    return;
}
