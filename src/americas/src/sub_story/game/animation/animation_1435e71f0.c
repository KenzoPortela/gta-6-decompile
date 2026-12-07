#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435e71f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140e5f1b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1435e71f0(struct s_1435e7250_0 *a1, struct s_1435e7250_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a3 == 2) {
        v1 = 0;
    } else {
        if (a3 == 1) {
            v1 = 0;
            v2 = 0;
            sub_1435e7250(a1, a2, v1, v2); return;
        }
        if (a3 != 0) {
            return;
        }
        sub_1435e7250(a1, a2, 1, 0);
        v1 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    v2 = 1;
    sub_1435e7250(a1, a2, v1, v2); return;
}

void sub_1435e7250(struct s_1435e7250_0 *a1, struct s_1435e7250_1 *a2, uint8_t a3, uint8_t a4)
{
    int32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v24;
    uint8_t v2, v21;
    void *v9, *v13, *v19, *v20, *v22, *v23;
    uint128_t v10, v14;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v1 = (uint32_t)1 << (a4 & 0x1f);
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (a3 == 0) {
            if (v2 != 0) {
                a2->f0x30_32 = a2->f0x30_32 | v1;
            } else {
                ((void (*)(FD_ANYARGS))sub_1455db994)(1);
                a2->f0x30_32 = a2->f0x30_32 | v1;
            }
        } else if (v2 != 0) {
            a2->f0x30_32 = a2->f0x30_32 & ~v1;
        } else {
            ((void (*)(FD_ANYARGS))sub_1455db994)(1);
            a2->f0x30_32 = a2->f0x30_32 & ~v1;
        }
    } else {
        v1 = (uint32_t)1 << (a4 & 0x1f);
        if (a3 != 0) {
            a2->f0x30_32 = a2->f0x30_32 & ~v1;
        } else {
            a2->f0x30_32 = a2->f0x30_32 | v1;
        }
    }
    if ((a2->f0xd_8 & 1) == 0) {
        return;
    }
    v3 = a1->f0xb500_32;
    if (v3 == 0) {
        return;
    }
    v4 = a2->f0x14_32;
    v5 = v3 - 1;
    v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)a1->f0xb510_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v5;
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v4) goto continue_1435e7366;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = *(ptr_u *)(*(uint64_u *)a1->f0xb4f0_64 + 8);
                if (v19 == NULL) {
                    return;
                }
                v20 = v19 + (uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) * 60;
                v21 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (a3 == 0) {
                    if (v21 == 0) {
                        sub_1455db994();
                    }
                    v22 = v20 + 48;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | v1;
                    return;
                }
                if (v21 == 0) {
                    sub_1455db994();
                }
                v23 = v20 + 48;
                *(uint32_u *)v23 = *(uint32_u *)v23 & ~v1;
                return;
            continue_1435e7366:
                v24 = (v16 - 1) & v16;
                v16 = v24;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
