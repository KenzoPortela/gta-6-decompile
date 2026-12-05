#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141167e20.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c20.h"
#include "unsorted/140035d60.h"
#include "unsorted/140465670.h"
#include "unsorted/1404d3af0.h"
#include "unsorted/1404e2960.h"
#include "unsorted/144e2f530.h"

void sub_141167e20(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v14, v16, v17, v22, v23, v24, v30, v38, v39, v42, v43,
        v48, v49, v54, v55, v56, v57, v58, v62, v64, v66;
    bool v3, v63, v68, v72;
    void *v5, *v15, *v20, *v25, *v32, *v35, *v36, *v45, *v46, *v50;
    uint64_t v9, v18, v19, v26, v27, v28, v29, v31, v34, v40, v44, v51, v52, v59, v60, v61;
    struct s_141167e20_32 *v10;
    struct s_141167e20_33 *v12;
    uint128_t v21, v41;
    uint8_t v33;
    struct s_141167e20_35 *v37;
    struct s_141167e20_34 *v47;
    struct s_141167e20_36 *v53;
    int64_t v65, v67, v69, v70, v71;
    uint8_t local_70[8];
    uint8_t local_68[16];

    v1 = *(uint32_u *)&g_148d44db8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_148d44db8;
            v3 = v1 == v2;
            *(uint32_u *)&g_148d44db8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148d44da8;
            v5 = *(ptr_u *)&g_148d44db0;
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
                    v12 = (struct s_141167e20_33 *)v10->f0x10_64;
                    if (v12 != NULL) {
                        if (v12->f0x8_32 == 1) {
                            if ((uint8_t)sub_1404e2960((uint32_t)sub_144e2f8f0(*(uint32_u *)v10->f0x8_64)) == 0) {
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
                                v15 = *(ptr_u *)&g_148d44db0;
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
                                        v24 = *(uint32_u *)&g_148d44da8;
                                        *(ptr_u *)&local_68[8] = v15;
                                        *(uint64_u *)local_70 = v23;
                                        v25 = v20 + 16;
                                        v26 = 0;
                                        for (;;) {
                                            v27 = *(uint64_u *)v25;
                                            v28 = ((v27 >> 33) ^ v27) * 0xff51afd7ed558ccd;
                                            v29 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53;
                                            v30 = (((uint32_t)(v29 >> 33) ^ (uint32_t)v29) >> 7) & (v24 - 1);
                                            if (v16 - v30 + (v16 < v30 ? v24 : 0) <= (v14 < v30 ? v24 : 0) + (v14 - v30)) break;
                                            v26 = v26 + 1;
                                            if (*(uint64_u *)local_70 == v26) {
                                                v31 = v23;
                                                v15 = *(ptr_u *)&local_68[8];
                                                goto L_b51;
                                            }
                                            v25 = v25 + 24;
                                        }
                                        v32 = *(ptr_u *)&local_68[8];
                                        v33 = *(uint8_t *)(v20 + v26);
                                        v34 = v17;
                                        *(ptr_u *)local_70 = v25;
                                        v35 = v32 + (uint64_t)v16 * 400;
                                        *(uint8_t *)(v35 + v34) = v33;
                                        v36 = v35 + v34 * 24;
                                        *(uint64_u *)(v36 + 16) = *(uint64_u *)v25;
                                        v37 = *(ptr_u *)(v36 + 32);
                                        if (v37 != NULL) {
                                            v38 = v37->f0x8_32;
                                            v37->f0x8_32 = v38 - 1;
                                            if (v38 == 1) {
                                                VCALL(v37, 1)(v37, v35, v25, v33);
                                                v39 = v37->f0xc_32;
                                                v37->f0xc_32 = v39 - 1;
                                                if (v39 == 1) {
                                                    VCALL(v37, 2)(v37);
                                                }
                                            }
                                        }
                                        v40 = *(uint64_u *)local_70 + 8;
                                        *(uint128_u *)(v36 + 24) = *(uint128_u *)v40;
                                        *(uint128_u *)v40 = 0;
                                        v15 = *(ptr_u *)&g_148d44db0;
                                        v20 = v15 + v19;
                                        v41 = *(uint128_t *)v20;
                                        v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                        v31 = v42 == 0 ? 16 : ctz32(v42);
                                    } else {
                                        v31 = v23;
                                        v26 = v17;
                                    }
                                    v43 = v31 - 1;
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
                                        v15 = *(ptr_u *)&g_148d44db0;
                                        v16 = v14;
                                        v17 = v43;
                                    }
                                L_b51:
                                    if ((uint32_t)v31 != 16) break;
                                    v14 = (v14 + 1) & (*(uint32_u *)&g_148d44da8 - 1);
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
                                *(uint32_u *)&g_148d44dac = *(uint32_u *)&g_148d44dac - 1;
                                v5 = *(ptr_u *)&g_148d44db0;
                                v56 = *(uint32_u *)&g_148d44da8 << 4;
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
                    v10 = (struct s_141167e20_32 *)(v59 + 16);
                } while (v59 != (uint64_t)(*(uint32_u *)&g_148d44da8 & 0xfffffff) * 400 + *(uint64_u *)&g_148d44db0);
            }
            v60 = (*(uint32_u *)&g_14a9437ac & 1) << 8;
            *(uint64_u *)(g_148d44b88 + v60) = 0;
            *(uint64_u *)(g_148d44b90 + v60) = 0;
            *(uint64_u *)(g_148d44b98 + v60) = 0;
            *(uint64_u *)(g_148d44ba0 + v60) = 0;
            *(uint64_u *)(g_148d44ba8 + v60) = 0;
            *(uint64_u *)(g_148d44bb0 + v60) = 0;
            *(uint64_u *)(g_148d44bb8 + v60) = 0;
            *(uint64_u *)(g_148d44bc0 + v60) = 0;
            *(uint64_u *)(g_148d44bc8 + v60) = 0;
            *(uint64_u *)(g_148d44bd0 + v60) = 0;
            *(uint64_u *)(g_148d44bd8 + v60) = 0;
            *(uint64_u *)(g_148d44be0 + v60) = 0;
            *(uint64_u *)(g_148d44be8 + v60) = 0;
            *(uint64_u *)(g_148d44bf0 + v60) = 0;
            *(uint64_u *)(g_148d44bf8 + v60) = 0;
            *(uint64_u *)(g_148d44c00 + v60) = 0;
            *(uint64_u *)(g_148d44c08 + v60) = 0;
            *(uint64_u *)(g_148d44c10 + v60) = 0;
            *(uint64_u *)(g_148d44c18 + v60) = 0;
            *(uint64_u *)(g_148d44c20 + v60) = 0;
            *(uint64_u *)(g_148d44c28 + v60) = 0;
            *(uint64_u *)(g_148d44c30 + v60) = 0;
            *(uint64_u *)(g_148d44c38 + v60) = 0;
            *(uint64_u *)(g_148d44c40 + v60) = 0;
            *(uint64_u *)(g_148d44c48 + v60) = 0;
            *(uint64_u *)(g_148d44c50 + v60) = 0;
            *(uint64_u *)(g_148d44c58 + v60) = 0;
            *(uint64_u *)(g_148d44c60 + v60) = 0;
            *(uint64_u *)(g_148d44c68 + v60) = 0;
            *(uint64_u *)(g_148d44c70 + v60) = 0;
            *(uint64_u *)(g_148d44c78 + v60) = 0;
            *(uint64_u *)(g_148d44c80 + v60) = 0;
            sub_140465670(&g_148d44db8); return;
        }
        v61 = v1;
        v62 = *(uint32_u *)&g_148d44db8;
        v63 = v1 == v62;
        *(uint32_u *)&g_148d44db8 = v63 ? v1 + 0x10000 : v62;
        if (v1 != v62) {
            v1 = v63 ? v61 : (uint64_t)v62;
            continue;
        }
        v64 = ((uint32_t)*(uint64_u *)&g_148d44dc8 >> 7) & 0xffffff;
        v65 = *(uint64_u *)&g_148d44dc8;
        v66 = v64;
        while (v66 != 0) {
            if (v65 < 4294967296) {
                pause();
                v65 = *(uint64_u *)&g_148d44dc8;
            } else {
                v67 = *(uint64_u *)&g_148d44dc8;
                v68 = v65 == v67;
                *(uint64_u *)&g_148d44dc8 = v68 ? v65 + -4294967296 : v67;
                v69 = v68 ? v65 : v67;
                if (v65 == v69) {
                    v1 = v61;
                    goto continue_b1;
                }
                v65 = v69;
            }
            v66 = v66 - 1;
        }
        v70 = *(uint64_u *)&g_148d44dc8;
        do {
            *(uint64_u *)local_68 = v70;
            for (; v70 <= 4294967295; v70 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_148d44dc8, 1, local_68) != 0) {
                    v1 = v61;
                    goto continue_b1;
                }
            }
            v71 = *(uint64_u *)&g_148d44dc8;
            v72 = v70 == v71;
            *(uint64_u *)&g_148d44dc8 = v72 ? v70 + -4294967296 : v71;
            v70 = v72 ? v70 : v71;
        } while (*(uint64_u *)local_68 != (uint64_t)v70);
        v1 = v61;
    }
}
