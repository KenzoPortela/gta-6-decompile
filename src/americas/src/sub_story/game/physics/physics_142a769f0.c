#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a769f0.h"

uint64_t sub_142a769f0(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_142a769f0_32 *v1;
    struct s_142a769f0_33 *v2, *v27;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v17, v18, v19, v20, v21, v22;
    void *v9, *v13, *v16;
    uint128_t v10, v14;
    uint16_t v23;
    uint64_t v24, v25, v28;
    uint8_t v26;
    uint32_t v29;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 + ((0x36548962 % (uint64_t)a2) << 3));
    if (v1 == NULL) {
        return 0;
    }
    while (v1->f0x0_32 != 0x36548962) {
        v1 = (struct s_142a769f0_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    v2 = (struct s_142a769f0_33 *)v1->f0x8_64;
    v3 = v2->f0x88_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = v3 << 4;
    } else {
        v6 = (((uint32_t)a3 >> 16) ^ (uint32_t)a3) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v5 = v3 - 1;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)v2->f0x90_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v9 + (uint64_t)v12 * 1040;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (v18 << 6)) != (uint32_t)a3) goto continue_142a76ac0;
                    v19 = v18 | (v12 << 4);
                    if (v19 == -1) {
                        v4 = v3 << 4;
                        goto L_b20;
                    }
                    v20 = v3 << 4;
                    if (v19 == v20) {
                        v4 = v19;
                        goto L_b20;
                    }
                    v4 = v19;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) goto L_b20;
                        v21 = v4 + 1;
                        if (v20 == v21) {
                            v4 = v20;
                            goto L_b20;
                        }
                        v4 = v21;
                    }
                continue_142a76ac0:
                    v22 = (v17 - 1) & v17;
                    v17 = v22;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
        v4 = v3 << 4;
    }
L_b20:
    v23 = v2->f0xa0_16;
    v24 = (uint64_t)(v3 & 0xfffffff) * 1040 + 16;
    v25 = (uint64_t)(v4 >> 4) * 1040 + ((v4 & 0xf) << 6) + 16;
    if (v23 == 0) {
        v26 = 0;
        return ((uint64_t)v2 & 0xffffffffffffff00) | ((v25 != v24) | v26);
    }
    v27 = (struct s_142a769f0_33 *)v2->f0x98_64;
    v2 = v27;
    v28 = (uint64_t)v23 * 56;
    while (v2->f0x0_32 != (uint32_t)a3) {
        v2 = (void *)v2 + 56;
        if (__builtin_expect(!!(v28 == 56), 1)) {
            v26 = 0;
            return ((uint64_t)v2 & 0xffffffffffffff00) | ((v25 != v24) | v26);
        }
        v28 = v28 - 56;
    }
    v29 = (uint32_t)(((uint64_t)v2 - (uint64_t)v27) >> 3) * 0xb6db6db7;
    v2 = (struct s_142a769f0_33 *)(uint64_t)(uint32_t)v29;
    v26 = v29 > -1;
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v25 != v24) | v26);
}
