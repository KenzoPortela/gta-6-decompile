#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f24870.h"
#include "unsorted/140001000.h"
#include "unsorted/140040580.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401ea900.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14031ff90.h"
#include "unsorted/1403aab20.h"
#include "unsorted/14041fe20.h"
#include "unsorted/140440700.h"
#include "unsorted/140975e60.h"
#include "unsorted/140d68b20.h"
#include "unsorted/140d69510.h"
#include "unsorted/141256450.h"
#include "unsorted/14154b3c0.h"
#include "unsorted/141fdb850.h"
#include "unsorted/142132af0.h"
#include "unsorted/1424aeb70.h"
#include "unsorted/142c2b7f0.h"
#include "unsorted/144992170.h"
#include "unsorted/144d94c00.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450ad140.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/145272f60.h"
#include "unsorted/1452d9960.h"
#include "unsorted/1455db8cc.h"

void sub_140f24870(struct class_1465cf120 *a1, struct s_140f24870_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v14, v19, v23, v35, v38, v42, v44, v46, v81, v83;
    uint64_t v3, v5, v9, v17, v18, v40, v48, v49, v58, v60, v61, v63, v65, v79, v82, v84;
    void *v6, *v7, *v10, *v47, *v62;
    struct s_140f24870_35 *v8, *v39;
    uint128_t v11, v22, v27, v31, v68, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    struct s_140f24870_36 *v12, *v25, *v29, *v53, *v59;
    struct s_144db7a60_0 *v13, *v45, *v80;
    struct s_140066b50_0 *v15;
    struct s_140f24870_38 *v16, *v26, *v54;
    uint8_t v20, v21, v24, v32, v34, v37, v41, v43, v50, v51, v52, v57, v64;
    float v28, v55, v56, v66, v67, v69, v85;
    bool v30, v33;
    struct s_140f24870_39 *v36;
    uint8_t local_e5;
    uint8_t local_e4;
    uint8_t local_e3[2];
    uint8_t local_e1[9];
    uint8_t local_d8[12];
    uint32_t local_cc;

    v1 = a2->f0x190_32;
    if (a1->f0xa0_64 == 0) {
        a1->f0xa8_64 = 0;
        sub_144d94c00(a2);
        v2 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
        v3 = sub_1451cada0(v2);
        if (v3 != 0) {
            sub_142c2ea50(v3 + 5968);
        }
    } else {
        v4 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
        v5 = sub_1451cada0(v4);
        if (v5 == 0) {
            *(uint32_u *)&local_d8[8] = 0;
        } else {
            v6 = (void *)(v5 + 5968);
            sub_14041fe20(v6);
            *(uint32_u *)&local_d8[8] = (uint32_t)sub_142c2eee0(v6);
        }
        local_e4 = a4;
        local_e5 = a3;
        if (a3 != 0) {
            v7 = (void *)a2->f0x70_64;
            if (v7 != NULL) {
                v8 = (struct s_140f24870_35 *)a1->f0xa0_64;
                if (v8 != v7 || (v8->f0x11_8 & 8) != 0) {
                    v9 = a2->f0x78_64;
                    a1->f0xa8_64 = v9;
                    a1->f0xb0_64 = v9;
                    a1->f0xc8_8 = a2->f0x484_8;
                }
            }
        }
        v10 = (void *)a1 + 144;
        local_cc = 0x7f7fffff;
        *(uint8_t *)local_e3 = 0;
        v11 = a1->f0xc0_32;
        v12 = (struct s_140f24870_36 *)a1->f0xa8_64;
        *(ptr_u *)&local_e1[1] = v10;
        sub_1403aab20(v10, a2, v12, v11, &local_cc, local_e3);
        v13 = (struct s_144db7a60_0 *)a1->f0x10_64;
        v14 = *(uint32_u *)(sub_144db7a60(v13) + 156);
        v15 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(v14));
        v16 = (struct s_140f24870_38 *)a1->f0xb0_64;
        v17 = sub_142132af0(sub_144db7a60(v13), v15, v16, (void *)a1 + 202, (void *)a1 + 188, (void *)a1 + 209);
        v18 = (uint32_t)v17;
        if ((uint8_t)v17 == 0) {
            a1->f0xd1_8 = 0;
        }
        v19 = a1->f0xbc_32;
        if (v19 == 0) {
            v20 = local_e4;
            v21 = 0;
        } else {
            v20 = local_e4;
            if (v19 > *(uint32_u *)&g_14abbef40) {
                v21 = 1;
            } else {
                a1->f0xbc_32 = 0;
                v21 = 0;
                v18 = (v18 & 0xffffffffffffff00) | 1;
            }
        }
        v22 = a2->f0x39c_32;
        v23 = a2->f0x3a0_32;
        v24 = a1->f0xc8_8;
        v25 = (struct s_140f24870_36 *)a1->f0xa8_64;
        v26 = (struct s_140f24870_38 *)a1->f0xb0_64;
        *(uint8_t *)&local_e3[1] = a2->f0x484_8;
        v27 = sub_140d69510(a1, v26, v25, v22, v23, v1, v24, (void *)a1 + 200, 1);
        a1->f0xc0_32 = v27;
        v28 = as_f32(local_cc);
        if (v28 != 3.4028235e38f) {
            v29 = (struct s_140f24870_36 *)a1->f0xa8_64;
            v27 = sub_140d69510(a1, a1->f0xb0_64, v29, a2->f0x39c_32, a2->f0x3a0_32, v28, a1->f0xc8_8, local_d8, 0);
        } else {
            v29 = (struct s_140f24870_36 *)a1->f0xa8_64;
        }
        v30 = v29 == NULL;
        if (v30) {
            v31 = 0;
        } else {
            v31 = v_fmul32x4((uint128_t)v29->f0x10_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        }
        a2->f0x48f_8 = 0;
        v32 = a1->f0xcc_8;
        v33 = v20 == 0;
        if (!v33) {
            a1->f0xcc_8 = 0;
        }
        if (v30) {
            v34 = 0;
        } else {
            v34 = (uint8_t)sub_145272f60((void *)v29 + 24, 0, 7);
        }
        if (a2->f0x486_8 == 0) {
            v35 = a2->f0x100_32;
            v36 = (struct s_140f24870_39 *)a2->f0x340_64;
            if (v36 == NULL || ((v35 == 0x2a680852) | (v35 == 0xe6dcf84c)) == 0) {
                v37 = 0;
            } else if ((uint8_t)sub_141257d60(v36->f0x18_64, v36->f0x20_32, 0, 6) == 0) {
                v37 = 0;
            } else {
                v38 = *(uint32_u *)&g_147c24d40 + 6;
                v37 = !((*(uint32_u *)((void *)a2 + ((uint64_t)(v38 >> 5) << 2) + 136) >> (v38 & 0x1f)) & 1);
            }
        } else {
            v37 = 0;
        }
        v39 = (struct s_140f24870_35 *)a1->f0xa0_64;
        if (v39 == NULL) {
            v40 = 0;
        } else {
            v40 = ((uint64_t)v39 & 0xffffffffffffff00) | ((v39->f0x11_8 & 2) >> 1);
        }
        v41 = local_e5;
        v42 = (v40 & 0xffffffffffffff00) | v41;
        v43 = v42;
        if ((v21 | (uint8_t)v40 | v41) == 0) {
            v44 = (v40 & 0xffffffffffffff00) | a2->f0x494_8;
            if (v33) {
                *(uint32_u *)local_d8 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)local_d8 = 0;
                }
                v45 = (struct s_144db7a60_0 *)a1->f0x10_64;
                v46 = *(uint32_u *)(sub_144db7a60(v45) + 156);
                if ((uint8_t)sub_1452d9960(v46, 6, local_d8) != 0) {
                    v47 = *(ptr_u *)&local_e1[1];
                    a2->f0x494_8 = 0;
                    a1->f0xcf_8 = 0;
                    v48 = 0;
                    goto L_b77;
                }
                v49 = sub_141fdb850(sub_144db7a60(v45));
                if (((v32 | (uint8_t)v49) & 1) != 0) {
                    v42 = (v49 & 0xffffffffffffff00) | ((uint8_t)v49 ^ 1);
                    v43 = local_e5;
                    goto L_b39;
                }
                v43 = local_e5;
                v50 = ((uint8_t)v18 ^ 1) | v34;
                if (v50 == 1) {
                    v44 = v44;
                    goto L_b43;
                }
            } else {
                v51 = ~(uint8_t)v18 | v34;
                if ((v51 & (v32 ^ 1)) != 0) goto L_b43;
            }
            v47 = *(ptr_u *)&local_e1[1];
            v52 = 0;
            a2->f0x494_8 = 0;
            goto L_b62;
        L_b43:
            v47 = *(ptr_u *)&local_e1[1];
            if (*(uint8_t *)local_e3 != 0) {
                v52 = 0;
                a2->f0x494_8 = 0;
                goto L_b62;
            }
            if ((v34 | v37 | ((uint8_t)*(uint32_u *)&local_d8[8] ^ 1)) == 0) {
                if ((uint8_t)v44 != 0) {
                    v52 = 0;
                    a2->f0x494_8 = 0;
                    goto L_b62;
                }
                v52 = (uint32_t)(v_fcmp_olt32x4(v27, v31) | v_fcmp_olt32x4(v_shuffle32x4(v31, v31, 1, 1, 3, 3), v27));
                a2->f0x494_8 = 0;
                goto L_b62;
            }
            v53 = (struct s_140f24870_36 *)a1->f0xa8_64;
            if (((v53 == NULL) | v37) == 0) {
                if (1.0f > as_f32((uint32_t)sub_1450ad140(sub_1401ebf40(a1->f0x10_64), v53))) {
                    v43 = local_e5;
                    v52 = 0;
                    a2->f0x494_8 = 0;
                    goto L_b62;
                }
            }
            v54 = (struct s_140f24870_38 *)a1->f0xb0_64;
            if (v54 == NULL) {
                a2->f0x494_8 = 0;
                a1->f0xcf_8 = 0;
                goto L_b76;
            }
            if ((v37 | (uint8_t)v44) != 0) {
                a2->f0x494_8 = 0;
                a1->f0xcf_8 = 0;
                goto L_b76;
            }
            v52 = 1;
            v55 = 0.017453292f * v54->f0x14_f32;
            v56 = 0.017453292f * v54->f0x10_f32;
            a2->f0x494_8 = 0;
            if (v56 > as_f32((uint32_t)v27)) {
                v43 = local_e5;
                goto L_b62;
            }
            v43 = local_e5;
            if (as_f32((uint32_t)v27) > v55) goto L_b62;
            a1->f0xcf_8 = 0;
            v48 = 0;
            goto L_b77;
        }
    L_b39:
        v47 = *(ptr_u *)&local_e1[1];
        a2->f0x494_8 = 0;
        if ((uint8_t)v42 != 0) {
            v52 = 0;
            goto L_b62;
        }
        a1->f0xcf_8 = 0;
    L_b76:
        v48 = 0;
    L_b77:
        sub_140440700(v47, a2, a1->f0xa8_64, v48);
        goto L_140f24ed9;
    L_b62:
        if (*(uint8_t *)local_e3 == 0) {
            sub_1403ab070(*(uint64_u *)v47, a2, 0);
        }
        a1->f0xcf_8 = 0;
        if (v43 == 0) {
            v57 = 0;
        } else {
            v58 = a2->f0x70_64;
            v57 = v58 != a1->f0xa0_64;
        }
        a1->f0xcb_8 = v57;
        *(uint64_u *)local_d8 = 0;
        *(uint8_t *)local_e1 = 0;
        v59 = (struct s_140f24870_36 *)sub_1401ebae0(a1, a2, a1->f0xc0_32, a1->f0xa8_64, local_d8, local_e1);
        a1->f0xcf_8 = 1;
        sub_14154b3c0(a2);
        if (*(uint8_t *)local_e1 == 1) {
            if (v34 == 0) {
                if ((int32_t)sub_140976140(a1->f0xb8_32) < 350) {
                    v60 = 0;
                    sub_140440700(v47, a2, a1->f0xa8_64, v60);
                    goto L_140f24ed9;
                }
            }
            a1->f0xb8_32 = *(uint32_u *)&g_14abbef40;
        }
        if (v59 == NULL) {
            v61 = 0;
            sub_140440700(v47, a2, a1->f0xa8_64, v61);
        } else if (local_e4 != 0 || (uint64_t)v59 == a1->f0xa8_64) {
            a1->f0xa8_64 = (uint64_t)v59;
            a1->f0xb0_64 = *(uint64_u *)local_d8;
            v62 = (void *)a2->f0x78_64;
            sub_1400afd20(a2, v62);
            a2->f0x485_8 = *(uint8_t *)&local_e3[1];
            sub_1424aeb70(a2, v59);
            if (v62 != NULL) {
                v63 = sub_145272f60(v62 + 24, 4, 2);
                if ((uint8_t)v63 != (uint8_t)sub_145272f60((void *)v59 + 24, 4, 2)) {
                    a2->f0x4a6_8 = 1;
                }
            }
            v64 = v52 & 1;
            if (v64 == 0) {
                v65 = 0x7f7fffff;
            } else {
                v66 = a1->f0xc0_f32;
                v67 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v66), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v68 = fmodf(v67 + v66, 6.2831855f);
                v69 = as_f32((uint32_t)v68) - v67;
                v70 = (uint32_t)v_select32x4(insert128(v68, (uint32_t)-(int32_t)(v69 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v68, as_u32(v69), 0, 32));
                v71 = v_fsub32x4(v31, v_shuffle32x4(v70, v70, 0, 0, 0, 0));
                v72 = v_select32x4(v_fcmp_ole32x4(0, v71), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                v73 = v_fadd32x4(v72, v71);
                v74 = fmodf(v73, 6.2831855f);
                v75 = v_fsub32x4(v_shuffle32x4(v74, as_u128(fmodf(v_shuffle32x4(v73, v73, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v72);
                v76 = v_select32x4(v_fcmp_ole32x4(v75, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v75);
                v77 = v_fmax_x86_32x4(v76 ^ u128(0x8000000080000000, 0x8000000080000000), v76);
                v78 = (uint32_t)v_fcmp_olt32x4(v77, v_shuffle32x4(v77, v77, 1, 1, 3, 3));
                v65 = v_select32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v31, 0xbf800000, 0, 4, 2, 3), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31, 5, 1, -1, -1));
            }
            a2->f0x48f_8 = v64;
            a2->f0x3b4_64 = v65;
            v79 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_140440700(v47, a2, a1->f0xa8_64, v79);
        } else {
            v80 = (struct s_144db7a60_0 *)a1->f0x10_64;
            v81 = *(uint32_u *)(sub_144db7a60(v80) + 156);
            if ((uint8_t)sub_1449923b0(v81) != 0) {
                v82 = 0;
                sub_140440700(v47, a2, a1->f0xa8_64, v82);
            } else {
                v83 = *(uint32_u *)(sub_144db7a60(v80) + 156);
                *(uint8_t *)(sub_144e371c0(v83) + 98) = 1;
                a1->f0xcc_8 = 1;
                v84 = 0;
                sub_140440700(v47, a2, a1->f0xa8_64, v84);
            }
        }
    }
L_140f24ed9:
    v85 = a1->f0xc4_f32;
    if (v85 == 3.4028235e38f) {
        a1->f0xc4_32 = v1;
    }
    sub_140d68c70(a1, a2, a2, v1); return;
}
