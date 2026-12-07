#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1419256c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/network/network_141925800.h"

void sub_1419256c0(struct s_1419256c0_0 *a1, uint32_t a2)
{
    struct s_1419256c0_32 *v1;
    void *v2, *v5, *v6, *v16, *v17;
    int16_t v3, v15, v20;
    uint64_t v4, v7, v8, v9, v10, v14, v18, v19;
    uint32_t v11, v12;
    struct s_1419256c0_33 *v13;

    v1 = *(ptr_u *)&g_14ab7f658;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x10_64 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = a1->f0x8_16;
    v4 = (uint64_t)v3 << 2;
    v5 = v2 + v4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v6 = v2;
    } else {
        v7 = v4 - 4;
        v8 = 0;
        for (;;) {
            v6 = v2 + v8;
            if (*(uint32_u *)v6 == a2) break;
            v8 = v8 + 4;
            if (v4 == v8) {
                v6 = v5;
                goto L_b10;
            }
        }
        if (v7 != v8) {
            v9 = (uint32_t)v3 << 2;
            v10 = v8 + 4;
            do {
                v11 = *(uint32_u *)(v2 + v10);
                if (v11 != a2) {
                    *(uint32_u *)v6 = v11;
                    v6 = v6 + 4;
                }
                v10 = v10 + 4;
            } while (v9 != v10);
        }
    }
L_b10:
    sub_141925800(a1, v6, v5);
    v12 = v1->f0xa18_32;
    if (v12 == 0) {
        return;
    }
    v13 = *(ptr_u *)(v1->f0xa10_64 + ((uint64_t)(a2 % v12) << 3));
    if (v13 == NULL) {
        return;
    }
    v14 = a1->f0x10_64;
    while (v13->f0x0_32 != a2) {
        v13 = (struct s_1419256c0_33 *)v13->f0x18_64;
        if (v13 == NULL) {
            return;
        }
    }
    v15 = v13->f0x10_16;
    if (v15 == 0) {
        return;
    }
    v16 = (void *)v13->f0x8_64;
    v17 = v16;
    v18 = (uint64_t)v15 << 3;
    while (*(uint64_u *)v17 != v14) {
        if (v18 == 8) {
            return;
        }
        v17 = v17 + 8;
        v18 = v18 - 8;
    }
    v19 = (uint64_t)v17 - (uint64_t)v16;
    if ((uint32_t)(~v19 >> 3) != 0) {
        v20 = v15 - 1;
        v13->f0x10_16 = v20;
        *(uint64_u *)(v16 + ((uint32_t)v19 & 0x7fff8)) = *(uint64_u *)(v16 + ((uint64_t)v20 << 3));
    }
    return;
}
