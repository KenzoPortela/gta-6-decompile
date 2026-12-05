#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dc34f0.h"
#include "unsorted/14001a900.h"
#include "unsorted/1400601e0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1401e7170.h"
#include "unsorted/1407e7cc0.h"
#include "unsorted/140dc2130.h"
#include "unsorted/140f31010.h"
#include "unsorted/141511b60.h"
#include "unsorted/141fe4570.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/14526f780.h"
#include "unsorted/1453e2820.h"
#include "unsorted/145d16c40.h"

int32_t sub_140dc34f0(struct s_140dc34f0_0 *a1, struct s_140dc34f0_1 *a2)
{
    uint64_t r14;
    uint128_t v1, v57, v58, v73, v74;
    uint32_t v2, v4, v5, v6, v10, v11, v20, v21, v23, v24, v25, v37, v56, v72, v92;
    uint8_t v3;
    void *v7, *v14, *v16, *v95;
    struct s_1407e7cc0_0 *v8;
    uint64_t v9, v12, v13, v15, v22, v26, v30, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42, v44,
        v45, v46, v47, v48, v51, v52, v53, v54, v61, v62, v63, v64, v66, v67, v68, v69, v70, v76, v81,
        v82, v83, v84, v85, v86, v88, v89, v90, v91, v93, v94, v96, v97;
    struct s_141fe4570_2 *v17;
    struct s_140dc34f0_32 *v18;
    struct s_140dc34f0_33 *v19;
    int64_t v27, v28, v29, v43, v49, v50, v59, v60, v65, v75, v77, v78, v79, v80, v87;
    float v36, v55, v71;
    struct s_140dc34f0_34 *v98;
    uint8_t local_908[104];
    uint32_t local_89c;
    uint8_t local_898[24];
    uint32_t local_880;
    uint32_t local_87c;
    uint8_t local_878[32];
    uint8_t local_858[24];
    uint8_t local_258[512];

    v1 = a1->f0x40_32;
    v2 = a2->f0x0_32;
    v3 = a2->f0x8_8;
    v4 = (r14 & 0xffffffffffffff00) | v3;
    v5 = a1->f0x13c_32;
    if (v5 != 0 || a1->f0x1b9_8 == 0) {
        v6 = a1->f0x38_32;
        *(ptr_u *)&local_908[80] = (void *)a1 + 16;
        if (v6 == 0) {
            *(uint64_u *)&local_908[88] = 0;
        } else {
            *(uint64_u *)&local_908[88] = sub_144f1f810(v6);
        }
        v7 = *(ptr_u *)&local_908[80];
        v8 = *(ptr_u *)&g_14ab72e08;
        local_87c = 80;
        local_880 = 16;
        *(uint128_t *)local_878 = *(uint128_t *)v7;
        v9 = sub_1453e2820(v8, local_878, v1, local_258, 64, &local_87c, &local_880, 0);
        *(uint64_u *)&local_878[24] = 64;
        *(uint8_t *)&local_908[79] = v3;
        if ((uint32_t)v9 == 0) {
            v10 = 0;
            v11 = v2;
            v12 = 0;
        } else {
            *(ptr_u *)&local_898[16] = a2;
            *(uint32_u *)&local_908[96] = v2;
            v13 = 0;
            v12 = 0;
            do {
                v14 = (void *)(*(uint64_u *)(*(uint64_u *)(local_908 + (v13 << 3) + 1712) - 32) & 0xfffffffffffffff0);
                if (v14 == NULL) goto continue_b18;
                v15 = sub_1401e7170(v14, 0);
                v12 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | (uint8_t)v15);
                if ((uint8_t)sub_140f31010(a1, v14, (uint8_t)v15, v4) == 0) goto continue_b18;
                v16 = *(ptr_u *)&local_908[80];
                v17 = *(ptr_u *)&local_908[88];
                *(uint32_u *)local_898 = 0x447a0000;
                if ((uint8_t)sub_141fe4570(v16, v5 == 0 ? 0 : (uint64_t)a1 + 304, v17, v14, local_898) == 0) goto continue_b18;
                v18 = (struct s_140dc34f0_32 *)sub_14526f780(*(uint32_u *)(v14 + 156));
                if (((uint8_t)v15 | (v18 == NULL)) == 0) {
                    v19 = (struct s_140dc34f0_33 *)v18->f0x1be8_64;
                    if (v19 != NULL && ((((void *)v19 == a1) & *(uint8_t *)&local_908[79]) | !(v19->f0x188_f32 >= a1->f0x188_f32)) == 0) {
                        local_89c = 0;
                        if ((uint8_t)sub_141fe4570((void *)v19 + 16, v19->f0x13c_32 == 0 ? 0 : (uint64_t)v19 + 304, 0, v14, &local_89c) != 0) {
                            if (*(float_u *)local_898 >= as_f32(local_89c)) {
                                v4 = ((uint64_t)v18 & 0xffffffffffffff00) | *(uint8_t *)&local_908[79];
                                goto continue_b18;
                            }
                        }
                    }
                }
                v20 = *(uint32_u *)local_898;
                v21 = *(uint32_u *)&local_878[28];
                *(uint32_u *)&local_878[28] = v21 + 1;
                v22 = (uint64_t)local_858 + (uint64_t)v21 * 24;
                *(ptr_u *)v22 = v14;
                *(ptr_u *)(v22 + 8) = v18;
                *(uint32_u *)(v22 + 16) = v20;
                v4 = ((uint64_t)v18 & 0xffffffffffffff00) | *(uint8_t *)&local_908[79];
            continue_b18:
                v13 = v13 + 1;
            } while ((uint32_t)v9 != v13);
            v10 = *(uint32_u *)&local_878[28];
            v11 = *(uint32_u *)&local_908[96];
            a2 = *(ptr_u *)&local_898[16];
        }
        v23 = v10 < v11 ? v10 : v11;
        if (v23 < a2->f0x4_32) {
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
        }
        if (v23 == 0) {
            v24 = 0;
            v25 = ((uint32_t)a1->f0x1e0_8 & 1) | 6;
        } else {
            v26 = (uint64_t)local_908 + (uint64_t)v23 * 24 + 176;
            *(ptr_u *)&local_908[96] = (void *)local_908 + (uint64_t)v10 * 24 + 176;
            v27 = v26 - (uint64_t)local_858;
            *(uint64_u *)&local_898[16] = v27;
            v28 = (v27 >> 3) * -6148914691236517205;
            *(uint64_u *)&local_908[80] = v28;
            v29 = v28 >> 1;
            if (v29 >= 1) {
                v30 = *(uint64_u *)&local_908[80] - 1;
                *(uint64_u *)&local_908[88] = v30;
                v31 = v30 >> 1;
                v32 = (uint64_t)local_858 + v30 * 24;
                v33 = (uint64_t)local_858 + ((v31 + (v30 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v34 = v29 - 1;
                    v35 = (uint64_t)local_858 + v34 * 24;
                    *(uint128_t *)local_898 = *(uint128_u *)v35;
                    v36 = *(float_u *)(v35 + 16);
                    v37 = *(uint32_u *)(v35 + 20);
                    if (v29 > (int64_t)v31) {
                        v38 = v34;
                    } else {
                        v39 = v34;
                        do {
                            v40 = v39 << 1;
                            v38 = v40 + 1;
                            if (!(*(float_u *)(local_858 + v38 * 24 + 16) > *(float_u *)(local_858 + v39 * 48 + 64))) {
                                v38 = v40 + 2;
                            }
                            v41 = (uint64_t)local_858 + v38 * 24;
                            v42 = (uint64_t)local_858 + v39 * 24;
                            *(uint64_u *)(v42 + 16) = *(uint64_u *)(v41 + 16);
                            *(uint128_u *)v42 = *(uint128_u *)v41;
                            v39 = v38;
                        } while (v39 < v31);
                    }
                    if ((*(uint8_t *)&local_908[80] & 1) == 0 && v38 == v31) {
                        *(uint64_u *)(v33 + 16) = *(uint64_u *)(v32 + 16);
                        v38 = *(uint64_u *)&local_908[88];
                        *(uint128_u *)v33 = *(uint128_u *)v32;
                    }
                    if ((int64_t)v38 >= v29) {
                        for (;;) {
                            v43 = (int64_t)(v38 - 1) >> 1;
                            v44 = (uint64_t)local_858 + v43 * 24;
                            v45 = v44 + 16;
                            if (!(v36 > *(float_u *)v45)) break;
                            v46 = (uint64_t)local_858 + v38 * 24;
                            *(uint64_u *)(v46 + 16) = *(uint64_u *)v45;
                            *(uint128_u *)v46 = *(uint128_u *)v44;
                            if (v43 < v29) {
                                v38 = v43;
                                break;
                            }
                            v38 = v43;
                        }
                    }
                    v47 = (uint64_t)local_858 + v38 * 24;
                    *(uint128_u *)v47 = *(uint128_t *)local_898;
                    *(float_u *)(v47 + 16) = v36;
                    *(uint32_u *)(v47 + 20) = v37;
                    if (v29 > 1) {
                        v29 = v34;
                    } else {
                        break;
                    }
                }
            }
            v48 = *(uint64_u *)&local_908[96];
            if (v26 < v48) {
                v49 = *(uint64_u *)&local_908[80] - 1;
                *(uint64_u *)&local_908[88] = v49;
                v50 = v49 >> 1;
                v51 = (uint64_t)local_858 + v49 * 24;
                v52 = (uint64_t)local_858 + v50 * 24;
                v53 = v26;
                do {
                    v54 = v53 + 16;
                    v55 = *(float_u *)v54;
                    if (!(*(float_u *)&local_858[16] > v55)) goto continue_b57;
                    v56 = *(uint32_u *)(v53 + 20);
                    v57 = *(uint128_u *)v53;
                    *(uint64_u *)v54 = *(uint64_u *)&local_858[16];
                    v58 = *(uint128_u *)local_858;
                    *(uint128_t *)local_898 = v57;
                    *(uint128_u *)v53 = v58;
                    if (v50 < 1) {
                        v59 = 0;
                    } else {
                        v60 = 0;
                        do {
                            v61 = v60 << 1;
                            v59 = v61 + 1;
                            if (!(*(float_u *)(local_858 + v59 * 24 + 16) > *(float_u *)(local_858 + v60 * 48 + 64))) {
                                v59 = v61 + 2;
                            }
                            v62 = (uint64_t)local_858 + v59 * 24;
                            v63 = (uint64_t)local_858 + v60 * 24;
                            *(uint64_u *)(v63 + 16) = *(uint64_u *)(v62 + 16);
                            *(uint128_u *)v63 = *(uint128_u *)v62;
                            v60 = v59;
                        } while (v60 < v50);
                    }
                    if ((*(uint8_t *)&local_908[80] & 1) == 0 && v59 == v50) {
                        v59 = *(uint64_u *)&local_908[88];
                        *(uint64_u *)(v52 + 16) = *(uint64_u *)(v51 + 16);
                        *(uint128_u *)v52 = *(uint128_u *)v51;
                    }
                    if (v59 >= 1) {
                        for (;;) {
                            v64 = v59 - 1;
                            v65 = v64 >> 1;
                            v66 = (uint64_t)local_858 + ((v65 + (v64 & 0xfffffffffffffffe)) << 3);
                            v67 = v66 + 16;
                            if (!(v55 > *(float_u *)v67)) break;
                            v68 = (uint64_t)local_858 + v59 * 24;
                            *(uint64_u *)(v68 + 16) = *(uint64_u *)v67;
                            *(uint128_u *)v68 = *(uint128_u *)v66;
                            if (v64 <= 1) {
                                v59 = 0;
                                break;
                            }
                            v59 = v65;
                        }
                        v48 = *(uint64_u *)&local_908[96];
                    }
                    v69 = (uint64_t)local_858 + v59 * 24;
                    *(uint128_u *)v69 = *(uint128_t *)local_898;
                    *(float_u *)(v69 + 16) = v55;
                    *(uint32_u *)(v69 + 20) = v56;
                continue_b57:
                    v53 = v53 + 24;
                } while (v53 < v48);
            }
            if (*(int64_u *)&local_898[16] >= 25) {
                do {
                    v70 = v26 - 8;
                    v71 = *(float_u *)v70;
                    v72 = *(uint32_u *)(v26 - 4);
                    v26 = v26 - 24;
                    v73 = *(uint128_u *)v26;
                    *(uint64_u *)v70 = *(uint64_u *)&local_858[16];
                    v74 = *(uint128_u *)local_858;
                    *(uint128_t *)local_898 = v73;
                    *(uint128_u *)v26 = v74;
                    v75 = v26 - (uint64_t)local_858;
                    v76 = (v75 >> 3) * -6148914691236517205;
                    v77 = v76 - 1;
                    v78 = v77 >> 1;
                    if (v78 < 1) {
                        v79 = 0;
                    } else {
                        v80 = 0;
                        do {
                            v81 = v80 << 1;
                            v79 = v81 + 1;
                            if (!(*(float_u *)(local_858 + v79 * 24 + 16) > *(float_u *)(local_858 + v80 * 48 + 64))) {
                                v79 = v81 + 2;
                            }
                            v82 = (uint64_t)local_858 + v79 * 24;
                            v83 = (uint64_t)local_858 + v80 * 24;
                            *(uint64_u *)(v83 + 16) = *(uint64_u *)(v82 + 16);
                            *(uint128_u *)v83 = *(uint128_u *)v82;
                            v80 = v79;
                        } while (v80 < v78);
                    }
                    if (((uint8_t)v76 & 1) == 0 && v79 == v78) {
                        v84 = (uint64_t)local_858 + v77 * 24;
                        v85 = (uint64_t)local_858 + v78 * 24;
                        *(uint64_u *)(v85 + 16) = *(uint64_u *)(v84 + 16);
                        *(uint128_u *)v85 = *(uint128_u *)v84;
                        v79 = v77;
                    }
                    if (v79 < 1) goto continue_b73;
                    for (;;) {
                        v86 = v79 - 1;
                        v87 = v86 >> 1;
                        v88 = (uint64_t)local_858 + ((v87 + (v86 & 0xfffffffffffffffe)) << 3);
                        v89 = v88 + 16;
                        if (!(v71 > *(float_u *)v89)) break;
                        v90 = (uint64_t)local_858 + v79 * 24;
                        *(uint64_u *)(v90 + 16) = *(uint64_u *)v89;
                        *(uint128_u *)v90 = *(uint128_u *)v88;
                        if (v86 <= 1) {
                            v79 = 0;
                            break;
                        }
                        v79 = v87;
                    }
                continue_b73:
                    v91 = (uint64_t)local_858 + v79 * 24;
                    *(uint128_u *)v91 = *(uint128_t *)local_898;
                    *(float_u *)(v91 + 16) = v71;
                    *(uint32_u *)(v91 + 20) = v72;
                } while (v75 > 24);
            }
            v92 = ((uint32_t)a1->f0x1e0_8 & 1) | 6;
            v93 = (uint64_t)&local_858[8];
            v24 = 0;
            v94 = v23;
            do {
                v95 = *(ptr_u *)v93;
                if (v95 == NULL) {
                    sub_145d16c40(*(uint64_u *)&g_14ab56e30, local_898, *(uint64_u *)(v93 - 8));
                } else {
                    sub_141511b60(v95, a1, v92);
                    v24 = v24 + 1;
                }
                v93 = v93 + 24;
                v94 = v94 - 1;
            } while (v94 != 0);
            v4 = ((uint64_t)local_898 & 0xffffffffffffff00) | *(uint8_t *)&local_908[79];
            v10 = *(uint32_u *)&local_878[28];
            v25 = v92;
        }
        if ((uint8_t)v4 == 0) {
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
        }
        if (v24 >= v10) {
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
        }
        v96 = v24;
        v97 = (uint64_t)local_908 + v96 * 24 + 184;
        do {
            v98 = *(ptr_u *)v97;
            if (v98 != NULL && v98->f0x1be8_64 == (uint64_t)a1) {
                sub_141511b60(v98, 0, v25);
                v10 = *(uint32_u *)&local_878[28];
            }
            v96 = v96 + 1;
            v97 = v97 + 24;
        } while (v96 < v10);
    } else {
        v12 = 0;
    }
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
}
