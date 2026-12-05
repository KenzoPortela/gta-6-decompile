#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404dacd0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140086830.h"
#include "unsorted/141fc5790.h"
#include "unsorted/145258940.h"

void sub_1404dacd0(struct s_1404dacd0_0 *a1, void *a2)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v15, v26, v27, v29, v30, v33, v34, v35, v36, v37, v38, v40,
        v41, v42, v43, v44, v46, v47, v48;
    uint64_t v2, v17, v18, v19, v21, v23, v39, v49, v50;
    void *v3, *v7, *v13, *v22, *v24, *v28, *v31, *v45;
    uint128_t v4, v8, v32;
    uint8_t v14, v25;
    struct s_1404dacd0_32 *v16;
    bool v20;
    uint64_t local_60;
    uint128_t local_58;

    local_58 = *(uint128_t *)a2;
    sub_145258940(&local_58, &local_60);
    v1 = *(uint32_u *)&g_14a922d90;
    if (v1 != 0) {
        v2 = local_60;
        v3 = *(ptr_u *)&g_14a922d98;
        v4 = (uint8_t)v2 & 0x7f;
        v5 = (uint32_t)v2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v3 + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint64_u *)(v7 + 16 + (v11 << 4)) != v2) goto continue_1404dad69;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) goto break_b10;
                    v13 = *(ptr_u *)(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                    v14 = 0;
                    goto L_b36;
                continue_1404dad69:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b10:
    v16 = *(ptr_u *)&g_147bd6028;
    v17 = v16->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0xfffffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = v16->f0x20_64;
        v20 = v17 == v19;
        v16->f0x20_64 = v20 ? (*(uint32_u *)(v16->f0x28_64 + v18) & 0xffffff) | (v17 & 0xffffffff00000000) : v19;
        if (v17 == v19) {
            v16->f0x10_32 = v16->f0x10_32 + 1;
            v21 = v16->f0x28_64 + v18;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v16->f0x30_32;
            v22 = (void *)v16->f0x0_64;
            if (v22 == NULL) break;
            v13 = v22 + v16->f0x8_32 * (uint32_t)v17;
            if (v16->f0x18_64 != 0) {
                sub_14004c030(v16, v13);
            }
            v23 = local_60;
            *(uint64_u *)v13 = v23;
            *(uint16_u *)(v13 + 8) = 0;
            *(uint32_u *)(v13 + 12) = 0;
            v24 = v13 + 16;
            *(uint8_t *)v24 = *(uint8_t *)v24 & 0xfc;
            v25 = (uint8_t)v23 & 0x7f;
            for (;;) {
                v26 = *(uint32_u *)&g_14a922d90;
                if (v26 == 0) {
                    v27 = 0;
                } else {
                    v28 = *(ptr_u *)&g_14a922d98;
                    v29 = v26 - 1;
                    v30 = ((uint32_t)v23 >> 7) & v29;
                    for (;;) {
                        v31 = v28 + (uint64_t)v30 * 272;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v33 != 0) {
                            v34 = (uint16_t)v33;
                            for (;;) {
                                v35 = ctz32(v34);
                                if (*(uint64_u *)(v31 + 16 + (v35 << 4)) == v23) {
                                    v36 = v30 << 4;
                                    v37 = v26 << 4;
                                    v38 = v35 | v36;
                                    v14 = 1;
                                    if (v38 == v37) goto L_b36;
                                    v39 = v38;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)((uint32_t)v39 >> 4) * 272 + ((uint32_t)v39 & 0xf)))) goto L_b36;
                                        if (v37 - 1 == (uint32_t)v39) goto L_b36;
                                        v39 = (uint32_t)(v39 + 1);
                                    }
                                }
                                v40 = (v34 - 1) & v34;
                                if (v40 == 0) break;
                                v34 = v40;
                            }
                        }
                        v41 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        if (v41 != 0) break;
                        v30 = (v30 + 1) & v29;
                    }
                    v42 = *(uint32_u *)&g_14a922d94;
                    if (v42 != v26 * 1392 / 100) break;
                    v27 = v42;
                }
                sub_141fc5790(v27 << 1);
            }
            v43 = ctz32(v41);
            *(uint8_t *)(v31 + v43) = v25;
            *(uint32_u *)&g_14a922d94 = *(uint32_u *)&g_14a922d94 + 1;
            v44 = (v30 << 4) | v43;
            v45 = *(ptr_u *)&g_14a922d98;
            v46 = *(uint32_u *)&g_14a922d90 << 4;
            if (v44 == v46) {
                v47 = v44;
            } else {
                v47 = v44;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v47 >> 4) * 272 + (v47 & 0xf)))) break;
                    v48 = v47 + 1;
                    if (v46 == v48) {
                        v47 = v46;
                        break;
                    }
                    v47 = v48;
                }
            }
            v49 = (v47 & 0xf) << 4;
            v50 = v49 + ((uint64_t)v45 + (uint64_t)(v47 >> 4) * 272);
            *(uint64_u *)(v50 + 16) = v23;
            *(ptr_u *)(v50 + 24) = v13;
            v14 = 1;
            goto L_b36;
        }
        v17 = v20 ? v17 : v19;
    }
    __trap("bp");
L_b36:
    a1->f0x0_64 = (uint64_t)v13;
    a1->f0x8_8 = v14;
    return;
}
