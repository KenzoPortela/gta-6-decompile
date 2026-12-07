#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141074a90.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"

void sub_141074a90(struct s_141074a90_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v8, v9, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;
    uint64_t v2, v4, v5, v10, v11, v14;
    uint8_t v7;
    uint128_t v12;

    v1 = *(uint32_u *)g_1478875f0;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = (uint64_t)v9 * 272;
        v11 = v10 + (uint64_t)g_147887600;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v10 + (uint64_t)&g_147887610;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v14 + (v16 << 4)) != v2) goto continue_141074ba3;
                v18 = v16 | (v9 << 4);
                v17 = v1 << 4;
                if (v18 == v17) {
                    v19 = v17;
                } else {
                    v20 = v18;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_1478875f0 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf) + 16))) {
                            v19 = v20;
                            goto L_b9;
                        }
                        v21 = v20 + 1;
                        v20 = v21;
                    } while (v17 != v20);
                    v19 = v17;
                }
            L_b9:
                a1->f0x8_32 = v17;
                a1->f0xc_32 = v19;
                a1->f0x10_8 = 0;
                a1->f0x0_64 = (uint64_t)g_147887600;
                return;
            continue_141074ba3:
                v22 = (v15 - 1) & v15;
                v15 = v22;
            } while (v15 != 0);
        }
        v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v23 == 0) goto continue_141074c7e;
        v24 = *(uint32_u *)&g_1478875f4;
        if (v24 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v1 << 4;
        *(uint8_t *)(v11 + v25) = v7;
        v27 = (v9 << 4) | v25;
        *(uint32_u *)&g_1478875f4 = v24 + 1;
        if (v27 == v26) {
            v28 = v26;
        } else {
            v29 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_1478875f0 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf) + 16))) {
                    v28 = v29;
                    goto L_b18;
                }
                v30 = v29 + 1;
                v29 = v30;
            } while (v26 != v29);
            v28 = v26;
        }
    L_b18:
        a1->f0x0_64 = (uint64_t)g_147887600;
        a1->f0x8_32 = v26;
        a1->f0xc_32 = v28;
        a1->f0x10_8 = 1;
        break;
    continue_141074c7e:
        v8 = v9 + 1;
    }
    return;
}

void sub_141074ca0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v10, v11, v12, v18, v23, v24;
    uint64_t v5, v6, v7, v14, v15, v16, v17, v19, v20, v21, v25;
    void *v8, *v13;
    uint128_t v9, v22;

    v1 = *(uint32_u *)g_1478875f0;
    v2 = a1 >> 4;
    v3 = v2;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v2;
        v6 = v5 * 272;
        v7 = v6 + (uint64_t)g_147887600;
        v8 = (void *)&g_147887610 + v6;
        v9 = *(uint128_t *)v7;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (__builtin_expect(!!(v2 != v3), 0)) {
            if (v11 == 0) break;
            v12 = v1 - 1;
            v13 = v8;
            v14 = 0;
            while ((v15 = *(uint64_u *)v13, v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd, v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53, v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12, (v3 < v18 ? v1 : 0) + (v3 - v18) > (v2 < v18 ? v1 : 0) + (v2 - v18))) {
                v14 = v14 + 1;
                if (v11 == v14) {
                    v19 = v11;
                    goto L_b5;
                }
                v13 = v13 + 16;
            }
            v20 = v4;
            v21 = (uint64_t)v3 * 272 + (uint64_t)g_1478875f0;
            *(uint8_t *)(v20 + v21 + 16) = *(uint8_t *)(v7 + v14);
            *(uint128_t *)((v20 << 4) + v21 + 32) = *(uint128_t *)v13;
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v19 = v11;
            v14 = v4;
        }
        v24 = v19 - 1;
        if (v24 == (uint32_t)v14) {
            v3 = v5;
            v4 = v14;
        } else {
            v25 = (uint32_t)v14;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            *(uint128_t *)(v8 + (v25 << 4)) = *(uint128_t *)(v8 + ((uint64_t)v24 << 4));
            v3 = v5;
            v4 = v24;
        }
    L_b5:
        if ((uint32_t)v19 != 16) break;
        v2 = (v2 + 1) & (v1 - 1);
    }
    *(uint8_t *)(g_1478875f0 + (uint64_t)v3 * 272 + v4 + 16) = 128;
    *(uint32_u *)&g_1478875f4 = *(uint32_u *)&g_1478875f4 - 1;
    return;
}
