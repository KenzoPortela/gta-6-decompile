#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141167530.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c20.h"
#include "unsorted/140035d60.h"
#include "unsorted/140465670.h"
#include "unsorted/140cdcfc0.h"
#include "unsorted/144e89c50.h"

void sub_141167530(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v14, v16, v17, v22, v23, v24, v30, v31, v38, v39, v42,
        v43, v48, v49, v54, v55, v56, v57, v58, v62, v64, v66;
    bool v3, v63, v68, v72;
    void *v5, *v15, *v20, *v25, *v35, *v36, *v40, *v45, *v46, *v50;
    uint64_t v9, v18, v19, v26, v27, v28, v29, v32, v34, v44, v51, v52, v59, v60, v61;
    struct s_141167530_32 *v10;
    struct s_141167530_33 *v12;
    uint128_t v21, v41;
    uint8_t v33;
    struct s_141167530_35 *v37;
    struct s_141167530_34 *v47;
    struct s_141167530_36 *v53;
    int64_t v65, v67, v69, v70, v71;
    uint8_t local_70[8];
    uint8_t local_68[16];

    v1 = *(uint32_u *)&g_148d45038;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_148d45038;
            v3 = v1 == v2;
            *(uint32_u *)&g_148d45038 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148d45028;
            v5 = *(ptr_u *)&g_148d45030;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf) * 24;
            if (v9 != (uint64_t)(v4 & 0xfffffff) * 400) {
                v10 = v5 + (v9 + 16);
                v11 = v6;
                do {
                    v12 = (struct s_141167530_33 *)v10->f0x10_64;
                    if (v12 != NULL) {
                        if (v12->f0x8_32 == 1) {
                            if ((uint8_t)sub_140cdcfc0((uint32_t)sub_144e8a000(*(uint32_u *)v10->f0x8_64)) == 0) {
                                if (v7 != v11) {
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                                        v13 = v7 + 1;
                                        if (v11 == v13) {
                                            v7 = v11;
                                            break;
                                        }
                                        v7 = v13;
                                    }
                                }
                                v14 = v7 >> 4;
                                v15 = *(ptr_u *)&g_148d45030;
                                v16 = v14;
                                v17 = v7 & 0xf;
                                for (;;) {
                                    v18 = v14;
                                    v19 = v18 * 400;
                                    v20 = v15 + v19;
                                    v21 = *(uint128_t *)v20;
                                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                                    v23 = v22 == 0 ? 16 : ctz32(v22);
                                    if (v14 != v16) {
                                        if (v23 == 0) break;
                                        v24 = *(uint32_u *)&g_148d45028;
                                        *(uint64_u *)&local_68[8] = v19;
                                        *(ptr_u *)local_70 = v15;
                                        v25 = v20 + 16;
                                        v26 = 0;
                                        for (;;) {
                                            v27 = *(uint64_u *)v25;
                                            v28 = ((v27 >> 33) ^ v27) * 0xff51afd7ed558ccd;
                                            v29 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53;
                                            v30 = (((uint32_t)(v29 >> 33) ^ (uint32_t)v29) >> 7) & (v24 - 1);
                                            v31 = v16 - v30 + (v16 < v30 ? v24 : 0);
                                            if (v31 <= (v14 < v30 ? v24 : 0) + (v14 - v30)) break;
                                            v26 = v26 + 1;
                                            if (v23 == v26) {
                                                v32 = v23;
                                                v15 = *(ptr_u *)local_70;
                                                goto L_b51;
                                            }
                                            v25 = v25 + 24;
                                        }
                                        v33 = *(uint8_t *)(v20 + v26);
                                        v34 = v17;
                                        v35 = (void *)(*(uint64_u *)local_70 + (uint64_t)v16 * 400);
                                        *(uint8_t *)(v35 + v34) = v33;
                                        v36 = v35 + v34 * 24;
                                        *(uint64_u *)(v36 + 16) = *(uint64_u *)v25;
                                        v37 = *(ptr_u *)(v36 + 32);
                                        if (v37 != NULL) {
                                            v38 = v37->f0x8_32;
                                            v37->f0x8_32 = v38 - 1;
                                            if (v38 == 1) {
                                                VCALL(v37, 1)(v37, v35, v33, v31);
                                                v39 = v37->f0xc_32;
                                                v37->f0xc_32 = v39 - 1;
                                                if (v39 == 1) {
                                                    VCALL(v37, 2)(v37);
                                                }
                                            }
                                        }
                                        v40 = v25 + 8;
                                        *(uint128_u *)(v36 + 24) = *(uint128_u *)v40;
                                        *(uint128_u *)v40 = 0;
                                        v15 = *(ptr_u *)&g_148d45030;
                                        v20 = v15 + *(uint64_u *)&local_68[8];
                                        v41 = *(uint128_t *)v20;
                                        v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                        v32 = v42 == 0 ? 16 : ctz32(v42);
                                    } else {
                                        v32 = v23;
                                        v26 = v17;
                                    }
                                    v43 = v32 - 1;
                                    if (v43 == (uint32_t)v26) {
                                        v16 = v18;
                                        v17 = v26;
                                    } else {
                                        v44 = (uint32_t)v26;
                                        *(uint32_u *)local_70 = v14;
                                        *(uint8_t *)(v20 + v44) = *(uint8_t *)(v20 + v43);
                                        v45 = v20 + (uint64_t)v43 * 24;
                                        v46 = v20 + v44 * 24;
                                        *(uint64_u *)(v46 + 16) = *(uint64_u *)(v45 + 16);
                                        v47 = *(ptr_u *)(v46 + 32);
                                        if (v47 != NULL) {
                                            v48 = v47->f0x8_32;
                                            v47->f0x8_32 = v48 - 1;
                                            if (v48 == 1) {
                                                VCALL(v47, 1)(v47, v44);
                                                v49 = v47->f0xc_32;
                                                v47->f0xc_32 = v49 - 1;
                                                if (v49 == 1) {
                                                    VCALL(v47, 2)(v47);
                                                }
                                            }
                                        }
                                        v50 = v45 + 24;
                                        v14 = *(uint32_u *)local_70;
                                        *(uint128_u *)(v46 + 24) = *(uint128_u *)v50;
                                        *(uint128_u *)v50 = 0;
                                        v15 = *(ptr_u *)&g_148d45030;
                                        v16 = v14;
                                        v17 = v43;
                                    }
                                L_b51:
                                    if ((uint32_t)v32 != 16) break;
                                    v14 = (v14 + 1) & (*(uint32_u *)&g_148d45028 - 1);
                                }
                                v51 = v17;
                                v52 = (uint64_t)v16 * 400 + (uint64_t)v15;
                                *(uint8_t *)(v51 + v52) = 128;
                                v53 = *(ptr_u *)(v52 + v51 * 24 + 32);
                                if (v53 != NULL) {
                                    v54 = v53->f0x8_32;
                                    v53->f0x8_32 = v54 - 1;
                                    if (v54 == 1) {
                                        VCALL(v53, 1)(v53, v15);
                                        v55 = v53->f0xc_32;
                                        v53->f0xc_32 = v55 - 1;
                                        if (v55 == 1) {
                                            VCALL(v53, 2)(v53);
                                        }
                                    }
                                }
                                *(uint32_u *)&g_148d4502c = *(uint32_u *)&g_148d4502c - 1;
                                v5 = *(ptr_u *)&g_148d45030;
                                v56 = *(uint32_u *)&g_148d45028 << 4;
                                if (v7 == v56) {
                                    v11 = v7;
                                    goto continue_b35;
                                }
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) {
                                        v11 = v56;
                                        goto continue_b35;
                                    }
                                    v57 = v7 + 1;
                                    if (v56 == v57) {
                                        v11 = v56;
                                        v7 = v11;
                                        goto continue_b35;
                                    }
                                    v7 = v57;
                                }
                            }
                        }
                    }
                    if (v7 != v11) {
                        for (;;) {
                            v58 = v7 + 1;
                            if (v58 >= v11) {
                                if (v58 == v11) break;
                                v7 = v58;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v58 >> 4) * 400 + (v58 & 0xf)))) {
                                    v7 = v58;
                                    goto continue_b35;
                                }
                                v7 = v58;
                            }
                        }
                        v7 = v11;
                    } else {
                        v11 = v7;
                    }
                continue_b35:
                    v59 = (uint64_t)(v7 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v7 & 0xf) * 24;
                    v10 = (struct s_141167530_32 *)(v59 + 16);
                } while (v59 != (uint64_t)(*(uint32_u *)&g_148d45028 & 0xfffffff) * 400 + *(uint64_u *)&g_148d45030);
            }
            v60 = (*(uint32_u *)&g_14a9437ac & 1) << 8;
            *(uint64_u *)(g_148d44e08 + v60) = 0;
            *(uint64_u *)(g_148d44e10 + v60) = 0;
            *(uint64_u *)(g_148d44e18 + v60) = 0;
            *(uint64_u *)(g_148d44e20 + v60) = 0;
            *(uint64_u *)(g_148d44e28 + v60) = 0;
            *(uint64_u *)(g_148d44e30 + v60) = 0;
            *(uint64_u *)(g_148d44e38 + v60) = 0;
            *(uint64_u *)(g_148d44e40 + v60) = 0;
            *(uint64_u *)(g_148d44e48 + v60) = 0;
            *(uint64_u *)(g_148d44e50 + v60) = 0;
            *(uint64_u *)(g_148d44e58 + v60) = 0;
            *(uint64_u *)(g_148d44e60 + v60) = 0;
            *(uint64_u *)(g_148d44e68 + v60) = 0;
            *(uint64_u *)(g_148d44e70 + v60) = 0;
            *(uint64_u *)(g_148d44e78 + v60) = 0;
            *(uint64_u *)(g_148d44e80 + v60) = 0;
            *(uint64_u *)(g_148d44e88 + v60) = 0;
            *(uint64_u *)(g_148d44e90 + v60) = 0;
            *(uint64_u *)(g_148d44e98 + v60) = 0;
            *(uint64_u *)(g_148d44ea0 + v60) = 0;
            *(uint64_u *)(g_148d44ea8 + v60) = 0;
            *(uint64_u *)(g_148d44eb0 + v60) = 0;
            *(uint64_u *)(g_148d44eb8 + v60) = 0;
            *(uint64_u *)(g_148d44ec0 + v60) = 0;
            *(uint64_u *)(g_148d44ec8 + v60) = 0;
            *(uint64_u *)(g_148d44ed0 + v60) = 0;
            *(uint64_u *)(g_148d44ed8 + v60) = 0;
            *(uint64_u *)(g_148d44ee0 + v60) = 0;
            *(uint64_u *)(g_148d44ee8 + v60) = 0;
            *(uint64_u *)(g_148d44ef0 + v60) = 0;
            *(uint64_u *)(g_148d44ef8 + v60) = 0;
            *(uint64_u *)(g_148d44f00 + v60) = 0;
            sub_140465670(&g_148d45038); return;
        }
        v61 = v1;
        v62 = *(uint32_u *)&g_148d45038;
        v63 = v1 == v62;
        *(uint32_u *)&g_148d45038 = v63 ? v1 + 0x10000 : v62;
        if (v1 != v62) {
            v1 = v63 ? v61 : (uint64_t)v62;
            continue;
        }
        v64 = ((uint32_t)*(uint64_u *)&g_148d45048 >> 7) & 0xffffff;
        v65 = *(uint64_u *)&g_148d45048;
        v66 = v64;
        while (v66 != 0) {
            if (v65 < 4294967296) {
                pause();
                v65 = *(uint64_u *)&g_148d45048;
            } else {
                v67 = *(uint64_u *)&g_148d45048;
                v68 = v65 == v67;
                *(uint64_u *)&g_148d45048 = v68 ? v65 + -4294967296 : v67;
                v69 = v68 ? v65 : v67;
                if (v65 == v69) {
                    v1 = v61;
                    goto continue_b1;
                }
                v65 = v69;
            }
            v66 = v66 - 1;
        }
        v70 = *(uint64_u *)&g_148d45048;
        do {
            *(uint64_u *)local_68 = v70;
            for (; v70 <= 4294967295; v70 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_148d45048, 1, local_68) != 0) {
                    v1 = v61;
                    goto continue_b1;
                }
            }
            v71 = *(uint64_u *)&g_148d45048;
            v72 = v70 == v71;
            *(uint64_u *)&g_148d45048 = v72 ? v70 + -4294967296 : v71;
            v70 = v72 ? v70 : v71;
        } while (*(uint64_u *)local_68 != (uint64_t)v70);
        v1 = v61;
    }
}
