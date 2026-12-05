#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140de74d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14019a000.h"
#include "unsorted/1401dd9d0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/14501bfa0.h"
#include "unsorted/14501c1a0.h"
#include "unsorted/145344430.h"
#include "unsorted/145350d00.h"
#include "unsorted/145560970.h"
#include "unsorted/145593400.h"
#include "unsorted/1455c8a30.h"
#include "unsorted/145647140.h"

void sub_140de74d0(struct s_140de74d0_0 *a1, uint32_t a2)
{
    uint64_t r12;
    uint64_t v1, v10, v13, v24, v30, v32, v37, v40, v41, v43, v44, v50, v54;
    struct s_140de74d0_32 *v2;
    int32_t v3, v4, v36;
    void *v5, *v7, *v18;
    int64_t v6, v9, v20;
    uint32_t v8, v11, v12, v14, v15, v17, v19, v22, v23, v25, v29, v31, v33, v39, v42, v45, v47, v48;
    uint16_t v16, v35, v51;
    uint8_t v21;
    struct s_140de74d0_33 *v26;
    struct s_140de74d0_34 *v27;
    struct s_140de74d0_36 *v28;
    struct s_140de74d0_37 *v34;
    struct s_14014fd80_0 *v38;
    struct s_140de74d0_38 *v46;
    struct s_140de74d0_39 *v49;
    struct s_145560970_0 *v52;
    uint128_t v53;
    struct s_140de74d0_35 *v55;
    uint8_t local_4598[88];
    uint8_t local_453c[4];
    uint8_t local_4538[32];
    uint8_t local_4518[40];
    uint8_t local_44e8[984];
    uint8_t local_4110[5528];
    uint8_t local_2b78[8];
    uint8_t local_2b70[11032];

    __chkstk();
    v1 = a2;
    *(uint64_u *)&local_44e8[976] = 460;
    if (a1->f0x3814_32 <= a2) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(a1->f0x3818_64 + (v1 << 3));
    }
    v2->f0x4_32 = 0;
    *(ptr_u *)&local_4598[48] = a1;
    *(uint32_u *)&local_4598[68] = a2;
    v3 = a1->f0x3998_32;
    v4 = a1->f0x3994_32;
    if (v4 < v3) {
        v5 = *(ptr_u *)&local_4598[48];
        *(uint64_u *)&local_4598[56] = (int64_t)v3 - 1;
        v6 = v4;
        v7 = v5 + (int64_t)v4 * 24 + 1128;
        v8 = v4 + 1;
        do {
            v9 = v6 + 1;
            v10 = (uint64_t)v5 + 1088 + v6 * 24;
            v11 = *(uint32_u *)(v10 + 4);
            if (((v11 >> 17) & 0x1f) != (uint32_t)v1) goto continue_b20;
            v12 = *(uint32_u *)&local_44e8[980];
            if (v12 != 0) {
                v13 = 0;
                do {
                    if (*(uint32_u *)(local_4598 + v13 + 1160) == v11) goto continue_b20;
                    v13 = v13 + 12;
                } while (((uint64_t)v12 << 2) + ((uint64_t)v12 << 3) != v13);
            }
            v14 = v2->f0x4_32;
            v15 = v14 + 1;
            v2->f0x4_32 = v15;
            *(uint16_u *)((void *)v2 + ((uint64_t)v14 << 1) + 8) = v6;
            v16 = *(uint16_u *)(v10 + 16);
            if (v6 >= *(int64_u *)&local_4598[56]) {
                v17 = v15;
            } else {
                r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)v10;
                *(uint64_u *)&local_4598[40] = (uint16_t)v14;
                v18 = v7;
                v17 = v15;
                v19 = v8;
                v20 = v9;
                do {
                    if (*(uint32_u *)(v18 - 12) != v11) goto continue_b18;
                    v21 = *(uint8_t *)(v18 - 16);
                    if (v21 == 3) {
                        if ((uint8_t)r12 == 0) {
                            *(uint16_u *)((void *)v2 + (*(uint64_u *)&local_4598[40] << 1) + 8) = v19;
                            v16 = *(uint16_u *)v18;
                            r12 = (r12 & 0xffffffffffffff00) | 3;
                        }
                    } else if (v21 == 2) {
                        v22 = v17 + 1;
                        v2->f0x4_32 = v22;
                        *(uint16_u *)((void *)v2 + ((uint64_t)v17 << 1) + 8) = v19;
                        v17 = v22;
                        v16 = v16 | *(uint16_u *)v18;
                    }
                continue_b18:
                    v20 = v20 + 1;
                    v18 = v18 + 24;
                    v19 = v19 + 1;
                } while (v20 < v3);
            }
            v23 = *(uint32_u *)&local_44e8[980];
            v1 = *(uint32_u *)&local_4598[68];
            *(uint32_u *)&local_44e8[980] = v23 + 1;
            v24 = (uint64_t)local_4110 + (uint64_t)v23 * 12;
            *(uint32_u *)v24 = v11;
            *(uint16_u *)(v24 + 4) = v14;
            *(uint16_u *)(v24 + 6) = v17 - v14;
            *(uint16_u *)(v24 + 8) = v16;
        continue_b20:
            v6 = v9;
            v7 = v7 + 24;
            v8 = v8 + 1;
        } while (v6 != v3);
    }
    v25 = *(uint32_u *)&local_44e8[980];
    if (v25 != 0) {
        v26 = *(ptr_u *)&local_4598[48];
        if (v26->f0x396c_32 <= (uint32_t)v1) {
            v27 = NULL;
        } else {
            v27 = *(ptr_u *)(v26->f0x3970_64 + ((uint64_t)(uint32_t)v1 << 3));
        }
        v28 = (struct s_140de74d0_36 *)v26->f0x18_64;
        *(uint64_u *)&local_4598[40] = 0;
        sub_14052a790(v27, v25, 0);
        v29 = *(uint32_u *)&local_44e8[980];
        if (v29 == 0) {
            v27->f0x72_8 = 1;
        } else {
            *(ptr_u *)&local_4598[72] = v27;
            *(uint32_u *)&local_4598[56] = 0;
            *(ptr_u *)&local_4598[80] = v28;
            v30 = 0;
            v31 = v29;
            do {
                v32 = (uint64_t)local_4110 + v30 * 12;
                v33 = *(uint32_u *)v32;
                v34 = (struct s_140de74d0_37 *)sub_144dd0bd0(v33);
                if (v34 == NULL) goto continue_b37;
                v35 = v34->f0xc2_16;
                if ((uint8_t)sub_14501c1a0(v28, v35, (v33 >> 17) & 0x1f) == 0) goto continue_b37;
                v36 = *(uint64_u *)&local_4598[40];
                if (v36 >= 1) {
                    v37 = 0;
                    do {
                        if (*(uint16_u *)(local_4598 + (v37 << 1) + 232) == v35) {
                            v38 = *(ptr_u *)&local_4598[72];
                            goto L_b36;
                        }
                        v37 = v37 + 1;
                    } while ((uint32_t)v36 != v37);
                }
                v38 = *(ptr_u *)&local_4598[72];
                sub_145593400(v28->f0x78_64, v28->f0x80_16, v38, v35);
                v39 = *(uint64_u *)&local_4598[40];
                *(uint16_u *)(local_4598 + ((uint64_t)(uint32_t)v36 << 1) + 232) = v35;
                *(uint64_u *)&local_4598[40] = v39 + 1;
            L_b36:
                v40 = sub_144ef4040(v34);
                v41 = sub_14052a850(v38, v33, v35, (uint8_t)v40, *(uint16_u *)(v32 + 8));
                v42 = *(uint32_u *)&local_4598[56];
                v28 = *(ptr_u *)&local_4598[80];
                *(uint32_u *)&local_4598[56] = v42 + 1;
                v43 = *(uint16_u *)(v32 + 4);
                v44 = (uint64_t)local_2b78 + (uint64_t)v42 * 24;
                *(uint16_u *)v44 = v41;
                v45 = *(uint16_u *)(v32 + 6);
                v31 = *(uint32_u *)&local_44e8[980];
                *(ptr_u *)(v44 + 8) = (void *)v2 + 8 + (v43 << 1);
                *(uint32_u *)(v44 + 16) = v45;
            continue_b37:
                v30 = v30 + 1;
            } while (v30 < v31);
            v46 = *(ptr_u *)&local_4598[72];
            v47 = *(uint32_u *)&local_4598[56];
            v48 = *(uint32_u *)&local_4598[68];
            v46->f0x72_8 = 1;
            if (v47 != 0) {
                v49 = *(ptr_u *)&local_4598[48];
                *(uint64_u *)&local_4598[40] = v48;
                v50 = 0;
                do {
                    *(uint128_t *)local_4518 = 0;
                    *(uint32_u *)&local_4518[24] = 4;
                    *(uint64_u *)&local_4518[32] = 0;
                    *(uint32_u *)&local_4518[8] = 4;
                    v51 = *(uint16_u *)(local_4598 + v50 + 6688);
                    *(uint64_u *)&local_4518[16] = 0x400000010;
                    sub_14501bfa0(v49, *(uint8_t *)(v49->f0x3848_64 + (uint64_t)v48 * 3));
                    v52 = *(ptr_u *)&g_14a210cb0;
                    *(ptr_u *)local_44e8 = v46;
                    *(uint32_u *)&local_44e8[8] = v51;
                    v53 = *(uint128_u *)(local_2b70 + v50);
                    *(ptr_u *)local_4538 = local_44e8;
                    *(ptr_u *)&local_4538[8] = (void *)sub_145344430;
                    *(ptr_u *)&local_4538[16] = (void *)sub_1455c8a30;
                    *(ptr_u *)&local_4538[24] = (void *)sub_144e89130;
                    *(uint128_u *)&local_44e8[16] = v53;
                    *(ptr_u *)&local_44e8[32] = v49;
                    *(uint32_u *)&local_44e8[40] = v48;
                    sub_1400548c0(v52, local_453c, local_4538, local_4518);
                    v50 = v50 + 24;
                } while (((uint64_t)v47 << 3) + ((uint64_t)v47 << 4) != v50);
                v54 = *(uint64_u *)&local_4598[40];
                v55 = *(ptr_u *)&local_4598[48];
                sub_145350d00(v55, *(uint8_t *)(v55->f0x3848_64 + v54 * 3));
                return;
            }
            v1 = v48;
        }
        v54 = (uint32_t)v1;
        v55 = *(ptr_u *)&local_4598[48];
        sub_145350d00(v55, *(uint8_t *)(v55->f0x3848_64 + v54 * 3));
        return;
    }
    v55 = *(ptr_u *)&local_4598[48];
    v54 = (uint32_t)v1;
    sub_145350d00(v55, *(uint8_t *)(v55->f0x3848_64 + v54 * 3));
    return;
}
