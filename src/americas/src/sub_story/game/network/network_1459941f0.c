#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459941f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/network/network_141a960c0.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"

void sub_1459941f0(struct s_1459941f0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;
    uint8_t v7;
    uint64_t v10;
    uint128_t v11;

    v1 = *(uint32_u *)&g_149a54c50;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = (uint64_t)v9 * 80 + (uint64_t)g_149a54c60;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 2) + 16) == v2) {
                    v15 = v1 << 4;
                    v16 = v14 | (v9 << 4);
                    if (v16 != v15) {
                        v17 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149a4c4e0 + (uint64_t)(v17 >> 4) * 80 + (v17 & 0xf) + 0x8780))) {
                                v18 = v17;
                                goto L_b20;
                            }
                            v19 = v17 + 1;
                            v17 = v19;
                        } while (v15 != v17);
                        v18 = v15;
                    } else {
                        v18 = v15;
                    }
                L_b20:
                    a1->f0x8_32 = v15;
                    a1->f0xc_32 = v18;
                    a1->f0x10_8 = 0;
                    a1->f0x0_64 = (uint64_t)g_149a54c60;
                    return;
                }
                v20 = (v13 - 1) & v13;
                if (v20 == 0) break;
                v13 = v20;
            }
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_145994365;
        v22 = *(uint32_u *)&g_149a54c54;
        if (v22 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v1 << 4;
        *(uint8_t *)(v10 + v23) = v7;
        v25 = (v9 << 4) | v23;
        *(uint32_u *)&g_149a54c54 = v22 + 1;
        if (v25 == v24) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_149a4c4e0 + (uint64_t)(v27 >> 4) * 80 + (v27 & 0xf) + 0x8780))) {
                    v26 = v27;
                    goto L_b9;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b9:
        a1->f0x0_64 = (uint64_t)g_149a54c60;
        a1->f0x8_32 = v24;
        a1->f0xc_32 = v26;
        a1->f0x10_8 = 1;
        break;
    continue_145994365:
        v8 = v9 + 1;
    }
    return;
}
