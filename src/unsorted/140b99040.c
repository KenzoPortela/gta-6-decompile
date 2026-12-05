#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b99040.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1401ad260.h"
#include "unsorted/14174afa0.h"
#include "unsorted/141817010.h"
#include "unsorted/141abfcb0.h"
#include "unsorted/141c725f0.h"
#include "unsorted/141f903c0.h"
#include "unsorted/142608700.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454868d0.h"

void sub_140b99040(struct s_140b99040_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_140b99040_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v20, v23, v24, v27, v28, v29, v31, v36, v39, v42, v43,
        v46, v47, v48, v49, v51, v57, v76, v79, v84;
    struct s_140b99040_33 *v5;
    uint64_t v6, v13, v15, v19, v30, v32, v33, v35, v38, v50, v52, v53, v55, v58, v75, v78, v80, v81,
        v83;
    struct s_140b99040_34 *v14;
    struct s_140b99040_35 *v16, *v77;
    bool v17, v37;
    struct s_140b99040_36 *v18;
    void *v21, *v25, *v34, *v40, *v44, *v54, *v56, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67,
        *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v82;
    uint128_t v22, v26, v41, v45;
    uint32_t local_64;
    uint8_t local_60[17];
    uint8_t local_48[16];
    uint64_t local_30;
    uint64_t local_28;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x28_64 == 0) {
        return;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    if (v5 == NULL) {
        return;
    }
    v6 = (uint64_t)v3 << 2;
    v7 = *(uint32_u *)(v5->f0x28_64 + v6);
    v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
    if (((v7 >> 17) & 0x3ff) != v8 >> 22) {
        return;
    }
    v9 = v5->f0x30_32;
    if ((v7 & v9) != v9 || v5->f0x0_64 == 0) {
        return;
    }
    v10 = (v4 << 17) | (v8 & 0xffc00000) | v3;
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    local_30 = v13;
    v14 = (struct s_140b99040_34 *)sub_1454868d0(a1, 0);
    if (v14 == NULL) {
        v15 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        v15 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v14->f0x71_8 - 1) < 2);
    }
    sub_141abfcb0(v13, a2, v15);
    if (a2 != 0) {
        local_64 = 0x3fffff;
        v16 = (struct s_140b99040_35 *)a1->f0x20_64;
        v17 = v16 == NULL;
        if (v17) {
            v18 = (struct s_140b99040_36 *)sub_1400bf810(0, &local_64, 0);
            if (v18 == NULL) {
                sub_1435b7a90(a1->f0x28_64);
                return;
            }
            v19 = 0;
        } else {
            v18 = (struct s_140b99040_36 *)sub_1400bf810(v16->f0x60_64, &local_64, 0);
            if (v18 == NULL) {
                sub_1435b7a90(a1->f0x28_64);
                return;
            }
            v19 = v16->f0x60_64;
        }
        v20 = *(uint32_u *)&g_147661258;
        if (v20 != 0) {
            v21 = *(ptr_u *)&g_147661260;
            v22 = (uint8_t)v19 & 0x7f;
            v23 = (uint32_t)v19 >> 7;
            for (;;) {
                v24 = v23 & (v20 - 1);
                v25 = v21 + (uint64_t)v24 * 400;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v27 != 0) {
                    v28 = (uint16_t)v27;
                    do {
                        v29 = ctz32(v28);
                        if (*(uint64_u *)(v25 + 16 + (uint64_t)v29 * 24) != v19) goto continue_140b99228;
                        if ((v29 | (v24 << 4)) == -1) goto break_b33;
                        if (v17) {
                            v30 = 0;
                        } else {
                            v30 = v16->f0x60_64;
                        }
                        *(uint64_u *)local_48 = v30;
                        sub_14260a4a0(local_60, local_48);
                        v31 = *(uint32_u *)&local_60[12];
                        if (*(uint8_t *)&local_60[16] == 0) {
                            v32 = v31 >> 4;
                            v33 = v31 & 0xf;
                            v34 = *(ptr_u *)local_60;
                        } else {
                            v34 = *(ptr_u *)local_60;
                            v33 = v31 & 0xf;
                            v32 = v31 >> 4;
                            v35 = v32 * 400 + (uint64_t)v34 + v33 * 24;
                            *(uint64_u *)(v35 + 16) = v30;
                            *(uint128_u *)(v35 + 24) = 0;
                        }
                        if (*(uint32_u *)(v34 + v32 * 400 + v33 * 24 + 28) != 0) goto L_b92;
                        v16 = (struct s_140b99040_35 *)a1->f0x20_64;
                        goto break_b33;
                    continue_140b99228:
                        v36 = (v28 - 1) & v28;
                        v28 = v36;
                    } while (v28 != 0);
                }
                if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                v23 = v24 + 1;
            }
        }
    break_b33:
        v37 = v16 == NULL;
        if (v37) {
            v38 = 0;
        } else {
            v38 = v16->f0x60_64;
        }
        v39 = *(uint32_u *)&g_147661258;
        if (v39 != 0) {
            v40 = *(ptr_u *)&g_147661260;
            v41 = (uint8_t)v38 & 0x7f;
            v42 = (uint32_t)v38 >> 7;
            for (;;) {
                v43 = v42 & (v39 - 1);
                v44 = v40 + (uint64_t)v43 * 400;
                v45 = *(uint128_t *)v44;
                v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v46 != 0) {
                    v47 = (uint16_t)v46;
                    do {
                        v48 = ctz32(v47);
                        if (*(uint64_u *)(v44 + 16 + (uint64_t)v48 * 24) == v38) {
                            if ((v48 | (v43 << 4)) != -1) goto L_b89;
                            goto break_b45;
                        }
                        v49 = (v47 - 1) & v47;
                        v47 = v49;
                    } while (v47 != 0);
                }
                if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
                v42 = v43 + 1;
            }
        }
    break_b45:
        *(uint128_t *)local_48 = 0;
        if (v37) {
            v50 = 0;
        } else {
            v50 = v16->f0x60_64;
        }
        local_28 = v50;
        sub_14260a4a0(local_60, &local_28);
        v51 = *(uint32_u *)&local_60[12];
        if (*(uint8_t *)&local_60[16] == 0) {
            v52 = v51 >> 4;
            v53 = v51 & 0xf;
            v54 = *(ptr_u *)local_60;
        } else {
            v54 = *(ptr_u *)local_60;
            v53 = v51 & 0xf;
            v52 = v51 >> 4;
            v55 = v52 * 400 + (uint64_t)v54 + v53 * 24;
            *(uint64_u *)(v55 + 16) = v50;
            *(uint128_u *)(v55 + 24) = 0;
        }
        sub_14174afa0(v54 + v52 * 400 + v53 * 24 + 24, local_48);
        v56 = *(ptr_u *)&local_48[8];
        v57 = *(uint32_u *)local_48;
        if (v57 != 0) {
            v58 = 0;
            do {
                v59 = v56 + v58;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = v59 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = v59 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = v59 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v63 = v59 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                    *(uint8_t *)v63 = 128;
                }
                v64 = v59 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v65 = v59 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v66 = v59 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = v59 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = v59 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = v59 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = v59 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = v59 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = v59 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = v59 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = v59 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v58 = v58 + 144;
            } while (((uint64_t)v57 << 4) + ((uint64_t)v57 << 7) != v58);
            v56 = *(ptr_u *)&local_48[8];
        }
        *(uint32_u *)&local_48[4] = 0;
        if (v56 != NULL) {
            sub_144d9c130(v56);
        }
    L_b89:
        sub_141817010(v18);
        v75 = v18->f0x60_64;
        *(uint64_u *)local_48 = v75;
        sub_141c725f0(&g_147661248, local_60, local_48);
        if (*(uint8_t *)&local_60[16] == 1) {
            v76 = *(uint32_u *)&local_60[12];
            *(uint64_u *)((uint64_t)(v76 >> 4) * 144 + *(uint64_u *)local_60 + ((uint64_t)(v76 & 0xf) << 3) + 16) = v75;
        }
    L_b92:
        v77 = (struct s_140b99040_35 *)a1->f0x20_64;
        if (v77 == NULL) {
            v78 = 0;
        } else {
            v78 = v77->f0x60_64;
        }
        *(uint64_u *)local_48 = v78;
        sub_14260a4a0(local_60, local_48);
        v79 = *(uint32_u *)&local_60[12];
        if (*(uint8_t *)&local_60[16] == 0) {
            v80 = v79 >> 4;
            v81 = v79 & 0xf;
            v82 = *(ptr_u *)local_60;
        } else {
            v82 = *(ptr_u *)local_60;
            v81 = v79 & 0xf;
            v80 = v79 >> 4;
            v83 = v80 * 400 + (uint64_t)v82 + v81 * 24;
            *(uint64_u *)(v83 + 16) = v78;
            *(uint128_u *)(v83 + 24) = 0;
        }
        sub_141f903c0(v82 + v80 * 400 + v81 * 24 + 24, local_60, &local_30);
        if (*(uint8_t *)&local_60[16] == 1) {
            v84 = *(uint32_u *)&local_60[12];
            *(uint64_u *)((uint64_t)(v84 >> 4) * 144 + *(uint64_u *)local_60 + ((uint64_t)(v84 & 0xf) << 3) + 16) = local_30;
        }
        sub_1435b7a90(a1->f0x28_64);
        return;
    }
    sub_1435b7aa0(a1->f0x28_64);
    return;
}
