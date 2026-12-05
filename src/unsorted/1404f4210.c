#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404f4210.h"
#include "unsorted/140007270.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140188430.h"
#include "unsorted/140a618e0.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/144d9efc0.h"
#include "unsorted/144da9930.h"
#include "unsorted/144da9e70.h"
#include "unsorted/144e34010.h"
#include "unsorted/144e8abe0.h"
#include "unsorted/144ecc7f0.h"
#include "unsorted/145121690.h"
#include "unsorted/145204e60.h"
#include "unsorted/14555e9e0.h"

uint64_t sub_1404f4210(struct s_1404f4210_0 *a1, struct s_1404f4210_1 *a2, struct s_1404f4210_2 *a3)
{
    uint64_t v1, v3, v4, v7, v8, v10, v11, v12, v14, v21, v31, v40, v42, v43, v49, v51, v52, v62, v65,
        v66, v70, v71, v72, v73, v74, v75, v83, v85;
    uint32_t v2, v16, v20, v22, v23, v24, v34, v35, v36, v37, v45, v46, v47, v60, v61, v63, v64, v78,
        v79, v80;
    struct s_1404f4210_33 *v5, *v77;
    uint16_t v6, v25, v26, v28, v29, v32, v39, v41;
    struct s_1404f4210_32 *v9, *v15, *v50, *v54, *v57;
    void *v13, *v27, *v30, *v44, *v53, *v55, *v58, *v59, *v76, *v82;
    uint8_t v17, v18, v33;
    uint128_t v19, v67, v68, v69;
    struct s_1404f4210_36 *v38;
    struct s_144da9f80_0 *v48;
    struct s_1404f4210_34 *v56;
    struct s_1404f4210_35 *v81;
    struct s_1404f4210_37 *v84;
    uint8_t local_188[16];
    uint64_t local_170;
    uint32_t local_164;
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[6];
    uint8_t local_148[16];
    uint8_t local_138[44];
    uint8_t local_108[14];
    uint8_t local_f8[32];
    uint8_t local_d8[61];
    uint8_t local_98[20];

    v1 = a1->f0x48_64;
    local_170 = v1;
    if (v1 == 0) {
        sub_140188430(a1);
        local_170 = a1->f0x48_64;
    }
    v2 = a3->f0x0_32;
    local_158 = (uint64_t)a2;
    if (v2 != 1) {
        v3 = *(uint64_u *)(a3->f0x8_64 + 32);
        v4 = *(uint64_u *)(a2->f0x8_64 + 32);
        sub_144e34010(a1);
        v5 = (struct s_1404f4210_33 *)a3->f0x8_64;
        v6 = v5->f0x10_16;
        if ((v6 & 0x1f80) != 2432) {
            v7 = a3->f0x10_64;
            v8 = a3->f0x18_64;
            v9 = (struct s_1404f4210_32 *)a2->f0x8_64;
            v10 = a2->f0x10_64;
            if (v8 == -1) {
                v11 = ((uint32_t)v9->f0xc_16 & 0xfff) * v9->f0x8_32 - v10;
                v12 = ((uint32_t)v5->f0xc_16 & 0xfff) * v5->f0x8_32 - v7;
                v8 = v12 >= v11 ? v11 : v12;
            }
            v13 = (void *)local_170;
            v14 = VCALL(v13, 15)(v13, v4, (((uint32_t)v9->f0x10_16 & 0x2040) == 0 ? 0 : (uint64_t)v9->f0x14_32) + v10, v3, (((uint32_t)v6 & 0x2040) == 0 ? 0 : (uint64_t)v5->f0x14_32) + v7, v8);
        } else {
            v15 = (struct s_1404f4210_32 *)a2->f0x8_64;
            v16 = a3->f0x30_32;
            v17 = v5->f0x3f_8;
            v18 = v15->f0x3f_8;
            *(uint32_u *)&local_138[16] = v16;
            v19 = *(uint128_u *)&a3->f0x20_32;
            *(uint128_t *)local_138 = v19;
            v20 = a3->f0x34_32;
            *(uint32_u *)&local_138[20] = v20;
            if (v17 != v18) {
                v21 = a3->f0x38_32;
                v22 = a2->f0x38_32;
            } else {
                v23 = a2->f0x38_32;
                v24 = a3->f0x38_32;
                if (v3 != v4) {
                    if (((v23 != -1) & (v24 != -1)) == 0) {
                        v25 = v15->f0xe_16;
                        if ((((v25 != 256) & !((v25 >> 9) & 1)) != 0 || (uint8_t)(((v15->f0x10_8 >> 3) & 3) - 1) >= 2) && ((v26 = v5->f0xe_16, ((v26 != 256) & !((v26 >> 9) & 1)) != 0) || (uint8_t)((((uint8_t)v6 >> 3) & 3) - 1) > 1)) {
                            v27 = (void *)local_170;
                            v14 = VCALL(v27, 86)(v27, v4, v3, 0);
                            return v14;
                        }
                    }
                }
                v28 = v5->f0xe_16;
                if ((((v28 != 256) & !((v28 >> 9) & 1)) != 0 || (uint8_t)((((uint8_t)v6 >> 3) & 3) - 1) >= 2) && ((v29 = v15->f0xe_16, ((v29 != 256) & !((v29 >> 9) & 1)) != 0) || (uint8_t)(((v15->f0x10_8 >> 3) & 3) - 1) >= 2)) {
                    *(uint64_u *)local_98 = v3;
                    *(uint32_u *)&local_98[8] = 0;
                    *(uint64_u *)local_d8 = v4;
                    *(uint32_u *)&local_d8[8] = 0;
                    *(uint32_u *)&local_d8[16] = v23 == -1 ? 0 : v23;
                    *(uint32_u *)&local_98[16] = v24 == -1 ? 0 : v24;
                    v30 = (void *)local_170;
                    v14 = VCALL(v30, 85)(v30, local_d8, a2->f0x20_32, a2->f0x24_32, 0, local_98, ((uint8_t)v_eq32x4(v19, v_shuffle32x4(v19, v19, 3, 3, 3, 3)) & 1) == 0 ? (uint64_t)local_138 : ((((uint32_t)(v19 >> 64) ^ v20) | ((uint32_t)(v19 >> 32) ^ v16)) == 0 ? 0 : (uint64_t)local_138), 0);
                    return v14;
                }
                v21 = v24;
                v22 = v23;
            }
            sub_144da9b70(local_f8, v5, v21);
            v31 = sub_144da9b70(local_108, v15, v22);
            v32 = *(uint16_u *)&local_f8[2];
            v33 = v32 < 32;
            local_164 = (uint32_t)((v32 >> 4) & 1) + 1;
            *(uint32_u *)local_160 = v32;
            v34 = (uint32_t)v32 & 0xf;
            if (((v34 == 0) | v33) != 0) {
                return (v31 & 0xffffffffffffff00) | v33;
            }
            *(uint32_u *)local_160 = *(uint32_u *)local_160 >> 5;
            v35 = 0;
            do {
                v36 = 0;
                do {
                    v37 = 0;
                    v38 = (struct s_1404f4210_36 *)local_158;
                    do {
                        v39 = *(uint16_u *)&local_f8[4];
                        v40 = a3->f0x8_64;
                        *(uint32_u *)local_148 = *(uint32_u *)local_f8;
                        *(uint16_u *)&local_148[4] = v39;
                        sub_14555e9e0(local_98, local_148, v37, v36, v35, v40);
                        v41 = *(uint16_u *)&local_108[4];
                        v42 = v38->f0x8_64;
                        *(uint32_u *)local_150 = *(uint32_u *)local_108;
                        *(uint16_u *)&local_150[4] = v41;
                        sub_14555e9e0(local_d8, local_150, v37, v36, v35, v42);
                        if (a3->f0x20_32 != a3->f0x2c_32 || a3->f0x24_32 != a3->f0x30_32 || a3->f0x28_32 != a3->f0x34_32) {
                            v43 = (uint64_t)local_138;
                        } else {
                            v43 = 0;
                        }
                        v38 = (struct s_1404f4210_36 *)local_158;
                        v44 = (void *)local_170;
                        v14 = VCALL(v44, 85)(v44, local_d8, v38->f0x20_32, v38->f0x24_32, 0, local_98, v43, 0);
                        v45 = v37 + 1;
                        v37 = v45;
                    } while (v34 != v37);
                    v46 = v36 + 1;
                    v36 = v46;
                } while (v36 != *(uint32_u *)local_160);
                v47 = v35 + 1;
                v35 = v47;
            } while (v35 != local_164);
        }
    } else {
        v48 = (struct s_144da9f80_0 *)((uint64_t)a1 + 0xfffffffffffed880);
        v49 = *(uint64_u *)(a2->f0x8_64 + 32);
        sub_144e34010(a1);
        v50 = (struct s_1404f4210_32 *)a2->f0x8_64;
        if ((v50->f0x10_16 & 0x1f80) != 2432) {
            v51 = a2->f0x10_64;
            v52 = a3->f0x10_64;
            if (v52 < *(uint32_u *)&g_1475df1cc) {
                v53 = (void *)sub_144d9f3e0(v48, (uint32_t)v52, 16);
                memcpy(v53, a3->f0x8_64, v52);
                v54 = (struct s_1404f4210_32 *)a2->f0x8_64;
                v55 = (void *)local_170;
                VCALL(v55, 15)(v55, v49, (((uint32_t)v54->f0x10_16 & 0x2040) != 0 ? (uint64_t)v54->f0x14_32 : 0) + v51, *(uint64_u *)&g_1475df108, v53 - *(uint64_u *)&g_1475df1b8, v52);
                return sub_144da9f50(v48, v53);
            }
            v56 = (struct s_1404f4210_34 *)sub_140ad0ad0((uint32_t)v52, 1, 2, 0, 256, 1, 39, 0, 0);
            *(uint128_u *)&local_d8[12] = 0;
            *(uint128_t *)local_d8 = 0;
            *(uint128_t *)&local_d8[32] = 0;
            *(ptr_u *)&local_d8[48] = v56;
            *(uint32_u *)&local_d8[56] = 0;
            *(uint8_t *)&local_d8[60] = 2;
            if ((uint8_t)sub_145121690(local_d8) != 0) {
                memcpy(*(uint64_u *)local_d8, a3->f0x8_64, v52);
                sub_144e8abe0(local_d8);
                v57 = (struct s_1404f4210_32 *)a2->f0x8_64;
                v58 = (void *)local_170;
                VCALL(v58, 15)(v58, v49, (((uint32_t)v57->f0x10_16 & 0x2040) == 0 ? 0 : (uint64_t)v57->f0x14_32) + v51, v56->f0x20_64, ((uint32_t)v56->f0x10_16 & 0x2040) == 0 ? 0 : (uint64_t)v56->f0x14_32, v52);
            }
            v59 = (void *)v56->f0x0_64;
        } else {
            v60 = a2->f0x34_32;
            v61 = a2->f0x28_32;
            v62 = a3->f0x18_32;
            *(uint64_u *)local_98 = v49;
            *(uint32_u *)&local_98[8] = 0;
            local_164 = v61;
            v63 = v60 - v61;
            v64 = a2->f0x38_32;
            *(uint32_u *)&local_138[8] = 1;
            v65 = (v62 + 255) & 0xffffffffffffff00;
            *(uint32_u *)&local_98[16] = v64;
            *(uint32_u *)&local_138[24] = v50->f0x3f_8;
            v66 = *(uint32_u *)&g_1475df1cc;
            v67 = a2->f0x2c_64;
            v68 = a2->f0x20_64;
            v69 = v_sub32x4(v67, v68);
            v70 = (uint32_t)(v69 >> 32);
            *(uint64_u *)&local_138[28] = v69;
            *(uint32_u *)&local_138[36] = v63;
            *(uint32_u *)&local_138[40] = v65;
            *(uint128_u *)&local_d8[12] = 0;
            *(uint128_t *)local_d8 = 0;
            *(uint128_t *)&local_d8[32] = 0;
            *(uint128_u *)&local_d8[44] = 0;
            *(uint8_t *)&local_d8[60] = 1;
            v71 = v63 * v65 * v70;
            *(uint64_u *)local_160 = v71;
            if (v71 >= v66) {
                v72 = v50->f0x38_64;
                v73 = v50->f0x3e_64;
                *(uint128_t *)local_f8 = 0;
                *(uint64_u *)&local_108[6] = v73;
                *(uint64_u *)local_108 = v72;
                *(uint8_t *)&local_108[8] = 0;
                *(uint128_u *)local_188 = 0;
                v56 = (struct s_1404f4210_34 *)sub_145204e60(0, local_108, 2, 2, 0, 256, 1, local_f8, *(uint64_u *)local_188, __unset(stack_50));
                *(ptr_u *)&local_d8[48] = v56;
                *(uint32_u *)&local_d8[56] = 0;
                *(uint8_t *)&local_d8[60] = 2;
                if ((uint8_t)sub_145121690(local_d8) == 0) goto L_b34;
                v74 = *(uint64_u *)local_d8;
                *(uint64_u *)local_138 = v56->f0x20_64;
                v75 = ((uint32_t)v56->f0x10_16 & 0x2040) != 0 ? (uint64_t)v56->f0x14_32 : 0;
            } else {
                v74 = sub_144d9f3e0(v48, v71, 256);
                v75 = v74 - *(uint64_u *)&g_1475df1b8;
                *(uint64_u *)local_138 = *(uint64_u *)&g_1475df108;
                v56 = NULL;
            }
            *(uint64_u *)&local_138[16] = v75;
            if (v74 != 0) {
                *(uint64_u *)&local_148[8] = v74;
                *(ptr_u *)&local_f8[16] = v56;
                *(ptr_u *)&local_f8[24] = v48;
                if ((((uint8_t)(v_eq32x4(v67, v68) >> 32) | (v60 == local_164)) & 1) == 0) {
                    v76 = *(ptr_u *)&local_148[8];
                    v77 = (struct s_1404f4210_33 *)a3->f0x8_64;
                    v78 = 0;
                    do {
                        v79 = v70;
                        do {
                            memcpy(v76, v77, v62);
                            v77 = (void *)v77 + v62;
                            v76 = v76 + v65;
                            v79 = v79 - 1;
                        } while (v79 != 0);
                        v80 = v78 + 1;
                        v78 = v80;
                    } while (v78 != v63);
                }
                v81 = (struct s_1404f4210_35 *)local_158;
                v82 = (void *)local_170;
                VCALL(v82, 85)(v82, local_98, v81->f0x20_32, v81->f0x24_32, v81->f0x28_32, local_138, 0, 0);
                if (*(uint64_u *)local_160 < *(uint32_u *)&g_1475df1cc) {
                    v48 = *(ptr_u *)&local_f8[24];
                    v83 = *(uint64_u *)&local_148[8];
                    v14 = sub_144da9f50(v48, v83);
                    return v14;
                }
                sub_144e8abe0(local_d8);
                v56 = *(ptr_u *)&local_f8[16];
                goto L_b54;
            }
        L_b34:
            if (*(uint64_u *)local_160 < *(uint32_u *)&g_1475df1cc) {
                v83 = 0;
                v14 = sub_144da9f50(v48, v83);
                return v14;
            }
        L_b54:
            v84 = (struct s_1404f4210_37 *)sub_140a618e0(4);
            v84->f0x0_64 = v56->f0x20_64;
            if ((v56->f0x10_8 & 4) != 0) {
                v85 = sub_144ecc8f0(v56);
            } else {
                v85 = 0;
            }
            v84->f0x8_64 = v85;
            v84->f0x10_32 = v56->f0x14_32;
            v84->f0x14_8 = v56->f0x10_8 & 3;
            v84->f0x15_8 = (v56->f0x10_8 >> 6) & 1;
            v59 = (void *)v56->f0x0_64;
        }
        v14 = ((fn_t)*(uint64_u *)v59)(v56, 1);
    }
    return v14;
}
