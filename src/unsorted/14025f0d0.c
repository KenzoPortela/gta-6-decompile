#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14025f0d0.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"

int32_t sub_14025f0d0(uint64_t a1)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    void *v5, *v13;
    uint64_t v7, v8, v22, v24;
    uint128_t v10, v14;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a9522e0;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14a9522e0;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a9522e0 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a952320;
            if (v4 == 0) {
                v5 = *(ptr_u *)&g_14a952328;
                v6 = v4 << 4;
            } else {
                v7 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
                v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
                v5 = *(ptr_u *)&g_14a952328;
                v9 = (v8 >> 33) ^ v8;
                v10 = (uint8_t)v9 & 0x7f;
                v11 = v9 >> 7;
                for (;;) {
                    v12 = v11 & (v4 - 1);
                    v13 = v5 + (uint64_t)v12 * 272;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        for (;;) {
                            v17 = ctz32(v16);
                            if (*(uint64_u *)(v13 + 16 + (v17 << 4)) == a1) {
                                v18 = v17 | (v12 << 4);
                                if (v18 == -1) {
                                    v6 = v4 << 4;
                                    goto L_b33;
                                }
                                v19 = v4 << 4;
                                if (v18 == v19) {
                                    v6 = v18;
                                    goto L_b33;
                                }
                                v6 = v18;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) goto L_b33;
                                    v20 = v6 + 1;
                                    if (v19 == v20) {
                                        v6 = v19;
                                        goto L_b33;
                                    }
                                    v6 = v20;
                                }
                            }
                            v21 = (v16 - 1) & v16;
                            if (v21 == 0) break;
                            v16 = v21;
                        }
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
                v6 = v4 << 4;
            }
        L_b33:
            v22 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
            if (v22 == (uint64_t)(v4 & 0xfffffff) * 272) {
                v23 = 0xffffffff;
            } else {
                v23 = *(uint32_u *)(v5 + (v22 + 16) + 8);
            }
            sub_140323580(&g_14a9522e0);
            return v23;
        }
        v24 = v1;
        v25 = *(uint32_u *)&g_14a9522e0;
        v26 = v1 == v25;
        *(uint32_u *)&g_14a9522e0 = v26 ? v1 + 256 : v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14a9522e8 >> 7) & 0xffffff;
        v28 = *(uint64_u *)&g_14a9522e8;
        v29 = v27;
        while (v29 != 0) {
            if (v28 < 4294967296) {
                pause();
                v28 = *(uint64_u *)&g_14a9522e8;
            } else {
                v30 = *(uint64_u *)&g_14a9522e8;
                v31 = v28 == v30;
                *(uint64_u *)&g_14a9522e8 = v31 ? v28 + -4294967296 : v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) {
                    v1 = v24;
                    goto continue_b1;
                }
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = *(uint64_u *)&g_14a9522e8;
        do {
            local_38 = v33;
            for (; v33 <= 4294967295; v33 = local_38) {
                if ((uint8_t)sub_140006180(&g_14a9522e8, 1, &local_38) != 0) {
                    v1 = v24;
                    goto continue_b1;
                }
            }
            v34 = *(uint64_u *)&g_14a9522e8;
            v35 = v33 == v34;
            *(uint64_u *)&g_14a9522e8 = v35 ? v33 + -4294967296 : v34;
            v33 = v35 ? v33 : v34;
        } while (local_38 != (uint64_t)v33);
        v1 = v24;
    }
}
