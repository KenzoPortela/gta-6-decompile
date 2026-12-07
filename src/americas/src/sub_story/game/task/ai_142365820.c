#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142365820.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/task/ai_141f6c260.h"

void sub_142365820(struct s_142365820_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31;
    bool v4;
    uint8_t v6, v14;
    uint64_t v9, v10, v13;
    uint128_t v11;

    v1 = *(uint32_u *)&g_1474fc2b0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v2 = v1 - 1;
    v3 = *(uint32_u *)a2 & 0x3fffff;
    v4 = v3 == 0x3fffff;
    v5 = v4 ? 0xffffffff : v3;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v2;
        v9 = (uint64_t)v8 * 272;
        v10 = v9 + (uint64_t)g_1474fc2c0;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = v9 + (uint64_t)&g_1474fc2d0;
            v14 = v3 != 0x3fffff;
            v15 = (uint16_t)v12;
            for (;;) {
                v16 = ctz32(v15);
                v17 = *(uint32_u *)(v13 + (v16 << 4)) & 0x3fffff;
                if ((uint8_t)(v17 != 0x3fffff ? (uint32_t)((v3 == v17) & v14) : (uint32_t)v4) == 1) {
                    v19 = v16 | (v8 << 4);
                    v18 = v1 << 4;
                    if (v19 != v18) {
                        v20 = v19;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_1474fc280 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf) + 64))) {
                                v21 = v20;
                                goto L_b20;
                            }
                            v22 = v20 + 1;
                            v20 = v22;
                        } while (v18 != v20);
                        v21 = v18;
                    } else {
                        v21 = v18;
                    }
                L_b20:
                    a1->f0x8_32 = v18;
                    a1->f0xc_32 = v21;
                    a1->f0x10_8 = 0;
                    a1->f0x0_64 = (uint64_t)g_1474fc2c0;
                    return;
                }
                v23 = (v15 - 1) & v15;
                if (v23 == 0) break;
                v15 = v23;
            }
        }
        v24 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v24 == 0) goto continue_142365941;
        v25 = *(uint32_u *)&g_1474fc2b4;
        if (v25 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v26 = ctz32(v24);
        v27 = v1 << 4;
        *(uint8_t *)(v10 + v26) = v6;
        v28 = (v8 << 4) | v26;
        *(uint32_u *)&g_1474fc2b4 = v25 + 1;
        if (v28 == v27) {
            v29 = v27;
        } else {
            v30 = v28;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_1474fc280 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf) + 64))) {
                    v29 = v30;
                    goto L_b9;
                }
                v31 = v30 + 1;
                v30 = v31;
            } while (v27 != v30);
            v29 = v27;
        }
    L_b9:
        a1->f0x0_64 = (uint64_t)g_1474fc2c0;
        a1->f0x8_32 = v27;
        a1->f0xc_32 = v29;
        a1->f0x10_8 = 1;
        break;
    continue_142365941:
        v7 = v8 + 1;
    }
    return;
}
