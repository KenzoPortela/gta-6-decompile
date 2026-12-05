#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141044080.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140465670.h"
#include "unsorted/14066d670.h"
#include "unsorted/1420a9de0.h"
#include "unsorted/1427518c0.h"
#include "unsorted/1450df6c0.h"

void sub_141044080(struct s_141044080_0 *a1)
{
    struct s_141044080_32 *v1, *v59;
    uint32_t v2, v4, v6, v8, v10, v18, v20, v21, v22, v23, v24, v25, v28, v29, v32, v33, v34, v35, v36,
        v37, v38, v42, v43, v46, v47, v48, v49, v54, v55, v57;
    uint64_t v3, v17, v39, v45, v50, v51, v52, v56;
    bool v5, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    struct s_141044080_33 *v19;
    void *v26, *v30, *v40, *v44, *v58;
    uint128_t v27, v31, v41, v53;
    uint64_t local_50;
    uint64_t local_48;

    sub_1420a9de0(a1);
    v1 = (struct s_141044080_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_146c72cd8 == 1) {
        local_50 = (uint64_t)a1;
        v2 = *(uint32_u *)&g_14999e568;
        for (;;) {
            v3 = v2;
            if ((v2 & 0x10000ff) == 0) {
                v4 = *(uint32_u *)&g_14999e568;
                v5 = v2 == v4;
                *(uint32_u *)&g_14999e568 = v5 ? v2 | 0x1000000 : v4;
                if (v2 == v4) break;
                v2 = v5 ? v3 : (uint64_t)v4;
            } else {
                v6 = *(uint32_u *)&g_14999e568;
                v7 = v2 == v6;
                *(uint32_u *)&g_14999e568 = v7 ? v2 + 0x10000 : v6;
                if (v2 != v6) {
                    v2 = v7 ? v3 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_14999e578 >> 7) & 0xffffff;
                v9 = *(uint64_u *)&g_14999e578;
                v10 = v8;
                while (v10 != 0) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = *(uint64_u *)&g_14999e578;
                    } else {
                        v11 = *(uint64_u *)&g_14999e578;
                        v12 = v9 == v11;
                        *(uint64_u *)&g_14999e578 = v12 ? v9 + -4294967296 : v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b19;
                        v9 = v13;
                    }
                    v10 = v10 - 1;
                }
                v14 = *(uint64_u *)&g_14999e578;
                do {
                    local_48 = v14;
                    for (; v14 <= 4294967295; v14 = local_48) {
                        if ((uint8_t)sub_140006180(&g_14999e578, 1, &local_48) != 0) goto L_b19;
                    }
                    v15 = *(uint64_u *)&g_14999e578;
                    v16 = v14 == v15;
                    *(uint64_u *)&g_14999e578 = v16 ? v14 + -4294967296 : v15;
                    v14 = v16 ? v14 : v15;
                } while (local_48 != (uint64_t)v14);
            L_b19:
                v2 = v3;
            }
        }
        a1 = (struct s_141044080_0 *)local_50;
        v17 = a1->f0x38_64;
        if (v17 == 0) {
            v18 = 0x1ffff;
        } else {
            v19 = *(ptr_u *)&g_14a9ec948;
            v20 = (uint32_t)((v17 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
        }
        v21 = *(uint32_u *)&g_14999e580;
        if (v21 != 0) {
            v22 = v21 - 1;
            v23 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
            v25 = (v24 >> 16) ^ v24;
            v26 = *(ptr_u *)&g_14999e588;
            v27 = (uint8_t)v25 & 0x7f;
            v28 = v25 >> 7;
            for (;;) {
                v29 = v28 & v22;
                v30 = v26 + (uint64_t)v29 * 272;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v32 != 0) {
                    v33 = (uint16_t)v32;
                    do {
                        v34 = ctz32(v33);
                        if (*(uint32_u *)(v30 + 16 + (v34 << 4)) != v18) goto continue_14104426a;
                        v35 = (v29 << 4) | v34;
                        if (v35 == -1) {
                            a1 = (struct s_141044080_0 *)local_50;
                            goto break_b46;
                        }
                        v36 = v35 >> 4;
                        v37 = v36;
                        v38 = v34 & 0xf;
                        for (;;) {
                            v39 = v36;
                            v40 = v26 + v39 * 272;
                            v41 = *(uint128_t *)v40;
                            v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                            v43 = v42 == 0 ? 16 : ctz32(v42);
                            if (v36 != v37) {
                                if (v43 == 0) break;
                                v44 = v40 + 16;
                                v45 = 0;
                                while ((v46 = *(uint32_u *)v44, v47 = ((v46 >> 16) ^ v46) * 0x85ebca6b, v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35, v49 = ((v48 >> 7) ^ (v48 >> 23)) & v22, (v37 < v49 ? v21 : 0) + (v37 - v49) > (v36 < v49 ? v21 : 0) + (v36 - v49))) {
                                    v45 = v45 + 1;
                                    if (v43 == v45) {
                                        v50 = v43;
                                        goto L_b43;
                                    }
                                    v44 = v44 + 16;
                                }
                                v51 = v38;
                                v52 = (uint64_t)v37 * 272 + (uint64_t)v26;
                                *(uint8_t *)(v51 + v52) = *(uint8_t *)(v40 + v45);
                                *(uint128_u *)((v51 << 4) + v52 + 16) = *(uint128_u *)v44;
                                v53 = *(uint128_t *)v40;
                                v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                v50 = v54 == 0 ? 16 : ctz32(v54);
                            } else {
                                v50 = v43;
                                v45 = v38;
                            }
                            v55 = v50 - 1;
                            if (v55 != (uint32_t)v45) {
                                v56 = (uint32_t)v45;
                                *(uint8_t *)(v40 + v56) = *(uint8_t *)(v40 + v55);
                                *(uint128_u *)(v40 + (v56 << 4) + 16) = *(uint128_u *)(v40 + ((uint64_t)v55 << 4) + 16);
                                v37 = v39;
                                v38 = v55;
                            } else {
                                v37 = v39;
                                v38 = v45;
                            }
                        L_b43:
                            if ((uint32_t)v50 != 16) break;
                            v36 = (v36 + 1) & v22;
                        }
                        a1 = (struct s_141044080_0 *)local_50;
                        *(uint8_t *)(v26 + (uint64_t)v37 * 272 + v38) = 128;
                        *(uint32_u *)&g_14999e584 = *(uint32_u *)&g_14999e584 - 1;
                        goto break_b46;
                    continue_14104426a:
                        v57 = (v33 - 1) & v33;
                        v33 = v57;
                    } while (v33 != 0);
                }
                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                    a1 = (struct s_141044080_0 *)local_50;
                    break;
                }
                v28 = v29 + 1;
            }
        }
    break_b46:
        sub_140465670(&g_14999e568);
        v1 = (struct s_141044080_32 *)a1->f0x38_64;
    }
    v58 = (void *)v1->f0x110_64;
    if (v58 == NULL) {
        v59 = v1;
    } else {
        VCALL(v58, 0)(v58, 1);
        v59 = (struct s_141044080_32 *)a1->f0x38_64;
    }
    v1->f0x110_64 = 0;
    sub_142752470(v59);
    sub_1450df6c0(a1->f0x38_64, 0);
    a1->f0x38_64 = 0;
    return;
}
