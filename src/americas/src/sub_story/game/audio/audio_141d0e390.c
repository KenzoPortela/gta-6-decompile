#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0e390.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c9d0.h"

void sub_141d0e390(struct s_141d0e390_0 *a1, struct s_141d0e390_1 *a2)
{
    struct s_141d0e390_1 *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v12, *v14;
    uint8_t v11;
    uint64_t v13, v15;

    a1->f0x8_64 = 0;
    a1->f0x10_64 = (uint64_t)&g_149a46d48;
    a1->f0x0_64 = a2->f0x40_64;
    v1 = (struct s_141d0e390_1 *)(a2->f0x28_64 & 0xfffffffffffffffe);
    if (v1 != NULL) {
        v2 = v1;
        for (;;) {
            v3 = (struct s_141d0e390_1 *)v2->f0x30_64;
            if (v3 == NULL) break;
            v2 = v3;
        }
    } else {
        v4 = a2;
        for (;;) {
            v2 = (struct s_141d0e390_1 *)v4->f0x38_64;
            if (v2 == NULL) goto L_141d0e3e4;
            if ((uint64_t)v4 == (v2->f0x28_64 & 0xfffffffffffffffe)) {
                v4 = v2;
            } else {
                break;
            }
        }
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_64 = v2->f0x40_64;
L_141d0e3e4:
    v5 = (struct s_141d0e390_1 *)a2->f0x30_64;
    if (((v5 == NULL) | (v1 == NULL)) == 0) {
        if ((*(uint8_t *)&g_149a46d50 & 1) == 0) {
            v6 = (struct s_141d0e390_1 *)(v5->f0x28_64 & 0xfffffffffffffffe);
            if (v6 == NULL) {
                v7 = v1;
                v1 = v5;
            } else {
                for (;;) {
                    v8 = (struct s_141d0e390_1 *)(v6->f0x28_64 & 0xfffffffffffffffe);
                    if (v8 == NULL) {
                        v7 = v1;
                        v1 = v6;
                        break;
                    }
                    v6 = v8;
                }
            }
        } else {
            for (;;) {
                v7 = (struct s_141d0e390_1 *)v1->f0x30_64;
                if (v7 == NULL) break;
                v1 = v7;
            }
        }
    } else {
        v7 = v1;
        v1 = a2;
    }
    v9 = (struct s_141d0e390_1 *)v1->f0x30_64;
    if (v9 != NULL) {
        v10 = (struct s_141d0e390_1 *)v1->f0x38_64;
        v9->f0x38_64 = (uint64_t)v10;
        v11 = 0;
    } else {
        v9 = (struct s_141d0e390_1 *)(v1->f0x28_64 & 0xfffffffffffffffe);
        if (v9 != NULL) {
            v10 = (struct s_141d0e390_1 *)v1->f0x38_64;
            v9->f0x38_64 = (uint64_t)v10;
            v11 = 0;
        } else {
            v10 = (struct s_141d0e390_1 *)v1->f0x38_64;
            v9 = NULL;
            v11 = 1;
        }
    }
    if (v10 == NULL) {
        *(ptr_u *)&g_149a46d48 = v9;
    } else if (v10->f0x30_64 != (uint64_t)v1) {
        v10->f0x28_64 = ((uint32_t)v10->f0x28_64 & 1) | (uint64_t)v9;
    } else {
        v10->f0x30_64 = (uint64_t)v9;
    }
    if (v1 != a2) {
        if (*(uint64_u *)&g_149a46d48 != (uint64_t)a2) {
            v12 = (struct s_141d0e390_1 *)a2->f0x38_64;
            if (v12->f0x30_64 != (uint64_t)a2) {
                v12->f0x28_64 = ((uint32_t)v12->f0x28_64 & 1) | (uint64_t)v1;
            } else {
                v12->f0x30_64 = (uint64_t)v1;
            }
        } else {
            *(ptr_u *)&g_149a46d48 = v1;
        }
        v1->f0x38_64 = a2->f0x38_64;
        v1->f0x30_64 = a2->f0x30_64;
        v13 = a2->f0x28_64 & 0xfffffffffffffffe;
        v1->f0x28_64 = ((uint32_t)v1->f0x28_64 & 1) | v13;
        v1->f0x28_64 = ((uint32_t)a2->f0x28_64 & 1) | v13;
        v14 = (struct s_141d0e390_1 *)a2->f0x30_64;
        if (v14 != NULL) {
            v14->f0x38_64 = (uint64_t)v1;
        }
        v15 = a2->f0x28_64 & 0xfffffffffffffffe;
        if (v15 != 0) {
            *(ptr_u *)(v15 + 56) = v1;
        }
    }
    if (v11 == 0 && (v1->f0x28_8 & 1) == 0) {
        sub_145a8c9d0(v9);
    }
    a2->f0x38_64 = 0;
    *(uint128_u *)&a2->f0x28_8 = 0;
    *(uint64_u *)&g_149a46d50 = *(uint64_u *)&g_149a46d50 - 1;
    return;
}
