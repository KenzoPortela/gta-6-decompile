#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4ec70.h"
#include "americas/src/sub_story/game/network/network_141a4e880.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

void sub_141a4ec70(struct s_141a4ec70_0 *a1, void *a2, int64_t a3)
{
    struct s_141a4ec70_0 *v1, *v2, *v10, *v12, *v13, *v19, *v20, *v22;
    uint64_t v3, v4, v9, v11, v14, v18, v21;
    uint16_t v5, v15;
    uint8_t v6, v16;
    uint128_t v7, v17;
    void *v8;
    uint8_t local_58[13];

    if (__builtin_expect(!!(a3 >= 33), 0)) {
        for (;;) {
            v1 = (void *)a1 + 32;
            v2 = a1;
            v3 = 32;
            do {
                v4 = v1->f0x5_64;
                *(uint64_u *)local_58 = v1->f0x0_64;
                *(uint64_u *)&local_58[5] = v4;
                v5 = v2->f0x3e_16;
                v6 = v2->f0x2d_8;
                v7 = *(uint128_u *)((void *)v2 + 46);
                if (v6 < a1->f0xd_8) {
                    v8 = (void *)v2 + 64;
                    sub_145744e50(a1, v1, v8);
                    v9 = *(uint64_u *)local_58;
                    a1->f0x5_64 = *(uint64_u *)&local_58[5];
                    a1->f0x0_64 = v9;
                    v1 = a1;
                } else {
                    if (v6 < *(uint8_t *)((void *)v1 - 19)) {
                        for (;;) {
                            v10 = (void *)v1 - 32;
                            *(v256_u *)v1 = *(v256_u *)v10;
                            if (__builtin_expect(!!(v6 >= *(uint8_t *)((void *)v1 - 51)), 1)) {
                                v1 = v10;
                                break;
                            }
                            v1 = v10;
                        }
                    }
                    v11 = *(uint64_u *)local_58;
                    v1->f0x5_64 = *(uint64_u *)&local_58[5];
                    v1->f0x0_64 = v11;
                }
                v1->f0xd_8 = v6;
                *(uint128_u *)((void *)v1 + 14) = v7;
                v1->f0x1e_16 = v5;
                v2 = (void *)a1 + v3;
                v1 = (void *)v2 + 32;
                v3 = v3 + 32;
            } while (v3 != 1024);
            a1 = (void *)a1 + 1024;
            if (__builtin_expect(!!(a3 > 64), 1)) {
                a3 = a3 - 32;
            } else {
                break;
            }
        }
    }
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    v12 = (void *)a1 + 32;
    if (v12 == a2) {
        return;
    }
    v13 = a1;
    do {
        v14 = v12->f0x5_64;
        *(uint64_u *)local_58 = v12->f0x0_64;
        *(uint64_u *)&local_58[5] = v14;
        v15 = v13->f0x3e_16;
        v16 = v13->f0x2d_8;
        v17 = *(uint128_u *)((void *)v13 + 46);
        if (v16 < a1->f0xd_8) {
            sub_145744e50(a1, v12, (void *)v13 + 64);
            v18 = *(uint64_u *)local_58;
            a1->f0x5_64 = *(uint64_u *)&local_58[5];
            a1->f0x0_64 = v18;
            v19 = a1;
        } else {
            if (v16 < *(uint8_t *)((void *)v12 - 19)) {
                v20 = v12;
                for (;;) {
                    v19 = (void *)v20 - 32;
                    *(v256_u *)v20 = *(v256_u *)v19;
                    if (v16 >= *(uint8_t *)((void *)v20 - 51)) break;
                    v20 = v19;
                }
            } else {
                v19 = v12;
            }
            v21 = *(uint64_u *)local_58;
            v19->f0x5_64 = *(uint64_u *)&local_58[5];
            v19->f0x0_64 = v21;
        }
        v19->f0xd_8 = v16;
        *(uint128_u *)((void *)v19 + 14) = v17;
        v19->f0x1e_16 = v15;
        v22 = (void *)v12 + 32;
        v13 = v12;
        v12 = v22;
    } while (v12 != a2);
    return;
}
