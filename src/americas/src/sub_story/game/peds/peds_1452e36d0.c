#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e36d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void sub_1452e36d0(struct s_1452e36d0_0 *a1, uint64_t a2)
{
    struct s_1452e36d0_32 *v1;
    struct s_1452e36d0_34 *v2;
    bool v3, v6, v9, v11, v13;
    uint32_t v4, v5, v8, v10, v12, v14, v18, v20, v22;
    uint8_t v7;
    uint64_t v15, v16, v19;
    struct s_1452e36d0_35 *v17;
    struct s_1452e36d0_36 *v21;

    if (__builtin_expect(!!(a1->f0x8_8 != 1), 1)) {
        return;
    }
    v1 = (struct s_1452e36d0_32 *)sub_144da10f0(*(uint32_u *)((a2 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        a1->f0x8_8 = 0;
        return;
    }
    a1->f0xa_32 = 0;
    a1->f0x10_64 = 0x1ffff0001ffff;
    v2 = *(ptr_u *)(v1->f0x650_64 + 32);
    v3 = v2 == NULL;
    if (v2 != NULL) {
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v2, 69))(v2)   != 0) {
                v4 = -(int32_t)v3;
                v5 = 0;
                goto L_b39;
            }
            if (v2->f0x68_32 == 0) break;
            v2 = (struct s_1452e36d0_34 *)v2->f0x20_64;
            if (v2 == NULL) break;
        }
    }
    v2 = *(ptr_u *)(v1->f0x650_64 + 40);
    v6 = v2 != NULL;
    v7 = v6 & v3;
    v8 = v7 != 0 ? 1 : (int32_t)-(int32_t)v3;
    if (v6) {
        for (;;) {
            if (__builtin_expect(!!(((uint16_t (*)(FD_ANYARGS))VCALL(v2, 69))(v2)   != 0), 1)) {
                v4 = v8;
                v5 = 1;
                goto L_b39;
            }
            if (v2->f0x68_32 == 0) break;
            v2 = (struct s_1452e36d0_34 *)v2->f0x20_64;
            if (v2 == NULL) break;
        }
    }
    v2 = *(ptr_u *)(v1->f0x650_64 + 48);
    v9 = v2 != NULL;
    v10 = v9 ? (v7 == (uint8_t)v3 ? v8 : 2) : v8;
    if (v9) {
        for (;;) {
            if (__builtin_expect(!!(((uint16_t (*)(FD_ANYARGS))VCALL(v2, 69))(v2)   != 0), 1)) {
                v4 = v10;
                v5 = 2;
                goto L_b39;
            }
            if (v2->f0x68_32 == 0) break;
            v2 = (struct s_1452e36d0_34 *)v2->f0x20_64;
            if (v2 == NULL) break;
        }
    }
    v2 = *(ptr_u *)(v1->f0x650_64 + 56);
    v11 = v2 != NULL;
    v12 = v11 ? (v10 != -1 ? v10 : 3) : v10;
    if (v11) {
        for (;;) {
            if (__builtin_expect(!!(((uint16_t (*)(FD_ANYARGS))VCALL(v2, 69))(v2)   != 0), 1)) {
                v4 = v12;
                v5 = 3;
                goto L_b39;
            }
            if (v2->f0x68_32 == 0) break;
            v2 = (struct s_1452e36d0_34 *)v2->f0x20_64;
            if (v2 == NULL) break;
        }
    }
    v2 = *(ptr_u *)(v1->f0x650_64 + 64);
    v13 = v2 != NULL;
    v14 = v13 ? (v12 != -1 ? v12 : 4) : v12;
    if (v13) {
        for (;;) {
            if (__builtin_expect(!!(((uint16_t (*)(FD_ANYARGS))VCALL(v2, 69))(v2)   != 0), 1)) {
                v4 = v14;
                v5 = 4;
                goto L_b39;
            }
            if (v2->f0x68_32 == 0) break;
            v2 = (struct s_1452e36d0_34 *)v2->f0x20_64;
            if (v2 == NULL) break;
        }
    }
    v2 = *(ptr_u *)(v1->f0x650_64 + 72);
    v4 = v2 != NULL ? (v14 != -1 ? v14 : 5) : v14;
    if (v2 == NULL) {
        a1->f0x8_8 = 0;
        return;
    }
    for (;;) {
        if (__builtin_expect(!!(((uint16_t (*)(FD_ANYARGS))VCALL(v2, 69))(v2)   != 0), 1)) {
            v5 = 5;
            break;
        }
        if (v2->f0x68_32 == 0) {
            a1->f0x8_8 = 0;
            return;
        }
        v2 = (struct s_1452e36d0_34 *)v2->f0x20_64;
        if (v2 == NULL) {
            a1->f0x8_8 = 0;
            return;
        }
    }
L_b39:
    a1->f0xa_16 = ((uint16_t (*)(FD_ANYARGS))VCALL(v2, 69))(v2);
    v15 = VCALL(v2, 67)(v2, 0);
    if (__builtin_expect(!!(v15 == 0), 0)) {
        v16 = 0x1ffff;
    } else {
        v17 = *(ptr_u *)&g_14ab7f648;
        v18 = (uint32_t)((v15 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    }
    a1->f0x10_32 = v16;
    if (v4 != v5) {
        a1->f0x8_8 = 0;
        return;
    }
    a1->f0xc_16 = ((uint16_t (*)(FD_ANYARGS))VCALL(v2, 69))(v2, v16);
    v19 = VCALL(v2, 67)(v2, 0);
    if (v19 == 0) {
        v20 = 0x1ffff;
    } else {
        v21 = *(ptr_u *)&g_14ab7f648;
        v22 = (uint32_t)((v19 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        v20 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    }
    a1->f0x14_32 = v20;
    a1->f0x8_8 = 0;
    return;
}
