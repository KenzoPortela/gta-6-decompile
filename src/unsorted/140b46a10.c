#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b46a10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140007980.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140369730.h"
#include "unsorted/1403df190.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1405489f0.h"
#include "unsorted/140548a60.h"
#include "unsorted/140a02000.h"
#include "unsorted/1427717f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/144fd7770.h"
#include "unsorted/1451e87f0.h"
#include "unsorted/145503b80.h"

void *sub_140b46a10(struct s_140b46a10_0 *a1, uint8_t a2, void *a3, void *a4)
{
    uint8_t v1, v49;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v13, v15, v18, v19, v25, v39, v47, v48, v50, v52, v53, v56,
        v57, v58, v60, v61, v62, v64, v65, v66, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v83, v84, v85, v86, v88, v89, v90, v91, v93;
    void *v5, *v9, *v17, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v40, *v41, *v42, *v51, *v54;
    uint128_t v6, v10, v21, v22, v23, v24, v43, v44, v45, v46, v55;
    uint64_t v14, v20, v27, v28, v29, v31, v59, v63, v67, v71, v82, v87, v92;
    struct s_140b46a10_32 *v16;
    struct s_140b46a10_33 *v26;
    bool v30;
    uint32_t local_74;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;

    sub_140004b40(&g_147895a98);
    sub_140b47130(&local_74, a1);
    if (*(uint32_u *)&g_14ab56f20 == 0) {
        if (sub_144f8c620() == 0) {
            local_68 = 0;
            goto L_b4;
        }
    }
    if (*(uint32_u *)&g_14ab56f70 != 0) {
        local_68 = *(uint128_t *)&g_14ab56f50;
    } else {
        sub_144f8c5c0(&local_68);
    }
L_b4:
    v1 = a1->f0xa_8;
    sub_140b47170(local_70, a1);
    v2 = *(uint32_u *)&g_147895a20;
    if (v2 != 0) {
        v3 = *(uint32_u *)local_70;
        v4 = *(uint32_u *)&local_70[4];
        v5 = *(ptr_u *)&g_147895a28;
        v6 = (uint8_t)v3 & 0x7f;
        v7 = v3 >> 7;
        for (;;) {
            v8 = v7 & (v2 - 1);
            v9 = v5 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    v14 = (uint64_t)v9 + 16 + (v13 << 4);
                    if (*(uint32_u *)v14 != v3 || *(uint32_u *)(v14 + 4) != v4) goto continue_140b46c46;
                    v15 = (v8 << 4) | v13;
                    if (v15 == -1) goto break_b30;
                    v16 = *(ptr_u *)(v5 + (uint64_t)(v15 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                    v17 = (void *)v16 + 80;
                    sub_1400fd6e0(v17);
                    if ((v1 & 8) != 0) {
                        sub_140b47650(v16, local_74);
                        if (v16->f0x470_32 == 0) {
                            v16->f0x470_32 = *(uint32_u *)&g_14abbef44;
                        }
                    } else {
                        if ((v1 & 4) == 0) {
                            v18 = local_74;
                            if ((v1 & 2) != 0) {
                                sub_140b472c0(v16, v18);
                                goto L_140b46c05;
                            }
                            sub_140b471d0(v16, v18);
                            goto L_140b46b6b;
                        }
                        sub_140b47390(v16, local_74);
                    }
                    if (v16->f0x46c_32 == 0) {
                        v16->f0x46c_32 = *(uint32_u *)&g_14abbef44;
                    }
                L_140b46c05:
                    if (v16->f0x468_32 == 0) {
                        v16->f0x468_32 = *(uint32_u *)&g_14abbef44;
                    }
                L_140b46b6b:
                    if (v16->f0x474_32 == 0) {
                        v19 = *(uint32_u *)&g_14abbef44;
                        v16->f0x474_32 = v19;
                        v20 = v19;
                    } else {
                        v20 = __clobbered_rcx;
                    }
                    v21 = *(uint128_t *)a3;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) != 0) {
                        v16->f0x3ec_64 = v21;
                        v16->f0x3f4_32 = (uint32_t)(v21 >> 64);
                        v22 = v_fsub32x4(*(uint128_t *)a3, local_68);
                        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v16->f0x3fc_32 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    }
                    if ((uint8_t)sub_144fd7800((v20 & 0xffffffffffffff00) | v16->f0x3a_8) == 0) {
                        v16->f0x3a_8 = a2;
                    }
                    sub_140522430(v17);
                    sub_144d9dab0(&g_147895a98);
                    return (void *)v16;
                continue_140b46c46:
                    v25 = (v12 - 1) & v12;
                    v12 = v25;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b30:
    v26 = *(ptr_u *)&g_1478a94e8;
    v27 = v26->f0x20_64;
    for (;;) {
        if ((uint32_t)v27 == 0x1fffe) break;
        v28 = (uint64_t)(uint32_t)v27 << 2;
        v29 = v26->f0x20_64;
        v30 = v27 == v29;
        v26->f0x20_64 = v30 ? (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000) : v29;
        if (v27 != v29) {
            v27 = v30 ? v27 : v29;
        } else {
            v26->f0x10_32 = v26->f0x10_32 + 1;
            v31 = v26->f0x28_64 + v28;
            *(uint32_u *)v31 = *(uint32_u *)v31 | v26->f0x30_32;
            v32 = (void *)v26->f0x0_64;
            if (v32 == NULL) break;
            v16 = v32 + v26->f0x8_32 * (uint32_t)v27;
            if (v26->f0x18_64 != 0) {
                sub_14004c030(v26, v16);
            }
            *(ptr_u *)v16 = (void *)&g_1462eb2b0;
            *(uint64_u *)((void *)v16 + 8) = 0;
            *(uint32_u *)((void *)v16 + 16) = 0;
            *(uint8_t *)((void *)v16 + 59) = 0;
            *(v256_u *)((void *)v16 + 24) = v256(0, 0, 0, 0);
            *(uint16_u *)((void *)v16 + 56) = 0;
            *(uint128_u *)((void *)v16 + 64) = 0;
            *(uint32_u *)((void *)v16 + 80) = 0;
            *(uint64_u *)((void *)v16 + 88) = 127;
            *(uint64_u *)((void *)v16 + 96) = 127;
            *(uint64_u *)((void *)v16 + 104) = 0xffffffffffffffff;
            *(uint8_t *)((void *)v16 + 112) = 0;
            *(ptr_u *)v16 = (void *)&g_1462ead78;
            sub_140b47480((void *)v16 + 120);
            v33 = (void *)v16 + 992;
            *(uint64_u *)v33 = a1->f0x0_64;
            v34 = (void *)v16 + 1000;
            *(uint32_u *)v34 = a1->f0x8_32;
            v35 = (void *)v16 + 1004;
            *(uint64_u *)v35 = 0x7f7fffff7f7fffff;
            v36 = (void *)v16 + 1012;
            *(uint64_u *)v36 = 0xfffffff7f7fffff;
            *(uint64_u *)((void *)v16 + 1116) = 0;
            v37 = (void *)v16 + 1020;
            *(v256_u *)v37 = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v16 + 1052) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v16 + 1084) = v256(0, 0, 0, 0);
            *(uint16_u *)((void *)v16 + 1124) = 0xffff;
            *(uint8_t *)((void *)v16 + 1126) = 1;
            *(uint128_u *)((void *)v16 + 1127) = 0;
            *(uint16_u *)((void *)v16 + 1143) = 0;
            if ((v1 & 8) != 0) {
                sub_140b47650(v16, local_74);
                v38 = (void *)v16 + 1136;
                if (*(uint32_u *)v38 == 0) {
                    *(uint32_u *)v38 = *(uint32_u *)&g_14abbef44;
                }
            } else {
                if ((v1 & 4) == 0) {
                    v39 = local_74;
                    if ((v1 & 2) != 0) {
                        sub_140b472c0(v16, v39);
                        goto L_140b46fb2;
                    }
                    sub_140b471d0(v16, v39);
                    goto L_140b46de4;
                }
                sub_140b47390(v16, local_74);
            }
            v40 = (void *)v16 + 1132;
            if (*(uint32_u *)v40 == 0) {
                *(uint32_u *)v40 = *(uint32_u *)&g_14abbef44;
            }
        L_140b46fb2:
            v41 = (void *)v16 + 1128;
            if (*(uint32_u *)v41 == 0) {
                *(uint32_u *)v41 = *(uint32_u *)&g_14abbef44;
            }
        L_140b46de4:
            v42 = (void *)v16 + 1140;
            if (*(uint32_u *)v42 == 0) {
                *(uint32_u *)v42 = *(uint32_u *)&g_14abbef44;
            }
            v43 = *(uint128_t *)a3;
            *(uint64_u *)v35 = v43;
            *(uint32_u *)v36 = (uint32_t)(v43 >> 64);
            v44 = v_fsub32x4(*(uint128_t *)a3, local_68);
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            *(uint32_u *)v37 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v16->f0x3a_8 = a2;
            *(uint64_u *)v33 = a1->f0x0_64;
            *(uint32_u *)v34 = a1->f0x8_32;
            *(uint8_t *)((void *)v16 + 388) = a1->f0x8_8 >> 4;
            if (a4 != NULL) {
                local_58 = *(uint128_u *)a4;
                sub_142774620(v16, &local_58);
            }
            v47 = *(uint32_u *)local_70;
            v48 = *(uint32_u *)&local_70[4];
            v49 = (uint8_t)v47 & 0x7f;
            for (;;) {
                v50 = *(uint32_u *)&g_147895a20;
                if (v50 != 0) {
                    v51 = *(ptr_u *)&g_147895a28;
                    v52 = v50 - 1;
                    v53 = (v47 >> 7) & v52;
                    for (;;) {
                        v54 = v51 + (uint64_t)v53 * 272;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v56 != 0) {
                            v57 = (uint16_t)v56;
                            for (;;) {
                                v58 = ctz32(v57);
                                v59 = (uint64_t)v54 + 16 + (v58 << 4);
                                if (*(uint32_u *)v59 == v47 && *(uint32_u *)(v59 + 4) == v48) {
                                    v60 = v50 << 4;
                                    v61 = v58 | (v53 << 4);
                                    if (v61 == v60) {
                                        v62 = v60;
                                        v63 = v62 >> 4;
                                        v64 = v62 & 0xf;
                                        *(ptr_u *)(v51 + v63 * 272 + (v64 << 4) + 24) = v16;
                                        sub_144d9dab0(&g_147895a98);
                                        return (void *)v16;
                                    }
                                    v65 = v61;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v51 + (uint64_t)(v65 >> 4) * 272 + (v65 & 0xf)))) goto continue_140b4710a;
                                        v66 = v65;
                                        v67 = v66 >> 4;
                                        v68 = v66 & 0xf;
                                        *(ptr_u *)(v51 + v67 * 272 + (v68 << 4) + 24) = v16;
                                        sub_144d9dab0(&g_147895a98);
                                        return (void *)v16;
                                    continue_140b4710a:
                                        v69 = v65 + 1;
                                        v65 = v69;
                                    } while (v60 != v65);
                                    v70 = v60;
                                    v71 = v70 >> 4;
                                    v72 = v70 & 0xf;
                                    *(ptr_u *)(v51 + v71 * 272 + (v72 << 4) + 24) = v16;
                                    sub_144d9dab0(&g_147895a98);
                                    return (void *)v16;
                                }
                                v73 = (v57 - 1) & v57;
                                if (v73 == 0) break;
                                v57 = v73;
                            }
                        }
                        v74 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v74 != 0) break;
                        v53 = (v53 + 1) & v52;
                    }
                    v75 = *(uint32_u *)&g_147895a24;
                    if (v75 == v50 * 1392 / 100) {
                        v76 = v75;
                        goto continue_b75;
                    }
                    v77 = ctz32(v74);
                    v78 = v50 << 4;
                    v79 = (v53 << 4) | v77;
                    *(uint8_t *)(v54 + v77) = v49;
                    *(uint32_u *)&g_147895a24 = v75 + 1;
                    if (v79 == v78) {
                        v80 = v78;
                        v81 = v80 & 0xf;
                        v82 = v80 >> 4;
                        *(uint64_u *)(v51 + v82 * 272 + (v81 << 4) + 16) = *(uint64_u *)local_70;
                        v83 = v81;
                        *(ptr_u *)(v51 + v82 * 272 + (v83 << 4) + 24) = v16;
                        sub_144d9dab0(&g_147895a98);
                        return (void *)v16;
                    }
                    v84 = v79;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v51 + (uint64_t)(v84 >> 4) * 272 + (v84 & 0xf)))) goto continue_140b470ca;
                        v85 = v84;
                        v86 = v85 & 0xf;
                        v87 = v85 >> 4;
                        *(uint64_u *)(v51 + v87 * 272 + (v86 << 4) + 16) = *(uint64_u *)local_70;
                        v88 = v86;
                        *(ptr_u *)(v51 + v87 * 272 + (v88 << 4) + 24) = v16;
                        sub_144d9dab0(&g_147895a98);
                        return (void *)v16;
                    continue_140b470ca:
                        v89 = v84 + 1;
                        v84 = v89;
                    } while (v78 != v84);
                    v90 = v78;
                    v91 = v90 & 0xf;
                    v92 = v90 >> 4;
                    *(uint64_u *)(v51 + v92 * 272 + (v91 << 4) + 16) = *(uint64_u *)local_70;
                    v93 = v91;
                    *(ptr_u *)(v51 + v92 * 272 + (v93 << 4) + 24) = v16;
                    sub_144d9dab0(&g_147895a98);
                    return (void *)v16;
                }
                v76 = 0;
            continue_b75:
                sub_140b47740(v76 << 1);
            }
        }
    }
    __trap("bp");
}

uint64_t sub_140b47130(void *a1, struct s_140b47130_1 *a2)
{
    uint32_t v1;
    struct s_140b47130_32 *v2;

    v1 = a2->f0x0_32;
    *(uint32_u *)a1 = v1;
    if ((a2->f0x8_8 & 0xf) != 4 || (a2->f0x9_8 & 1) != 0) {
        return (uint64_t)a2;
    }
    v2 = (struct s_140b47130_32 *)sub_142772640(a2->f0x4_32, v1);
    if (v2 == NULL) {
        a2 = NULL;
    } else {
        a2 = (struct s_140b47130_1 *)(uint64_t)v2->f0x4_32;
    }
    *(uint32_u *)a1 = (uint32_t)(uint64_t)a2;
    return (uint64_t)a2;
}

void sub_140b47170(struct s_140b47170_0 *a1, struct s_140b47170_1 *a2)
{
    uint32_t v1, v2;

    v1 = (uint32_t)a2->f0x8_8 & 0xf;
    if (v1 > 4) {
        a1->f0x0_32 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0: case 2:
            a1->f0x0_32 = a2->f0x0_32;
            break;
        case 1: case 3:
            v2 = a2->f0x4_32;
            a1->f0x0_32 = a2->f0x0_32;
            a1->f0x4_32 = v2;
            return;
        case 4:
            sub_140b47130(a1, a2);
            v2 = a2->f0x4_32;
            a1->f0x4_32 = v2;
            return;
        default:
            __unreachable();
        }
    }
    v2 = 0;
    a1->f0x4_32 = v2;
    return;
}

void sub_140b471d0(struct s_140b471d0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v6;
    uint64_t v3, v8;

    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    v2 = a1->f0x404_32;
    if (v2 != a1->f0x400_32) {
        v3 = v2;
        v4 = (void *)a1->f0x408_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = a1->f0x404_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x408_64;
            if (v6 != 1) {
                memcpy(v4, v7, (uint64_t)v6 << 2);
            } else {
                *(uint32_u *)v4 = *(uint32_u *)v7;
            }
        }
        v8 = a1->f0x408_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x408_64 = (uint64_t)v4;
        a1->f0x400_32 = v5;
        v3 = a1->f0x404_32;
    }
    a1->f0x404_32 = v3 + 1;
    if (v4 != NULL) {
        sub_1403df4b0(v4 + ((uint64_t)(uint32_t)v3 << 2), a2);
    }
    VCALL(a1, 1)(a1);
    sub_140522430(v1); return;
}

void sub_140b472c0(struct s_140b472c0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v6;
    uint64_t v3, v8;

    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    v2 = a1->f0x1c_32;
    if (v2 != a1->f0x18_32) {
        v3 = v2;
        v4 = (void *)a1->f0x20_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = a1->f0x1c_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x20_64;
            if (v6 != 1) {
                memcpy(v4, v7, (uint64_t)v6 << 2);
            } else {
                *(uint32_u *)v4 = *(uint32_u *)v7;
            }
        }
        v8 = a1->f0x20_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x20_64 = (uint64_t)v4;
        a1->f0x18_32 = v5;
        v3 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v3 + 1;
    if (v4 != NULL) {
        sub_1403df4b0(v4 + ((uint64_t)(uint32_t)v3 << 2), a2);
    }
    VCALL(a1, 1)(a1);
    sub_140522430(v1); return;
}

void sub_140b47390(struct s_140b47390_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v6;
    uint64_t v3, v8;

    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    v2 = a1->f0x434_32;
    if (v2 != a1->f0x430_32) {
        v3 = v2;
        v4 = (void *)a1->f0x438_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = a1->f0x434_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x438_64;
            if (v6 != 1) {
                memcpy(v4, v7, (uint64_t)v6 << 2);
            } else {
                *(uint32_u *)v4 = *(uint32_u *)v7;
            }
        }
        v8 = a1->f0x438_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x438_64 = (uint64_t)v4;
        a1->f0x430_32 = v5;
        v3 = a1->f0x434_32;
    }
    a1->f0x434_32 = v3 + 1;
    if (v4 != NULL) {
        sub_1403df4b0(v4 + ((uint64_t)(uint32_t)v3 << 2), a2);
    }
    VCALL(a1, 1)(a1);
    sub_140522430(v1); return;
}

struct s_140b47480_0 *sub_140b47480(struct s_140b47480_0 *a1)
{
    *(uint64_u *)a1 = 0x3fffff0fffffff;
    *(uint64_u *)((void *)a1 + 8) = 0x3fffff003fffff;
    a1->f0x10_32 = 0x3fffff;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x14_64 = 0;
    a1->f0x1c_8 = 0;
    a1->f0x30_64 = (uint64_t)&g_14655b7a0;
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    a1->f0x58_64 = (uint64_t)&g_14655b7a0;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    a1->f0x80_64 = (uint64_t)&g_14655b7a0;
    *(v256_u *)((void *)a1 + 136) = v256(0, 0, 0, 0);
    a1->f0xa8_64 = (uint64_t)&g_14655b7a0;
    *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
    a1->f0xfa_8 = 0;
    a1->f0xfb_8 = a1->f0xfb_8 & 0xf8;
    a1->f0xfc_32 = 0;
    sub_1451e87f0((void *)a1 + 256);
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 352) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 384) = 0x3fffff003fffff;
    *(uint64_u *)((void *)a1 + 392) = 0xfffffff003fffff;
    a1->f0x190_64 = 0xfffffff0fffffff;
    *(v256_u *)((void *)a1 + 408) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 440) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 472) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 504) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 536) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 568) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 600) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 632) = v256(0, 0, 0, 0);
    a1->f0x298_32 = 0x80000000;
    *(v256_u *)((void *)a1 + 672) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 704) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 736) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 768) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 800) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 832) = v256(0, 0, 0, 0);
    a1->f0x360_64 = 0;
    a1->f0xd0_64 = 0xfd000000fd;
    a1->f0xe0_32 = 0xfffffff;
    a1->f0xec_8 = 0;
    a1->f0xef_8 = 0;
    a1->f0xf2_8 = 0;
    a1->f0xf5_8 = 0;
    a1->f0xd8_64 = 0xfffffff000000fd;
    a1->f0xe4_64 = 0xfffffff;
    a1->f0xed_16 = 0;
    a1->f0xf0_16 = 0;
    a1->f0xf3_16 = 0;
    a1->f0xf6_32 = 0;
    return a1;
}

void sub_140b47650(struct s_140b47650_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v6;
    uint64_t v3, v8;

    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    v2 = a1->f0x424_32;
    if (v2 != a1->f0x420_32) {
        v3 = v2;
        v4 = (void *)a1->f0x428_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = a1->f0x424_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x428_64;
            if (v6 != 1) {
                memcpy(v4, v7, (uint64_t)v6 << 2);
            } else {
                *(uint32_u *)v4 = *(uint32_u *)v7;
            }
        }
        v8 = a1->f0x428_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x428_64 = (uint64_t)v4;
        a1->f0x420_32 = v5;
        v3 = a1->f0x424_32;
    }
    a1->f0x424_32 = v3 + 1;
    if (v4 != NULL) {
        sub_1403df4b0(v4 + ((uint64_t)(uint32_t)v3 << 2), a2);
    }
    VCALL(a1, 1)(a1);
    sub_140522430(v1); return;
}

void sub_140b47740(uint32_t a1)
{
    void *v1, *v7, *v9, *v13;
    uint32_t v2, v11, v15, v17, v18, v19;
    uint64_t v3, v4, v5, v6, v8, v10, v12;
    uint128_t v14, v16;

    v1 = *(ptr_u *)&g_147895a28;
    v2 = *(uint32_u *)&g_147895a20;
    v3 = sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)(uint32_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147895a28 = v5;
    *(uint32_u *)&g_147895a20 = v3;
    if ((uint32_t)v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = (uint64_t)v7 + 16 + (v8 << 4);
            v11 = *(uint32_u *)v10;
            v12 = (v11 >> 7) & (uint32_t)(v3 + 0x1ffffff);
            v13 = (void *)(v5 + v12 * 272);
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
            if (v15 == 0) {
                for (;;) {
                    v12 = ((uint32_t)v12 + 1) & (uint32_t)(v3 - 1);
                    v13 = (void *)(v5 + v12 * 272);
                    v16 = *(uint128_t *)v13;
                    v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v17 != 0) {
                        v18 = v17;
                        break;
                    }
                }
            } else {
                v18 = v15;
            }
            v19 = ctz32(v18);
            *(uint8_t *)(v13 + v19) = (uint8_t)v11 & 0x7f;
            *(uint128_u *)(v13 + (v19 << 4) + 16) = *(uint128_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 272;
    } while ((uint64_t)v7 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
