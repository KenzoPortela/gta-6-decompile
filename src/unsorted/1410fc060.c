#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410fc060.h"
#include "unsorted/140001000.h"
#include "unsorted/140003910.h"
#include "unsorted/140003970.h"
#include "unsorted/140003d30.h"
#include "unsorted/140003f60.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400fd510.h"
#include "unsorted/1400fd650.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/140551300.h"
#include "unsorted/1408c6c60.h"
#include "unsorted/14093e000.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145426b00.h"

void sub_1410fc060(struct s_1410fc060_0 *a1, struct s_1410fc060_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_140003970_0 *v2;
    struct s_1410fc060_32 *v3;
    uint32_t v4, v5, v10, v13, v17, v26, v27, v28;
    uint16_t v6, v9, v11, v14, v18, v19;
    uint64_t v7, v8, v12, v16, v20, v24, v25, v29, v30, v32, v33;
    void *v15, *v21, *v22, *v23;
    struct s_1410fc060_33 *v31;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;

    v1 = a6;
    v2 = (struct s_140003970_0 *)a5;
    sub_140003970(v2);
    sub_140003f60(v2, a3);
    v3 = (struct s_1410fc060_32 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
    if (v3 != NULL) {
        v4 = (uint32_t)sub_1408c6c60(v3->f0x10_64);
    } else {
        v4 = 0;
    }
    v5 = a2->f0x98_32;
    if (v5 != 0) {
        sub_1410fc400(a1, v5, (uint8_t)a4, v2, v1);
    }
    v6 = a2->f0x80_16;
    if (v6 != 0) {
        v7 = 0;
        v8 = 0;
        v9 = v6;
        do {
            v10 = *(uint32_u *)(a2->f0x78_64 + v7);
            if (v10 != 0) {
                sub_1410fc400(a1, v10, (uint8_t)a4, v2, v1);
                v9 = a2->f0x80_16;
            }
            v8 = v8 + 1;
            v7 = v7 + 16;
        } while (v8 < v9);
    }
    v11 = a2->f0xb0_16;
    if (v11 != 0) {
        *(uint64_u *)local_58 = a2->f0xa8_64;
        v12 = 0;
        for (;;) {
            v13 = *(uint32_u *)(*(uint64_u *)local_58 + v12);
            if (v13 != 0) {
                sub_1410fc400(a1, v13, (uint8_t)a4, v2, v1);
            }
            v12 = v12 + 16;
            if ((uint32_t)v11 << 4 == v12) break;
        }
    }
    v14 = a2->f0xc0_16;
    if (v14 != 0) {
        v15 = (void *)a2->f0xb8_64;
        v16 = 0;
        for (;;) {
            v17 = *(uint32_u *)(v15 + v16);
            if (v17 != 0) {
                *(uint32_u *)local_58 = v4;
                sub_1410fc400(a1, v17, (uint8_t)a4, v2, v1);
                v4 = *(uint32_u *)local_58;
            }
            v16 = v16 + 16;
            if ((uint32_t)v14 << 4 == v16) break;
        }
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        v18 = a2->f0x150_16;
        *(uint32_u *)local_58 = v4;
        if (v18 != 0) {
            v19 = v18;
            v20 = 0;
            do {
                v21 = (void *)a2->f0x148_64;
                local_48 = (uint64_t)v21;
                v22 = v21 + v20 * 120;
                v23 = v22 + 8;
                if (*(uint16_u *)v23 == 0) goto continue_b39;
                local_48 = (uint64_t)v22;
                v24 = 0;
                v25 = 0;
                do {
                    sub_1410fc400(a1, *(uint32_u *)(*(uint64_u *)v22 + v24), (uint8_t)a4, v2, v1);
                    v25 = v25 + 1;
                    v24 = v24 + 24;
                } while (v25 < *(uint16_u *)v23);
                v19 = a2->f0x150_16;
            continue_b39:
                v20 = v20 + 1;
                local_50 = v20;
            } while (v20 < v19);
        }
        if ((uint8_t)VCALL(a2, 1)(a2, 0x77b14c55)   == 0) {
            v4 = *(uint32_u *)local_58;
        } else {
            v26 = a2->f0x280_32;
            if (v26 == 0) {
                v4 = *(uint32_u *)local_58;
                if ((a2->f0x3b_8 & 1) != 0) {
                    sub_1410fc400(a1, a2->f0x8_32, (uint8_t)a4 ^ 1, v2, v1);
                }
            } else {
                sub_1410fc400(a1, v26, (uint8_t)a4, v2, v1);
                v4 = *(uint32_u *)local_58;
            }
        }
    }
    v27 = a2->f0xc8_32;
    if (v27 != 0) {
        sub_1410fc400(a1, v27, (uint8_t)a4, v2, v1);
    }
    v28 = a2->f0xd8_32;
    if (v28 != 0) {
        sub_1410fc400(a1, v28, (uint8_t)a4, v2, v1);
    }
    sub_1410fc9b0(a1, a2, a4, v2, v1);
    if ((uint8_t)v4 != 0) {
        sub_140003d30(v2, 0, 0); return;
    }
    if (a2->f0x178_16 != 0) {
        v29 = 0;
        v30 = 0;
        do {
            sub_1410fc400(a1, *(uint32_u *)(a2->f0x170_64 + v29), (uint8_t)a4, v2, v1);
            v30 = v30 + 1;
            v29 = v29 + 16;
        } while (v30 < a2->f0x178_16);
    }
    v31 = (struct s_1410fc060_33 *)a2->f0x158_64;
    if (v31 != NULL) {
        if (v31->f0x10_16 != 0) {
            v32 = 0;
            v33 = 0;
            do {
                sub_1410fc400(a1, *(uint32_u *)(v31->f0x8_64 + v32), (uint8_t)a4, v2, v1);
                v33 = v33 + 1;
                v32 = v32 + 32;
            } while (v33 < v31->f0x10_16);
        }
    }
    sub_140003d30(v2, 0, 0); return;
}

void sub_1410fc400(struct s_1410fc400_0 *a1, uint32_t a2, uint64_t a3, struct s_1410fc400_3 *a4, uint8_t a5)
{
    uint16_t v1;
    struct s_1410fc400_32 *v2, *v5;
    uint8_t v3;
    uint64_t v4, v6;
    void *v7, *v13, *v17, *v26, *v30, *v39, *v43, *v52, *v56, *v65, *v69, *v78, *v82;
    uint32_t v8, v10, v12, v15, v16, v19, v20, v21, v22, v23, v25, v28, v29, v32, v33, v34, v35, v36,
        v38, v41, v42, v45, v46, v47, v48, v49, v51, v54, v55, v58, v59, v60, v61, v62, v64, v67, v68,
        v71, v72, v73, v74, v75, v77, v80, v81, v84, v85, v86, v87;
    struct s_1410fc400_33 *v9;
    struct s_1410fc400_34 *v11;
    uint128_t v14, v18, v27, v31, v40, v44, v53, v57, v66, v70, v79, v83;
    struct s_1410fc400_35 *v24;
    struct s_1410fc400_36 *v37;
    struct s_1410fc400_37 *v50;
    struct s_1410fc400_38 *v63;
    struct s_1410fc400_39 *v76;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab72eb8;
    v3 = a5;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_1410fc400_32 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != a2) {
        return;
    }
    v9 = (struct s_1410fc400_33 *)v5->f0x8_64;
    if (v9 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v9, 1)(v9, 0x77b14c55, a3, v5)   == 0) {
        return;
    }
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[13] = 0;
    *(uint16_u *)&local_88[21] = 1;
    *(uint64_u *)&local_88[24] = 0;
    sub_14093e000(local_88);
    *(uint8_t *)&local_88[20] = a3;
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        *(uint8_t *)&local_88[22] = 1;
    }
    sub_145426b00(v9, 0, a1, local_88);
    v10 = *(uint32_u *)local_88;
    if (v10 != 0) {
        if ((uint8_t)sub_1400fd5a0(a4->f0x4_32, a4->f0x8_64, v10) == 0) {
            v11 = *(ptr_u *)&g_14ab73ae8;
            v12 = v11->f0x20_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x28_64;
                v14 = (uint8_t)v10 & 0x7f;
                v15 = v10 >> 7;
                for (;;) {
                    v16 = v15 & (v12 - 1);
                    v17 = v13 + (uint64_t)v16 * 272;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(v17 + 16 + (v21 << 4)) != v10) goto continue_1410fc584;
                            if ((v21 | (v16 << 4)) == -1) goto break_b21;
                            sub_1400fd650(a4, v10);
                            goto break_b21;
                        continue_1410fc584:
                            v22 = (v20 - 1) & v20;
                            v20 = v22;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
            }
        }
    }
break_b21:
    if (v3 != 0) {
        *(uint128_t *)local_68 = 0;
        *(uint64_u *)&local_68[13] = 0;
        *(uint16_u *)&local_68[21] = 1;
        *(uint64_u *)&local_68[24] = 0;
        sub_14093e000(local_68);
        *(uint8_t *)&local_68[20] = (uint8_t)a3 ^ 1;
        sub_145426b00(v9, 0, a1, local_68);
        v23 = *(uint32_u *)local_68;
        if (v23 != 0) {
            if ((uint8_t)sub_1400fd5a0(a4->f0x4_32, a4->f0x8_64, v23) == 0) {
                v24 = *(ptr_u *)&g_14ab73ae8;
                v25 = v24->f0x20_32;
                if (v25 != 0) {
                    v26 = (void *)v24->f0x28_64;
                    v27 = (uint8_t)v23 & 0x7f;
                    v28 = v23 >> 7;
                    for (;;) {
                        v29 = v28 & (v25 - 1);
                        v30 = v26 + (uint64_t)v29 * 272;
                        v31 = *(uint128_t *)v30;
                        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v32 != 0) {
                            v33 = (uint16_t)v32;
                            do {
                                v34 = ctz32(v33);
                                if (*(uint32_u *)(v30 + 16 + (v34 << 4)) != v23) goto continue_1410fc684;
                                if ((v34 | (v29 << 4)) == -1) goto break_b34;
                                sub_1400fd650(a4, v23);
                                goto break_b34;
                            continue_1410fc684:
                                v35 = (v33 - 1) & v33;
                                v33 = v35;
                            } while (v33 != 0);
                        }
                        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                        v28 = v29 + 1;
                    }
                }
            }
        }
    }
break_b34:
    v36 = *(uint32_u *)&local_88[4];
    if (v36 != 0) {
        if ((uint8_t)sub_1400fd5a0(a4->f0x4_32, a4->f0x8_64, v36) == 0) {
            v37 = *(ptr_u *)&g_14ab73ae8;
            v38 = v37->f0x20_32;
            if (v38 != 0) {
                v39 = (void *)v37->f0x28_64;
                v40 = (uint8_t)v36 & 0x7f;
                v41 = v36 >> 7;
                for (;;) {
                    v42 = v41 & (v38 - 1);
                    v43 = v39 + (uint64_t)v42 * 272;
                    v44 = *(uint128_t *)v43;
                    v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v45 != 0) {
                        v46 = (uint16_t)v45;
                        do {
                            v47 = ctz32(v46);
                            if (*(uint32_u *)(v43 + 16 + (v47 << 4)) != v36) goto continue_1410fc73d;
                            if ((v47 | (v42 << 4)) == -1) goto break_b46;
                            sub_1400fd650(a4, v36);
                            goto break_b46;
                        continue_1410fc73d:
                            v48 = (v46 - 1) & v46;
                            v46 = v48;
                        } while (v46 != 0);
                    }
                    if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                    v41 = v42 + 1;
                }
            }
        }
    }
break_b46:
    v49 = *(uint32_u *)&local_88[8];
    if (v49 != 0) {
        if ((uint8_t)sub_1400fd5a0(a4->f0x4_32, a4->f0x8_64, v49) == 0) {
            v50 = *(ptr_u *)&g_14ab73ae8;
            v51 = v50->f0x20_32;
            if (v51 != 0) {
                v52 = (void *)v50->f0x28_64;
                v53 = (uint8_t)v49 & 0x7f;
                v54 = v49 >> 7;
                for (;;) {
                    v55 = v54 & (v51 - 1);
                    v56 = v52 + (uint64_t)v55 * 272;
                    v57 = *(uint128_t *)v56;
                    v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v58 != 0) {
                        v59 = (uint16_t)v58;
                        do {
                            v60 = ctz32(v59);
                            if (*(uint32_u *)(v56 + 16 + (v60 << 4)) != v49) goto continue_1410fc7f6;
                            if ((v60 | (v55 << 4)) == -1) goto break_b58;
                            sub_1400fd650(a4, v49);
                            goto break_b58;
                        continue_1410fc7f6:
                            v61 = (v59 - 1) & v59;
                            v59 = v61;
                        } while (v59 != 0);
                    }
                    if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) break;
                    v54 = v55 + 1;
                }
            }
        }
    }
break_b58:
    v62 = *(uint32_u *)&local_88[12];
    if (v62 != 0) {
        if ((uint8_t)sub_1400fd5a0(a4->f0x4_32, a4->f0x8_64, v62) == 0) {
            v63 = *(ptr_u *)&g_14ab73ae8;
            v64 = v63->f0x20_32;
            if (v64 != 0) {
                v65 = (void *)v63->f0x28_64;
                v66 = (uint8_t)v62 & 0x7f;
                v67 = v62 >> 7;
                for (;;) {
                    v68 = v67 & (v64 - 1);
                    v69 = v65 + (uint64_t)v68 * 272;
                    v70 = *(uint128_t *)v69;
                    v71 = movemask8x16(v_eq8x16(v70, v_shuffle8x16(v66, v66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v71 != 0) {
                        v72 = (uint16_t)v71;
                        do {
                            v73 = ctz32(v72);
                            if (*(uint32_u *)(v69 + 16 + (v73 << 4)) != v62) goto continue_1410fc8af;
                            if ((v73 | (v68 << 4)) == -1) goto break_b70;
                            sub_1400fd650(a4, v62);
                            goto break_b70;
                        continue_1410fc8af:
                            v74 = (v72 - 1) & v72;
                            v72 = v74;
                        } while (v72 != 0);
                    }
                    if (movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0)) != 0) break;
                    v67 = v68 + 1;
                }
            }
        }
    }
break_b70:
    v75 = *(uint32_u *)&local_88[16];
    if (v75 == 0) {
        return;
    }
    if ((uint8_t)sub_1400fd5a0(a4->f0x4_32, a4->f0x8_64, v75) != 0) {
        return;
    }
    v76 = *(ptr_u *)&g_14ab73ae8;
    v77 = v76->f0x20_32;
    if (v77 == 0) {
        return;
    }
    v78 = (void *)v76->f0x28_64;
    v79 = (uint8_t)v75 & 0x7f;
    v80 = v75 >> 7;
    for (;;) {
        v81 = v80 & (v77 - 1);
        v82 = v78 + (uint64_t)v81 * 272;
        v83 = *(uint128_t *)v82;
        v84 = movemask8x16(v_eq8x16(v83, v_shuffle8x16(v79, v79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v84 != 0) {
            v85 = (uint16_t)v84;
            do {
                v86 = ctz32(v85);
                if (*(uint32_u *)(v82 + 16 + (v86 << 4)) != v75) goto continue_1410fc968;
                if ((v86 | (v81 << 4)) == -1) {
                    return;
                }
                sub_1400fd650(a4, v75);
                return;
            continue_1410fc968:
                v87 = (v85 - 1) & v85;
                v85 = v87;
            } while (v85 != 0);
        }
        if (movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0)) != 0) break;
        v80 = v81 + 1;
    }
    return;
}

void sub_1410fc9b0(struct s_1410fc400_0 *a1, struct s_1410fc9b0_1 *a2, uint8_t a3, struct s_1410fc400_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v4;
    uint16_t v5;
    void *v6;
    uint64_t v7;

    v1 = a5;
    v2 = a2->f0xe8_32;
    if (v2 != 0) {
        sub_1410fc400(a1, v2, a3, a4, v1);
    }
    v3 = a2->f0xf8_32;
    if (v3 != 0) {
        sub_1410fc400(a1, v3, a3, a4, v1);
    }
    v4 = a2->f0x108_32;
    if (v4 != 0) {
        sub_1410fc400(a1, v4, a3, a4, v1);
    }
    v5 = a2->f0x168_16;
    if (v5 != 0) {
        v6 = (void *)a2->f0x160_64;
        v7 = 0;
        for (;;) {
            sub_1410fc400(a1, *(uint32_u *)(v6 + v7), a3, a4, v1);
            v7 = v7 + 16;
            if ((uint32_t)v5 << 4 == v7) break;
        }
    }
    return;
}
