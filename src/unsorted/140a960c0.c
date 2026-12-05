#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a960c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031d50.h"
#include "unsorted/140423c20.h"
#include "unsorted/1409536b0.h"
#include "unsorted/140a96430.h"
#include "unsorted/1454868d0.h"

void sub_140a960c0(struct s_140a960c0_0 *a1)
{
    uint8_t v1, v27;
    struct s_140a960c0_32 *v2;
    uint64_t v3, v5, v10, v12, v14, v35, v36, v37, v49;
    struct s_140a960c0_33 *v4;
    uint32_t v6, v7, v11, v15, v17, v18, v21, v22, v23, v24, v25, v26, v29, v30, v31, v32, v33, v34, v38,
        v40, v41, v44, v45, v46, v47, v48, v50, v51, v53;
    struct s_140a960c0_34 *v8;
    struct s_140a960c0_36 *v9;
    void *v13, *v19, *v42;
    uint128_t v16, v20, v39, v43;
    struct s_140a960c0_35 *v28;
    int16_t v52;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint32_t)v1 & 0x1f) << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = v3 << 2;
    v6 = *(uint32_u *)(v4->f0x28_64 + v5);
    if (((*(uint32_u *)(v2->f0x28_64 + v5) ^ v6) & 0x7fe0000) != 0) {
        return;
    }
    v7 = v4->f0x30_32;
    if ((v6 & v7) != v7 || v4->f0x0_64 == 0) {
        return;
    }
    if (v1 == 10) {
        sub_140a960c0(sub_140953850(a1));
    }
    v8 = (struct s_140a960c0_34 *)sub_1454868d0(a1, 0);
    if (v8 == NULL) {
        return;
    }
    if ((v8->f0x6d_8 & 0x40) != 0) {
        if (v8->f0x6c_8 == 1) {
            v9 = (struct s_140a960c0_36 *)a1->f0x20_64;
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v10 = v9->f0x60_64;
            }
            v11 = *(uint32_u *)&g_147661238;
            if (v11 == 0) goto L_b10;
            v12 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
            v13 = *(ptr_u *)&g_147661240;
            v14 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
            v15 = (v14 >> 33) ^ v14;
            v16 = (uint8_t)v15 & 0x7f;
            v17 = v15 >> 7;
            for (;;) {
                v18 = v17 & (v11 - 1);
                v19 = v13 + (uint64_t)v18 * 272;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    for (;;) {
                        v23 = ctz32(v22);
                        if (*(uint64_u *)(v19 + 16 + (v23 << 4)) == v10) {
                            v24 = v18;
                            v25 = v23;
                            goto break_b28;
                        }
                        v26 = (v22 - 1) & v22;
                        if (v26 == 0) break;
                        v22 = v26;
                    }
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) goto L_b10;
                v17 = v18 + 1;
            }
        } else {
            v27 = a1->f0x30_8;
            v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3));
            v29 = ((uint64_t)a1 - v28->f0x0_64) / v28->f0x8_32;
            v30 = *(uint32_u *)&g_147661238;
            if (v30 == 0) goto L_b10;
            v31 = v29 & 0x1ffff;
            v32 = (((uint32_t)v27 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
            v33 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
            v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
            v35 = (v34 >> 16) ^ v34;
            v36 = v35 * 0xff51afd7ed558ccd;
            v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
            v13 = *(ptr_u *)&g_147661240;
            v38 = (v37 >> 33) ^ v37;
            v39 = (uint8_t)v38 & 0x7f;
            v40 = v38 >> 7;
            for (;;) {
                v41 = v40 & (v30 - 1);
                v42 = v13 + (uint64_t)v41 * 272;
                v43 = *(uint128_t *)v42;
                v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v44 != 0) {
                    v45 = (uint16_t)v44;
                    for (;;) {
                        v46 = ctz32(v45);
                        if (*(uint64_u *)(v42 + 16 + (v46 << 4)) == v35) {
                            v24 = v41;
                            v25 = v46;
                            goto break_b28;
                        }
                        v47 = (v45 - 1) & v45;
                        if (v47 == 0) break;
                        v45 = v47;
                    }
                }
                if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) goto L_b10;
                v40 = v41 + 1;
            }
        }
    break_b28:
        v48 = (v24 << 4) | v25;
        if (v48 != -1) {
            v49 = ((v25 & 0xf) << 4) + ((uint64_t)v13 + (uint64_t)(v48 >> 4) * 272);
            if ((*(uint8_t *)(v49 + 29) & 2) != 0) {
                v50 = *(uint32_u *)(v49 + 24);
                if (v50 != 0) {
                    sub_140a96430(v50);
                }
            }
        }
    }
L_b10:
    v51 = v8->f0x74_32;
    if (v51 != 0) {
        sub_140a96430(v51);
    }
    v52 = v8->f0x72_16;
    if (v52 != -1) {
        v53 = *(uint32_u *)(g_1476627ec + ((uint64_t)(uint32_t)v52 << 7));
        if (v53 != 0) {
            sub_140a96430(v53); return;
        }
    }
    return;
}
