#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ecb940.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144ecb1e0.h"
#include "americas/src/sub_story/game/stats/stats_145f058d0.h"

void sub_144ecb940(void *a1, uint8_t a2, uint8_t a3, struct s_144ecb940_3 *a4)
{
    uint32_t v1, v2, v9, v19, v21;
    uint64_t v3, v6, v7, v11, v13, v16, v17, v22;
    uint8_t v4, v14, v15;
    void *v5, *v10, *v12, *v18, *v20;
    struct s_144ecb940_32 *v8;
    uint8_t local_490[25];
    uint8_t local_470[32];
    uint8_t local_450[16];
    uint8_t local_440[32];

    if (a4->f0x8_64 == 0) {
        return;
    }
    *(ptr_u *)&local_450[8] = local_440;
    *(uint32_u *)local_450 = 32;
    *(uint64_u *)local_440 = 0;
    *(uint8_t *)&local_440[8] = a3;
    *(uint8_t *)&local_440[16] = a2;
    *(ptr_u *)&local_440[24] = a1;
    v1 = 1;
    do {
        v2 = v1 - 1;
        v3 = *(uint64_u *)&local_450[8] + ((uint64_t)v2 << 5);
        *(uint64_u *)local_470 = *(uint64_u *)v3;
        *(uint8_t *)&local_470[8] = *(uint8_t *)(v3 + 8);
        v4 = *(uint8_t *)(v3 + 16);
        *(uint8_t *)&local_470[16] = v4;
        v5 = *(ptr_u *)(v3 + 24);
        *(uint32_u *)&local_450[4] = v2;
        *(ptr_u *)&local_470[24] = v5;
        v6 = a4->f0x0_64;
        v7 = a4->f0x8_64;
        if (v6 == 0) {
            ((fn_t)v7)(local_490, local_470, v4);
        } else if (v7 != (uint64_t)sub_145f058d0) {
            ((fn_t)v7)(local_490, v6, local_470);
        } else {
            sub_144ecb580(v5);
            *(uint8_t *)local_490 = 1;
            *(uint64_u *)&local_490[8] = 0;
            *(uint8_t *)&local_490[16] = 1;
            *(uint8_t *)&local_490[24] = 1;
        }
        if (*(uint8_t *)local_490 == 0) {
            v1 = *(uint32_u *)&local_450[4];
        } else {
            v8 = *(ptr_u *)&local_470[24];
            v9 = v8->f0x78_32;
            v10 = (void *)v8->f0x80_64;
            if (v9 == 0) {
                v11 = 0;
            } else {
                v12 = v10;
                v11 = 0;
                while (*(uint64_u *)v12 == 0) {
                    v11 = v11 + 1;
                    if (v9 == v11) {
                        v1 = *(uint32_u *)&local_450[4];
                        goto L_b11;
                    }
                    v12 = v12 + 16;
                }
            }
            v1 = *(uint32_u *)&local_450[4];
            if ((uint32_t)v11 == v9) continue;
            for (;;) {
                v13 = *(uint64_u *)&local_490[8];
                v14 = *(uint8_t *)&local_490[16];
                v15 = *(uint8_t *)&local_490[24];
                v16 = *(uint64_u *)(v10 + ((uint64_t)(uint32_t)v11 << 4) + 8);
                if (v1 == *(uint32_u *)local_450) {
                    sub_1441f8bc0(local_450, (v1 > 1 ? v1 >> 1 : 1) + v1);
                    v17 = *(uint32_u *)&local_450[4];
                } else {
                    v17 = v1;
                }
                v18 = *(ptr_u *)&local_450[8];
                v19 = v17 + 1;
                *(uint32_u *)&local_450[4] = v19;
                if (v18 != NULL) {
                    v20 = v18 + ((uint64_t)(uint32_t)v17 << 5);
                    *(uint64_u *)v20 = v13;
                    *(uint8_t *)(v20 + 8) = v14;
                    *(uint8_t *)(v20 + 16) = v15;
                    *(uint64_u *)(v20 + 24) = v16;
                }
                for (;;) {
                    v21 = (uint32_t)v11 + 1;
                    if (v21 >= v9) {
                        if (v21 == v9) {
                            v1 = v19;
                            goto L_b11;
                        }
                        v11 = v21;
                    } else {
                        if (*(uint64_u *)(v10 + ((uint64_t)v21 << 4)) != 0) break;
                        v11 = v21;
                    }
                }
                v11 = v21;
                v1 = v19;
            }
        }
    L_b11:;
    } while (v1 != 0);
    v22 = *(uint64_u *)&local_450[8];
    *(uint32_u *)&local_450[4] = 0;
    if ((uint64_t)local_440 != v22 && v22 != 0) {
        sub_144d9c130(v22);
    }
    return;
}
