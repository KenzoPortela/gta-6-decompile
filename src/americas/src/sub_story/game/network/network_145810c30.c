#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145810c30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/network/network_1418ed650.h"
#include "americas/src/sub_story/game/network/network_141a4e880.h"
#include "americas/src/sub_story/game/network/network_141a4ea00.h"
#include "americas/src/sub_story/game/network/network_141a4ead0.h"
#include "americas/src/sub_story/game/network/network_141a4ebd0.h"
#include "americas/src/sub_story/game/network/network_141a4ec70.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/audio/audio_1458166a0.h"

struct s_145810c30_0 *sub_145810c30(struct s_145810c30_0 *a1, uint64_t a2)
{
    void *v1;
    uint8_t local_20[16];

    if (__builtin_expect(!!(a2 > 128), 0)) {
        sub_145810ee0(local_20, a2);
        v1 = *(ptr_u *)local_20;
        a2 = *(uint64_u *)&local_20[8];
        if (a2 < 129) {
            sub_1458166a0(v1);
            v1 = (void *)a1 + 16;
            a2 = 128;
        }
    } else {
        v1 = (void *)a1 + 16;
    }
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = a2;
    return a1;
}

void sub_145810c90(struct s_145810c90_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    int64_t v1, v14;
    struct s_145810c90_0 *v2, *v3, *v9, *v10, *v12;
    uint64_t v4, v8, v11, v13;
    uint16_t v5;
    int8_t v6;
    uint128_t v7;
    void *v15;
    uint8_t local_68[13];

    v1 = a5;
    if (__builtin_expect(!!((int64_t)a3 < 33), 0)) {
        if (__builtin_expect(!!(a1 == a2), 1)) {
            return;
        }
        v2 = (void *)a1 + 32;
        if (v2 == a2) {
            return;
        }
        v3 = a1;
        do {
            v4 = v2->f0x5_64;
            *(uint64_u *)local_68 = v2->f0x0_64;
            *(uint64_u *)&local_68[5] = v4;
            v5 = v3->f0x3e_16;
            v6 = v3->f0x2d_8;
            v7 = *(uint128_u *)((void *)v3 + 46);
            if (__builtin_expect(!!(v6 < a1->f0xd_8), 0)) {
                sub_145744e50(a1, v2, (void *)v3 + 64);
                v8 = *(uint64_u *)local_68;
                a1->f0x5_64 = *(uint64_u *)&local_68[5];
                a1->f0x0_64 = v8;
                v9 = a1;
            } else {
                if (v6 >= *(uint8_t *)((void *)v2 - 19)) {
                    v9 = v2;
                } else {
                    v10 = v2;
                    for (;;) {
                        v9 = (void *)v10 - 32;
                        *(v256_u *)v10 = *(v256_u *)v9;
                        if (v6 < *(uint8_t *)((void *)v10 - 51)) {
                            v10 = v9;
                        } else {
                            break;
                        }
                    }
                }
                v11 = *(uint64_u *)local_68;
                v9->f0x5_64 = *(uint64_u *)&local_68[5];
                v9->f0x0_64 = v11;
            }
            v9->f0xd_8 = v6;
            *(uint128_u *)((void *)v9 + 14) = v7;
            v9->f0x1e_16 = v5;
            v12 = (void *)v2 + 32;
            v3 = v2;
            v2 = v12;
        } while (v2 != a2);
    } else {
        v13 = a3 >> 1;
        v14 = a3 - v13;
        v15 = (void *)a1 + (v14 << 5);
        if (__builtin_expect(!!(v14 > v1), 0)) {
            sub_145810c90(a1, v15, v14, a4, v1);
            sub_145810c90(v15, a2, v13, a4, v1);
        } else {
            sub_145810e30(a1, v15, v14, a4);
            sub_145810e30(v15, a2, v13, a4);
        }
        sub_141a4ebd0(a1, v15, a2, v14, v13, a4, v1);
    }
    return;
}

void sub_145810e30(struct s_141a4ec70_0 *a1, void *a2, uint64_t a3, void *a4)
{
    void *v1;
    int64_t v2;

    sub_141a4ec70(a1, a2, a3);
    if ((int64_t)a3 >= 33) {
        sub_141a4ead0(a1, a2, a4, a3);
        v1 = a4 + (a3 << 5);
        sub_141a4ea00(a4, v1, a1, 64, a3);
        if (a3 >= 129) {
            v2 = 128;
            do {
                sub_141a4ea00(a1, a2, a4, v2, a3);
                sub_141a4ea00(a4, v1, a1, v2 << 1, a3);
                v2 = v2 << 2;
            } while (v2 < (int64_t)a3);
        }
    }
    return;
}

void sub_145810ee0(struct s_145810ee0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 - 1 > 0x7fffffffffffffe), 0)) {
        *(uint128_u *)a1 = 0;
        return;
    }
    for (;;) {
        v1 = sub_1418ed650(a2 << 5);
        if (v1 != 0) break;
        if ((int64_t)a2 <= 1) {
            *(uint128_u *)a1 = 0;
            return;
        }
        a2 = a2 >> 1;
    }
    a1->f0x0_64 = v1;
    a1->f0x8_64 = a2;
    return;
}
