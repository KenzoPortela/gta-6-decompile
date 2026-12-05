#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140573730.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005b720.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076c60.h"
#include "unsorted/14011f640.h"
#include "unsorted/140340450.h"
#include "unsorted/140411ce0.h"
#include "unsorted/140414700.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/144435b60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144daa230.h"
#include "unsorted/144df2420.h"
#include "unsorted/144fbbf30.h"
#include "unsorted/144fbbfa0.h"
#include "unsorted/1451c3480.h"
#include "unsorted/1451e5020.h"
#include "unsorted/1451f6e60.h"
#include "unsorted/145306a70.h"
#include "unsorted/1453b1570.h"
#include "unsorted/145598a70.h"
#include "unsorted/145647140.h"

void sub_140573730(struct s_140573730_0 *a1)
{
    struct s_140340450_0 *v1;
    struct s_140573730_33 *v2;
    uint64_t v3;
    uint8_t v4;
    bool v5;

    v1 = *(ptr_u *)&g_14a95dee0;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2->f0x1389_8 = 1;
    v2->f0x1370_16 = v2->f0x1370_16 + 1;
    v2->f0x12e8_16 = v2->f0x12e8_16 + 1;
    sub_140340450(v1);
    sub_140573880(a1);
    sub_1405737d0(a1);
    v3 = sub_1451f6ef0(a1);
    v2->f0x1389_8 = 0;
    v4 = a1->f0x40_8;
    v5 = v4 == 1;
    a1->f0x40_8 = v5 ? 0 : v4;
    if (((uint8_t)(v5 ? (v3 & 0xffffffffffffff00) | 1 : (v3 & 0xffffffffffffff00) | v4) & 1) != 0) {
        sub_145306a70(*(uint64_u *)&g_14a95dee0 + 8, a1->f0x38_64);
    }
    v2->f0x1370_16 = v2->f0x1370_16 - 1;
    v2->f0x12e8_16 = v2->f0x12e8_16 - 1;
    return;
}

void sub_1405737d0(struct s_1405737d0_0 *a1)
{
    struct s_1405737d0_32 *v1;
    uint16_t v2, v4;
    void *v3;
    uint32_t v5, v6, v7, v8, v9, v10, v11;

    v1 = *(ptr_u *)&g_14abbf348;
    v2 = v1->f0x14198_16;
    v3 = (void *)v1->f0x14188_64;
    v4 = v1->f0x14190_32 - v1->f0x14186_16;
    v5 = a1->f0x48_32;
    a1->f0x48_32 = v5 + 1;
    v6 = (uint32_t)v4 - 1;
    if (v5 >= v6) {
        return;
    }
    if (v3 == NULL) {
        for (;;) {
            v7 = a1->f0x48_32;
            a1->f0x48_32 = v7 + 1;
            if (v7 >= v6) {
                return;
            }
        }
    }
    v8 = v5;
    v9 = 0;
    do {
        if (v8 <= v9) goto continue_b6;
        v10 = v8 - v9;
        do {
            v2 = *(uint16_u *)(v3 + ((uint32_t)((uint64_t)v2 * 9) << 4) + 78);
            v10 = v10 - 1;
        } while (v10 != 0);
        v9 = v8;
    continue_b6:
        sub_1451c3480(v3 + ((uint32_t)((uint64_t)v2 * 9) << 4), a1);
        v11 = a1->f0x48_32;
        a1->f0x48_32 = v11 + 1;
        v8 = v11;
    } while (v8 < v6);
    return;
}

void sub_140573880(struct s_140573880_0 *a1)
{
    struct s_140573880_33 *v1;
    uint32_t v2, v6, v8, v23, v25, v31, v33, v37, v39, v41, v53, v54, v55, v56, v58, v59, v60, v65, v66,
        v67, v68, v69, v70, v71, v74, v78, v79;
    uint64_t v3, v7, v13, v14, v15, v20, v32, v35, v36, v49, v57, v62, v63, v64, v73, v81;
    struct s_144fbbfa0_0 *v4;
    struct s_140573880_34 *v5;
    struct s_140573880_35 *v9;
    struct s_140573880_36 *v10;
    int32_t v11;
    void *v12, *v16, *v18, *v27, *v29, *v75;
    uint128_t v17, v19, v22;
    uint16_t v21, v24, v26, v51, v52;
    uint8_t v28;
    struct s_140573880_41 *v30;
    bool v34, v38, v43, v47, v61, v72, v80;
    int64_t v40, v42, v44, v45, v46;
    struct s_140573880_37 *v48;
    struct s_140573880_38 *v50;
    struct s_140573880_45 *v76;
    struct s_140573880_46 *v77;
    uint8_t local_6204[44];
    uint8_t local_61d8[72];
    uint8_t local_618c[4];
    uint8_t local_6188[35];
    uint8_t local_6158[208];
    uint8_t local_6088[8200];
    uint8_t local_4080[16384];
    uint8_t local_80[40];

    __chkstk();
    v1 = (struct s_140573880_33 *)a1->f0x28_64;
    v2 = v1->f0x4_32;
    v3 = *(uint64_u *)&g_14abbf348;
    v4 = (struct s_144fbbfa0_0 *)a1->f0x0_64;
    v5 = (struct s_140573880_34 *)a1->f0x30_64;
    *(ptr_u *)&local_6204[36] = a1;
    *(uint64_u *)&local_6204[4] = v3;
    *(uint64_u *)&local_80[32] = 0;
    *(uint8_t *)&local_80[24] = 0;
    *(ptr_u *)&local_80[8] = local_4080;
    *(ptr_u *)&local_80[16] = local_80;
    *(ptr_u *)local_80 = local_4080;
    v6 = a1->f0x44_32;
    a1->f0x44_32 = v6 + 1;
    if (v6 < v2) {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_6204[20] = v7 + 4840;
        *(uint64_u *)&local_61d8[48] = v7 + 5024;
        *(uint64_u *)&local_6204[12] = v7 + 4976;
        *(uint64_u *)&local_61d8[64] = v7 + 5026;
        *(uint64_u *)&local_61d8[56] = v7 + 5028;
        v8 = v6;
        do {
            v9 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v8 << 3));
            v10 = (struct s_140573880_36 *)sub_144fbbf30(v4, v9);
            if (v10 == NULL) goto continue_b25;
            v11 = v10->f0x80_32;
            if (v11 < 1) goto continue_b25;
            v12 = (void *)v10->f0x68_64;
            v13 = 0;
            v14 = 0;
            v15 = 0;
            do {
                v16 = v12 + v14;
                v13 = v13 | *(uint64_u *)(v16 + 72);
                v15 = v15 | *(uint64_u *)(v16 + 80);
                v14 = v14 + 96;
            } while ((uint64_t)(((int64_t)v11 << 5) + ((int64_t)v11 << 6)) != v14);
            v17 = *(uint128_t *)((void *)v10 + 192);
            v18 = *(ptr_u *)&local_61d8[48];
            v19 = v_fadd32x4(v17, *(uint128_u *)((void *)v10 + 176));
            v20 = *(uint64_u *)&local_6204[4];
            *(uint32_u *)&local_6158[128] = 6;
            *(uint64_u *)local_61d8 = v20;
            v21 = *(uint16_u *)v18;
            *(ptr_u *)&local_61d8[8] = local_6158;
            v22 = v_fmul32x4(v19, u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_t *)local_6158 = v22;
            *(uint128_t *)&local_6158[16] = v_fsub32x4(v17, v22);
            *(uint64_u *)&local_6158[144] = v15;
            *(uint64_u *)&local_6158[152] = 0;
            *(uint64_u *)&local_6158[160] = v13;
            *(uint8_t *)&local_6158[168] = 14;
            *(uint32_u *)&local_6158[172] = 0;
            *(uint16_u *)&local_6158[176] = 1;
            *(ptr_u *)&local_6158[200] = local_6088;
            *(uint64_u *)&local_6158[192] = 1024;
            v23 = (uint32_t)v21 + 1;
            *(uint16_u *)v18 = v23;
            if (v21 != 0) {
            } else {
                sub_1400716e0(&g_14aad4568);
            }
            if (*(uint16_u *)*(uint64_u *)&local_6204[20] == 0) {
                v24 = *(uint16_u *)*(uint64_u *)&local_6204[12];
                if (v24 != 0) {
                    v25 = v24;
                    v26 = 1;
                } else {
                    sub_1400716e0(&g_14a95deb8);
                    v25 = *(uint16_u *)*(uint64_u *)&local_6204[12];
                    v26 = (uint32_t)*(uint16_u *)*(uint64_u *)&local_6204[20] + 1;
                }
                *(uint16_u *)*(uint64_u *)&local_6204[12] = v25 + 2;
                v27 = *(ptr_u *)&local_6204[20];
                *(uint16_u *)v27 = v26;
                v28 = 1;
            } else {
                v28 = 0;
            }
            v29 = *(ptr_u *)&local_61d8[64];
            *(uint8_t *)&local_61d8[16] = v28;
            if ((*(uint16_u *)*(uint64_u *)&local_61d8[56] | *(uint16_u *)v29) != 0) {
                v30 = *(ptr_u *)(*(uint64_u *)&local_6204[4] + 0x141a8);
                v31 = v30->f0x48_32;
                *(ptr_u *)&local_6204[28] = v30;
                for (;;) {
                    if ((v31 & 0x1ff0000) == 0) {
                        v32 = *(uint64_u *)&local_6204[28] + 72;
                        v33 = *(uint32_u *)v32;
                        v34 = v31 == v33;
                        *(uint32_u *)v32 = v34 ? v31 + 1 : v33;
                        if (v31 == v33) break;
                        v31 = v34 ? (uint64_t)v31 : (uint64_t)v33;
                    } else {
                        v35 = v31;
                        v36 = *(uint64_u *)&local_6204[28] + 72;
                        v37 = *(uint32_u *)v36;
                        v38 = v31 == v37;
                        *(uint32_u *)v36 = v38 ? v31 + 256 : v37;
                        if (v31 != v37) {
                            v31 = v38 ? v35 : (uint64_t)v37;
                            continue;
                        }
                        v39 = ((uint32_t)v30->f0x50_64 >> 7) & 0xffffff;
                        v40 = v30->f0x50_64;
                        v41 = v39;
                        while (v41 != 0) {
                            if (v40 < 4294967296) {
                                pause();
                                v40 = v30->f0x50_64;
                            } else {
                                v42 = v30->f0x50_64;
                                v43 = v40 == v42;
                                v30->f0x50_64 = v43 ? v40 + -4294967296 : v42;
                                v44 = v43 ? v40 : v42;
                                if (v40 == v44) goto L_b46;
                                v40 = v44;
                            }
                            v41 = v41 - 1;
                        }
                        v45 = v30->f0x50_64;
                        do {
                            *(uint64_u *)local_6188 = v45;
                            for (; v45 <= 4294967295; v45 = *(uint64_u *)local_6188) {
                                if ((uint8_t)sub_140006180((void *)v30 + 80, 1, local_6188) != 0) goto L_b46;
                            }
                            v46 = v30->f0x50_64;
                            v47 = v45 == v46;
                            v30->f0x50_64 = v47 ? v45 + -4294967296 : v46;
                            v45 = v47 ? v45 : v46;
                        } while (*(uint64_u *)local_6188 != (uint64_t)v45);
                    L_b46:
                        v31 = v35;
                    }
                }
                v48 = *(ptr_u *)local_61d8;
                v49 = *(uint64_u *)&local_61d8[8];
            } else {
                v48 = *(ptr_u *)&local_6204[4];
                v49 = (uint64_t)local_6158;
            }
            v50 = (struct s_140573880_38 *)sub_1453b1570(v48->f0x141a8_64, v49);
            while (v50 != NULL) {
                if ((void *)v9 == v50) goto L_140573b3c;
                v51 = v50->f0x10_16;
                v52 = v9->f0x10_16;
                v53 = v5->f0x8_32;
                for (;;) {
                    v54 = v5->f0x0_32;
                    if (v53 - v5->f0x4_32 >= v54) break;
                    v55 = v54;
                    v56 = v55 - 1;
                    v57 = v5->f0x8_32;
                    for (;;) {
                        v58 = *(uint32_u *)(v5->f0x10_64 + ((uint64_t)((uint32_t)v57 & v56) << 2));
                        if (v58 != (uint32_t)v57) {
                            v53 = v5->f0x8_32;
                            if (v58 < (uint32_t)v57) break;
                            v57 = v53;
                        } else {
                            v59 = v57 + 1;
                            v60 = v5->f0x8_32;
                            v61 = (uint32_t)v57 == v60;
                            v5->f0x8_32 = v61 ? v59 : v60;
                            v57 = v61 ? v57 : (uint64_t)v60;
                            if (v61) {
                                v62 = (uint64_t)((uint32_t)v57 & v56) << 2;
                                *(uint32_u *)(v5->f0x18_64 + v62) = ((uint32_t)v51 << 16) | v52;
                                *(uint32_u *)(v5->f0x10_64 + v62) = v59;
                                goto L_140573b3c;
                            }
                        }
                    }
                }
            L_140573b3c:
                v50 = (struct s_140573880_38 *)sub_140740520(v49);
            }
            sub_140740bc0(local_61d8);
            *(uint32_u *)&local_6158[196] = 0;
            v63 = *(uint64_u *)&local_6158[200];
            if ((uint64_t)local_6088 != v63 && v63 != 0) {
                sub_144d9c130(v63);
            }
        continue_b25:
            v64 = *(uint64_u *)&local_6204[36] + 68;
            v65 = *(uint32_u *)v64;
            *(uint32_u *)v64 = v65 + 1;
            v8 = v65;
        } while (v8 < v2);
    }
    *(uint32_u *)local_6204 = 0;
    if (v2 != 0) {
        for (;;) {
            if (v5->f0x4_32 == v5->f0x8_32) {
                if ((uint8_t)sub_144daa230(local_6204, 3, 12) == 0) break;
            } else {
                v66 = v5->f0x0_32;
                v67 = v66 - 1;
                do {
                    v68 = v5->f0x4_32;
                    v69 = v68 + 1;
                    v70 = *(uint32_u *)(v5->f0x10_64 + ((uint64_t)(v68 & v67) << 2));
                    if (v70 != v69) continue;
                    v71 = v5->f0x4_32;
                    v72 = v68 == v71;
                    v5->f0x4_32 = v72 ? v69 : v71;
                    if (v72) {
                        v73 = (uint64_t)((uint32_t)(v72 ? (uint64_t)v68 : (uint64_t)v71) & v67) << 2;
                        v74 = *(uint32_u *)(v5->f0x18_64 + v73);
                        *(uint32_u *)(v5->f0x10_64 + v73) = v68 + v66;
                        *(uint32_u *)local_6204 = 0;
                        v75 = *(ptr_u *)(*(uint64_u *)&local_6204[4] + 40);
                        v76 = *(ptr_u *)(v75 + ((uint32_t)(uint16_t)v74 << 4));
                        v77 = *(ptr_u *)(v75 + (v74 >> 16 << 4));
                        *(uint128_t *)local_61d8 = 0;
                        *(v256_u *)local_6188 = v256(0, 0, 0, 0);
                        *(uint16_u *)&local_6188[32] = 0xffff;
                        *(uint8_t *)&local_6188[34] = 0;
                        *(uint128_u *)&local_61d8[24] = 0;
                        *(uint16_u *)&local_61d8[16] = 1;
                        sub_144e089a0(local_618c);
                        v78 = v76->f0x10_32;
                        v79 = v77->f0x10_32;
                        v80 = (uint16_t)v78 < (uint16_t)v79;
                        sub_145598a70(local_6158, ((uint64_t)(v80 ? v79 : v78) << 32) | (v80 ? v78 : v79));
                        sub_144437270(local_61d8, v76, v77, local_4080, local_6188, local_618c, local_6158, *(uint64_u *)&local_6204[36]);
                        sub_1451e5020(local_6158);
                        break;
                    }
                } while (v69 <= v70);
            }
        }
    }
    if (*(uint8_t *)&local_80[24] == 1) {
        v81 = *(uint64_u *)&local_80[8];
        if (v81 != 0) {
            sub_144d9c130(v81);
        }
    }
    return;
}
