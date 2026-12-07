#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc6d30.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141bc6d30_0 *sub_141bc6d30(struct s_141bc6d30_0 *a1, struct s_141bc6d30_1 *a2)
{
    int16_t v1, v2, v3, v10, v15;
    struct s_141bc6d30_32 *v4, *v12;
    uint64_t v5, v6, v9, v11, v13, v17, v20, v21, v22;
    void *v7, *v8, *v14, *v19;
    struct s_141bc6d30_33 *v16;
    uint32_t v18;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_16;
    if (a1->f0x8_16 == v1) {
        v2 = v1;
    } else {
        v3 = a1->f0xa_16;
        if (v3 != 0) {
            v4 = (struct s_141bc6d30_32 *)a1->f0x0_64;
            v5 = (uint64_t)((uint32_t)v3 << 3) * 3;
            v6 = 0;
            do {
                v7 = (void *)v4 + v6;
                *(uint32_u *)(v7 + 12) = 0;
                v8 = v7 + 16;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v7 + 8) = 0;
                *(uint64_u *)v8 = 0;
                v6 = v6 + 24;
            } while (v5 != v6);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
        }
        v2 = a2->f0x8_16;
    }
    v10 = a1->f0x8_16;
    if (v10 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v11 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v12 = (struct s_141bc6d30_32 *)sub_144d9c140(8, v11);
        v13 = 0;
        do {
            v14 = (void *)v12 + v13;
            if (v14 != NULL) {
                *(uint32_u *)v14 = 0;
                *(uint128_u *)(v14 + 8) = 0;
            }
            v13 = v13 + 24;
        } while (v11 != v13);
        a1->f0x0_64 = (uint64_t)v12;
        v15 = a1->f0x8_16;
    } else {
        v15 = v10;
        v12 = (struct s_141bc6d30_32 *)a1->f0x0_64;
    }
    if (v15 == 0) {
        return a1;
    }
    v16 = (struct s_141bc6d30_33 *)a2->f0x0_64;
    v17 = (uint64_t)((uint32_t)v15 << 3) * 3;
    do {
        v12->f0x0_32 = v16->f0x0_32;
        if ((void *)v16 == v12) goto continue_b28;
        v12->f0xc_32 = 0;
        v18 = v16->f0xc_32;
        if (v18 == 0) goto continue_b28;
        v20 = (uint64_t)v18 << 2;
        v19 = (void *)v16->f0x10_64;
        if (v12->f0x8_32 < v18) {
            v21 = v12->f0x10_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            v12->f0x10_64 = 0;
            v12->f0x8_32 = 0;
            v22 = sub_144d9c140(4, v20);
            v12->f0x10_64 = v22;
            if (__builtin_expect(!!(v22 == 0), 1)) {
                __trap("bp");
            }
            v12->f0x8_32 = v18;
        }
        memcpy(v12->f0x10_64, v19, v20);
        v12->f0xc_32 = v18;
    continue_b28:
        v12 = (void *)v12 + 24;
        v16 = (void *)v16 + 24;
        v17 = v17 - 24;
    } while (v17 != 0);
    return a1;
}
