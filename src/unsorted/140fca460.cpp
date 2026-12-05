#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fca460.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040120.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/1400f2130.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a2310.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401d89d0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140300830.h"
#include "unsorted/140329f40.h"
#include "unsorted/1406d2d80.h"
#include "unsorted/1406d3150.h"
#include "unsorted/1408b9320.h"
#include "unsorted/1409379e0.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140b5f990.h"
#include "unsorted/140b86340.h"
#include "unsorted/140c67960.h"
#include "unsorted/140c69130.h"
#include "unsorted/140e68dc0.h"
#include "unsorted/140fc9ff0.h"
#include "unsorted/140fca020.h"
#include "unsorted/14101e4d0.h"
#include "unsorted/141234b60.h"
#include "unsorted/1418575c0.h"
#include "unsorted/141897770.h"
#include "unsorted/141d88b40.h"
#include "unsorted/141e249a0.h"
#include "unsorted/142557530.h"
#include "unsorted/14256f930.h"
#include "unsorted/143789ca0.h"
#include "unsorted/1437a0200.h"
#include "unsorted/1437a02d0.h"
#include "unsorted/143c8b6d0.h"
#include "unsorted/14439d160.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f874e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fde390.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1450975b0.h"
#include "unsorted/145097680.h"
#include "unsorted/1450976b0.h"
#include "unsorted/1450976f0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145560970.h"
#include "unsorted/1456f80b0.h"
#include "unsorted/145722720.h"
#include "unsorted/145727950.h"
#include "unsorted/145727e40.h"
#include "unsorted/145744940.h"
#include "unsorted/145791040.h"
#include "unsorted/1457d2110.h"
#include "unsorted/1458d14b0.h"
#include "unsorted/145953540.h"
#include "unsorted/1459a9cc0.h"
#include "unsorted/145b6e460.h"
#include "unsorted/145bb53e0.h"
#include "unsorted/145ef3d30.h"
#include "unsorted/145ef3f00.h"

int32_t class_146509520::vf18(struct s_1406d2d80_0 *a2, uint32_t a3)
{
    uint64_t rbx;
    void *v1;
    uint16_t v2, v5;
    struct s_140fca460_32 *v3;
    struct s_140fca460_33 *v4;
    uint64_t v6, v7;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a3 != 1) {
            return 0;
        }
        if ((uint8_t)sub_140fca0d0(((struct class_146505a00 *)(this)), a2, 1) != 0) {
            if (__builtin_expect(!!((a2->f0x110_8 & 0x20) == 0), 1)) {
                v1 = (void *)this->f0x30_64;
                if ((int32_t)VCALL(v1, 8)(v1, a2)   < 0) {
                    return 0;
                }
            }
            return (rbx & 0xffffffffffffff00) | 1;
        }
    } else {
        if ((uint8_t)((struct class_1465065a0 *)(this))->sub_140fca6f0(a2) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140fca0d0(((struct class_146505a00 *)(this)), a2, 0) == 0) {
            return 0;
        }
        v2 = this->f0x70_16;
        v3 = (struct s_140fca460_32 *)a2->f0x0_64;
        if (v2 != 0) {
            v4 = (struct s_140fca460_33 *)v3->f0x8a0_64;
            if (v4 != NULL) {
                if ((uint8_t)sub_140fca570(((void *)(v4->f0x68_64)), v4->f0x70_16, ((void *)(this->f0x68_64)), v2) == 0) {
                    return 0;
                }
            }
        }
        if ((uint8_t)sub_14189b4e0(v3->f0x8c4_32, this->f0x64_32) == 0) {
            return 0;
        }
        v5 = this->f0x58_16;
        if (v5 != 0) {
            v6 = 0;
            for (;;) {
                v7 = sub_145727950(((struct s_140005030_32 *)(*(uint64_u *)(this->f0x50_64 + (v6 << 3)))), a2);
                if ((((uint64_t)v5 - 1 == v6) | (uint8_t)v7) != 0) {
                    return v7;
                }
                v6 = v6 + 1;
            }
        }
    }
    return 0;
}

int8_t sub_140fca570(void *a1, uint16_t a2, void *a3, uint16_t a4)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(a4 == 0), 1)) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = a3;
    do {
        v2 = *(uint32_u *)v1;
        v3 = 0;
        do {
            if (*(uint32_u *)(((char *)(a1)) + v3) == v2) {
                return 1;
            }
            v3 = v3 + 4;
        } while ((uint32_t)a2 << 2 != v3);
        v1 = ((char *)(v1)) + 4;
    } while ((uint64_t)v1 != (uint64_t)a3 + ((uint64_t)a4 << 2));
    return 0;
}

int32_t class_146509800::vf8(struct s_140fca5c0_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5;
    struct s_140fca5c0_35 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_38;
    uint128_t local_28;

    v1 = this->vt->vf7(this);
    if (__builtin_expect(!!((int32_t)v1 > (int32_t)a2->f0x118_32), 1)) {
        return 1;
    }
    v2 = this->vt->vf7(this);
    if (__builtin_expect(!!((uint32_t)v2 != a2->f0x118_32), 1)) {
        v3 = 0xffffffff;
    } else {
        v4 = this->f0xc_32;
        if (v4 == 0) {
            return 1;
        }
        v5 = a2->f0x11c_32;
        if (v5 == 0) {
            return 1;
        }
        if (v4 == v5) {
            return 0;
        }
        local_28 = 0;
        local_38 = 0;
        if ((uint8_t)sub_140aaa700(*(uint64_u *)(((char *)(sub_144fa1050(*(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 2192) + 156)))) + 8), v4, &local_28) == 0) {
            return 0xffffffff;
        }
        v6 = (struct s_140fca5c0_35 *)sub_144fa1050(*(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 2192) + 156));
        if ((uint8_t)sub_140aaa700(v6->f0x8_64, a2->f0x11c_32, &local_38) == 0) {
            return 0xffffffff;
        }
        v7 = *(uint128_t *)(a2->f0x0_64 + 2176);
        v8 = v_fsub32x4(local_28, v7);
        v9 = v_fsub32x4(local_38, v7);
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (__builtin_expect(!!(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) == 0), 1)) {
            return 0xffffffff;
        }
        v3 = 1;
    }
    return v3;
}

int32_t class_1465065a0::sub_140fca6f0(struct s_1406d2d80_0 *a2)
{
    uint64_t rsi;
    struct s_140fca6f0_32 *v1;
    uint32_t v2, v7, v9, v10, v11, v14;
    struct s_140fca6f0_34 *v3;
    struct s_140fca6f0_35 *v4;
    uint64_t v5;
    struct s_140fca6f0_36 *v6;
    struct s_140fca6f0_37 *v8;
    void *v12;
    struct s_140fca6f0_38 *v13;
    uint8_t local_40[8];
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_140fca6f0_32 *)this->f0x40_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a2->f0x0_64 + 2192)));
    if (v1->f0x4_32 == 0 && v1->f0x0_32 == 0) {
        return v2;
    }
    v4 = (struct s_140fca6f0_35 *)sub_1401a2310(v3->f0x9c_32);
    this->vt->vf26__purecall(this, &local_38);
    sub_145727e40(local_40, a2, v1, ((uint64_t)(&local_38)));
    if (v4 == NULL || *(uint32_u *)local_40 == 0 || *(uint32_u *)&local_40[4] == 0) {
        return 0;
    }
    v5 = *(uint64_u *)local_40;
    v6 = (struct s_140fca6f0_36 *)sub_145b6e460(v4, v5);
    if (v6 == NULL) {
        return 0;
    }
    a2->f0x180_8 = a2->f0x180_8 | 1;
    a2->f0x100_64 = v5;
    a2->f0xf8_64 = (uint64_t)v1;
    if (v6->f0x8_32 != 3) {
        return v2;
    }
    v7 = v6->f0xa8_32;
    if (v7 == 0x1ffff) {
        return v2;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v7 ^ v10) > 0x1ffff || (v11 = v8->f0x30_32, (v10 & v11) != v11)) {
        return v2;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return v2;
    }
    v13 = (struct s_140fca6f0_38 *)sub_144f1b9b0(*(uint16_u *)(((char *)(v12)) + v9 * v8->f0x8_32 + 76));
    if (v13 == NULL) {
        return v2;
    }
    if (v13->f0x90_32 == 0) {
        return v2;
    }
    sub_14378adc0(((struct class_14650a270 *)(v4->f0x28_64)), &local_38, v6);
    v14 = local_38;
    local_34 = v14;
    if ((uint8_t)sub_14439d160(v13->f0x90_32, v13->f0xe9_8, &local_34) != 0) {
        a2->f0x114_32 = v14;
        return v2;
    }
    return 0;
}

int32_t class_14650a610::vf17(struct s_140fca880_1 *a2)
{
    uint64_t r13;
    uint64_t v1, v3, v7, v8, v9, v11, v16, v19, v25, v26, v27, v29, v33, v35, v36, v37, v39, v42, v44,
        v45, v46, v48, v55, v57, v66, v68, v69, v74, v76, v77, v78, v80, v88, v90, v92, v93, v95, v105,
        v108, v115, v134, v135, v141, v142, v145, v152, v160, v168;
    uint32_t v2, v5, v13, v15, v18, v21, v22, v52, v53, v64, v65, v67, v73, v84, v86, v102, v104, v106,
        v107, v110, v111, v112, v113, v116, v117, v118, v119, v121, v126, v127, v128, v130, v131, v132,
        v138, v139, v143, v144, v147, v148, v151, v155, v156, v159, v164, v165, v166;
    uint8_t v4, v60, v62, v72, v120, v123, v124, v162, v167;
    struct s_140fca880_33 *v6;
    bool v10, v28, v38, v47, v70, v79, v83, v94, v97, v114, v133;
    void *v12, *v30, *v40, *v49, *v51, *v56, *v58, *v59, *v61, *v81, *v85, *v87, *v96, *v99, *v100, *v101,
        *v103, *v109, *v122, *v125, *v129, *v137, *v146, *v161;
    struct s_140c67ab0_0 *v14;
    struct s_140fca880_32 *v17, *v150, *v163;
    struct s_140fca880_35 *v20;
    struct s_145302dc0_1 *v23;
    struct s_140fca880_36 *v24;
    struct s_14256f930_0 *v31;
    struct s_145560970_0 *v32;
    struct s_140fca880_37 *v34;
    struct s_145560970_0 *v41;
    struct s_140fca880_38 *v43;
    struct s_145560970_0 *v50;
    struct s_1437a02e0_1 *v54;
    struct s_140fca880_39 *v63;
    int32_t v71;
    struct s_140fca880_42 *v75;
    struct s_140fca880_40 *v82;
    struct s_140fca880_41 *v89;
    struct s_1418575c0_0 *v91;
    struct s_140fca880_43 *v98;
    struct s_140fca880_44 *v136;
    struct s_145744940_1 *v140;
    struct s_140c67ab0_0 *v149;
    struct s_140fca880_34 *v153;
    struct s_145302dc0_1 *v154, *v157, *v158;
    uint8_t local_e28[48];
    uint8_t local_df8[12];
    uint8_t local_dec[4];
    uint8_t local_de8[16];
    uint8_t local_dd8[40];
    uint8_t local_db0[32];
    uint8_t local_d90[32];
    uint8_t local_d70[8];
    uint8_t local_d68[1024];
    uint8_t local_968[16];
    uint8_t local_958[2328];

    *(uint64_u *)local_d70 = 128;
    this->vt->vf7(this, local_d70);
    ((void (*)(FD_ANYARGS))sub_141d88b40)((uint8_t)this->f0x30_32, a2, local_d70,   &v1);
    v2 = this->f0x30_32;
    v3 = (r13 & 0xffffffffffffff00) | 2;
    *(uint32_u *)&local_e28[32] = v2;
    if (((uint8_t)v2 & 0x40) == 0 || (int8_t)a2->f0x110_8 < 0) {
        v4 = v2;
    } else {
        v5 = (v2 & 0xc) | (*(uint32_u *)(a2->f0x0_64 + 2228) & 0x20000);
        if (v5 == 0) {
            v6 = ((struct s_140fca880_33 *)(*(ptr_u *)&g_148fe2ff8));
            v7 = v6->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v7 == 0x1fffe), 1)) {
                    v4 = *(uint32_u *)&local_e28[32];
                    v1 = v7;
                    goto L_b9;
                }
                v8 = (uint64_t)(uint32_t)v7 << 2;
                v9 = v6->f0x20_64;
                v10 = v7 == v9;
                v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
                if (v7 != v9) {
                    v7 = v10 ? v7 : v9;
                } else {
                    break;
                }
            }
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v11 = v6->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
            v1 = v6->f0x0_64;
            v12 = (void *)(v6->f0x8_32 * (uint32_t)v7 + v1);
            if (v1 == 0 || v6->f0x18_64 == 0) {
                if (v1 == 0) {
                    v4 = *(uint32_u *)&local_e28[32];
                    goto L_b9;
                }
            } else {
                sub_14004c030(((struct class_146628a10 *)(v6)), v12);
            }
            sub_145ef3d30(((struct s_145ef3d30_0 *)(v12)));
            v13 = *(uint32_u *)&local_d70[4];
            if (*(uint32_u *)v12 < v13) {
                sub_145791040(((struct s_140a7ac70_2 *)(v12)), v13);
            }
            *(uint64_u *)local_df8 = 0;
            *(ptr_u *)&local_968[8] = local_958;
            *(uint64_u *)local_968 = 3;
            sub_1456f80b0(((struct s_1437a05c0_0 *)(local_968)));
            v14 = ((struct s_140c67ab0_0 *)(*(ptr_u *)&local_968[8]));
            v15 = *(uint32_u *)&local_968[4];
            if (v15 != 0) {
                v16 = (uint64_t)v15 * 776;
                do {
                    v17 = (struct s_140fca880_32 *)a2->f0x0_64;
                    v18 = v17->f0x6e0_32;
                    v19 = (uint64_t)v18 & 0x1ffff;
                    if (__builtin_expect(!!(v19 != 0x1ffff), 0)) {
                        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                        if (v20 != NULL) {
                            v21 = v20->f0x30_32;
                            v22 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                            if ((((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0) {
                                v23 = (struct s_145302dc0_1 *)((uint32_t)v19 * v20->f0x8_32 + v20->f0x0_64);
                                goto continue_b55;
                            }
                        }
                    }
                    v23 = NULL;
                continue_b55:
                    sub_140c67ab0(v14, ((struct s_1400016d0_33 *)(v17->f0x890_64)), v23);
                    sub_145744940(((struct s_140a22620_33 *)(v14)), ((struct s_140c67ab0_0 *)(a2->f0xf0_64)));
                    v14 = ((struct s_140c67ab0_0 *)(((char *)((void *)v14)) + 776));
                    v16 = v16 - 776;
                } while (v16 != 0);
                v14 = ((struct s_140c67ab0_0 *)(*(ptr_u *)&local_968[8]));
            }
            v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
            *(ptr_u *)local_de8 = v12;
            *(ptr_u *)&local_de8[8] = v14;
            v25 = v24->f0x20_64;
            for (;;) {
                if ((uint32_t)v25 == 0x1fffe) break;
                v26 = (uint64_t)(uint32_t)v25 << 2;
                v27 = v24->f0x20_64;
                v28 = v25 == v27;
                v24->f0x20_64 = v28 ? (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000) : v27;
                if (v25 == v27) {
                    v24->f0x10_32 = v24->f0x10_32 + 1;
                    v29 = v24->f0x28_64 + v26;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | v24->f0x30_32;
                    v30 = (void *)v24->f0x0_64;
                    if (v30 == NULL) break;
                    v31 = ((struct s_14256f930_0 *)(((char *)(v30)) + v24->f0x8_32 * (uint32_t)v25));
                    if (v24->f0x18_64 != 0) {
                        sub_14004c030(v24, v31);
                    }
                    sub_14256f930(v31, 2, 1);
                    v32 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                    *(ptr_u *)local_df8 = v31;
                    *(uint64_u *)&local_dd8[8] = 12;
                    *(uint32_u *)&local_dd8[24] = 4;
                    *(uint64_u *)&local_dd8[32] = 0;
                    *(uint64_u *)&local_dd8[16] = 0x500000010;
                    *(ptr_u *)local_db0 = local_de8;
                    *(ptr_u *)&local_db0[8] = (void *)sub_1437a0200;
                    *(ptr_u *)&local_db0[16] = (void *)sub_1459aa0d0;
                    *(ptr_u *)local_dd8 = v31;
                    *(ptr_u *)&local_db0[24] = (void *)sub_145955790;
                    sub_1400548c0(v32, local_dec, ((struct s_1400548c0_2 *)(local_db0)), ((struct s_1400548c0_3 *)(local_dd8)));
                    v33 = *(uint64_u *)&local_968[8] + 776;
                    *(ptr_u *)local_de8 = v12;
                    *(uint64_u *)&local_de8[8] = v33;
                    if (v31 == NULL) {
                        v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
                        v35 = v34->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v35 == 0x1fffe) break;
                            v36 = (uint64_t)(uint32_t)v35 << 2;
                            v37 = v34->f0x20_64;
                            v38 = v35 == v37;
                            v34->f0x20_64 = v38 ? (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000) : v37;
                            if (v35 == v37) {
                                v34->f0x10_32 = v34->f0x10_32 + 1;
                                v39 = v34->f0x28_64 + v36;
                                *(uint32_u *)v39 = *(uint32_u *)v39 | v34->f0x30_32;
                                v40 = (void *)v34->f0x0_64;
                                if (v40 == NULL) break;
                                v31 = ((struct s_14256f930_0 *)(((char *)(v40)) + v34->f0x8_32 * (uint32_t)v35));
                                if (v34->f0x18_64 != 0) {
                                    sub_14004c030(v34, v31);
                                }
                                sub_14256f930(v31, 2, 1);
                                *(ptr_u *)local_df8 = v31;
                                goto L_b76;
                            }
                            v35 = v38 ? v35 : v37;
                        }
                        __trap("bp");
                    }
                L_b76:
                    v41 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                    *(uint64_u *)&local_dd8[8] = 12;
                    *(uint32_u *)&local_dd8[24] = 4;
                    *(uint64_u *)&local_dd8[32] = 0;
                    *(uint64_u *)&local_dd8[16] = 0x500000010;
                    *(ptr_u *)local_db0 = local_de8;
                    *(ptr_u *)&local_db0[8] = (void *)sub_1437a0200;
                    *(ptr_u *)&local_db0[16] = (void *)sub_1459aa0d0;
                    *(ptr_u *)local_dd8 = v31;
                    *(ptr_u *)&local_db0[24] = (void *)sub_145955790;
                    sub_1400548c0(v41, local_dec, ((struct s_1400548c0_2 *)(local_db0)), ((struct s_1400548c0_3 *)(local_dd8)));
                    v42 = *(uint64_u *)&local_968[8] + 1552;
                    *(ptr_u *)local_de8 = v12;
                    *(uint64_u *)&local_de8[8] = v42;
                    if (v31 == NULL) {
                        v43 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
                        v44 = v43->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v44 == 0x1fffe) break;
                            v45 = (uint64_t)(uint32_t)v44 << 2;
                            v46 = v43->f0x20_64;
                            v47 = v44 == v46;
                            v43->f0x20_64 = v47 ? (*(uint32_u *)(v43->f0x28_64 + v45) & 0x1ffff) | (v44 & 0xffffffff00000000) : v46;
                            if (v44 == v46) {
                                v43->f0x10_32 = v43->f0x10_32 + 1;
                                v48 = v43->f0x28_64 + v45;
                                *(uint32_u *)v48 = *(uint32_u *)v48 | v43->f0x30_32;
                                v49 = (void *)v43->f0x0_64;
                                if (v49 == NULL) break;
                                v31 = ((struct s_14256f930_0 *)(((char *)(v49)) + v43->f0x8_32 * (uint32_t)v44));
                                if (v43->f0x18_64 != 0) {
                                    sub_14004c030(v43, v31);
                                }
                                sub_14256f930(v31, 2, 1);
                                *(ptr_u *)local_df8 = v31;
                                goto L_b85;
                            }
                            v44 = v47 ? v44 : v46;
                        }
                        __trap("bp");
                    }
                L_b85:
                    v50 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                    *(uint64_u *)&local_dd8[8] = 12;
                    *(uint32_u *)&local_dd8[24] = 4;
                    *(uint64_u *)&local_dd8[32] = 0;
                    *(uint64_u *)&local_dd8[16] = 0x500000010;
                    *(ptr_u *)local_db0 = local_de8;
                    *(ptr_u *)&local_db0[8] = (void *)sub_1437a0200;
                    *(ptr_u *)&local_db0[16] = (void *)sub_1459aa0d0;
                    *(ptr_u *)local_dd8 = v31;
                    *(ptr_u *)&local_db0[24] = (void *)sub_145955790;
                    sub_1400548c0(v50, local_dec, ((struct s_1400548c0_2 *)(local_db0)), ((struct s_1400548c0_3 *)(local_dd8)));
                    v51 = ((char *)(v12)) + 4;
                    v52 = *(uint32_u *)v51;
                    *(ptr_u *)&local_e28[40] = ((char *)((void *)a2)) + 16;
                    v3 = 0x1459aa002;
                    v53 = 0;
                    do {
                        if (v52 == 0) {
                            *(uint32_u *)&local_e28[36] = 0;
                            v54 = NULL;
                        } else {
                            *(uint32_u *)&local_e28[36] = 0;
                            v55 = 0;
                            v54 = NULL;
                            do {
                                v56 = ((char *)(v12)) + 8;
                                v57 = v55 << 3;
                                v58 = *(ptr_u *)(*(uint64_u *)v56 + v57);
                                if (v58 == NULL) goto continue_b97;
                                v59 = ((char *)(v58)) + 416;
                                v60 = *(uint8_t *)v59;
                                if ((uint32_t)((uint64_t)v60 - 1) > 1) {
                                    if (v60 != 3) goto continue_b97;
                                    v61 = ((char *)(v58)) + 32;
                                    sub_141234b60(((struct s_141234b60_0 *)(*(uint64_u *)&local_e28[40])), ((struct s_141234b60_1 *)(v61)));
                                    v62 = *(uint8_t *)(((char *)(v58)) + 417);
                                    *(uint8_t *)v59 = 4;
                                    sub_14101e4d0(((struct s_14005d3e0_42 *)(v61)));
                                    v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe3000));
                                    v64 = ((uint64_t)v58 - v63->f0x0_64) / v63->f0x8_32;
                                    v65 = (*(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2)) & 0xfffe0000) | v64;
                                    v66 = v63->f0x20_64;
                                    v67 = v65 < 0xfffe0000 ? v65 + 0x20000 : (v64 & 0x1ffff) | 0x20000;
                                    v63->f0x10_32 = v63->f0x10_32 - 1;
                                    v68 = v67 & 0x1ffff;
                                    for (;;) {
                                        *(uint32_u *)(v63->f0x28_64 + (v68 << 2)) = ((uint32_t)v66 & 0x1ffff) | (v67 & 0xfffe0000);
                                        v69 = v63->f0x20_64;
                                        v70 = v66 == v69;
                                        v63->f0x20_64 = v70 ? (v66 & 0xffffffff00000000) + v68 + 0x100000000 : v69;
                                        if (__builtin_expect(!!(v66 != v69), 0)) {
                                            v66 = v70 ? v66 : v69;
                                        } else {
                                            break;
                                        }
                                    }
                                    if (v63->f0x18_64 != 0) {
                                        sub_140189080(v63, v58);
                                        v68 = __clobbered_rdx;
                                    }
                                    *(uint64_u *)(*(uint64_u *)v56 + v57) = 0;
                                    v52 = *(uint32_u *)v51;
                                    v3 = v62 == 1 ? 1 : (uint32_t)(uint8_t)v3;
                                    v54 = (struct s_1437a02e0_1 *)((v68 & 0xffffffffffffff00) | 1);
                                } else {
                                    *(uint32_u *)&local_e28[36] = 1;
                                }
                            continue_b97:
                                v55 = v55 + 1;
                            } while (v55 < v52);
                        }
                        v71 = *(uint32_u *)v12;
                        *(uint32_u *)&local_df8[8] = (uint32_t)(uint64_t)v54;
                        if (v71 >= 1 && v53 < *(uint32_u *)&local_d70[4]) {
                            v72 = 0;
                            v73 = 0;
                            for (;;) {
                                v74 = v72;
                                if (*(uint32_u *)v51 <= v73) {
                                    v75 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe3000));
                                    v76 = v75->f0x20_64;
                                    for (;;) {
                                        if ((uint32_t)v76 == 0x1fffe) goto break_b140;
                                        v54 = (struct s_1437a02e0_1 *)(uint64_t)(uint32_t)v76;
                                        v77 = (uint64_t)v54 << 2;
                                        v78 = v75->f0x20_64;
                                        v79 = v76 == v78;
                                        v75->f0x20_64 = v79 ? (*(uint32_u *)(v75->f0x28_64 + v77) & 0x1ffff) | (v76 & 0xffffffff00000000) : v78;
                                        if (v76 == v78) {
                                            v75->f0x10_32 = v75->f0x10_32 + 1;
                                            v80 = v75->f0x28_64 + v77;
                                            *(uint32_u *)v80 = *(uint32_u *)v80 | v75->f0x30_32;
                                            v81 = (void *)v75->f0x0_64;
                                            v82 = ((struct s_1402f0ce0_32 *)(((char *)(v81)) + v75->f0x8_32 * (uint32_t)v76));
                                            v83 = v81 == NULL;
                                            if (v83 || v75->f0x18_64 == 0) {
                                                if (v83) break;
                                            } else {
                                                sub_14004c030(v75, v82);
                                            }
                                            sub_1418575c0(((struct s_1418575c0_0 *)(v82)));
                                            v84 = *(uint32_u *)v51;
                                            v85 = *(ptr_u *)(((char *)(v12)) + 8);
                                            v86 = v84 + 1;
                                            *(uint32_u *)v51 = v86;
                                            *(ptr_u *)(((char *)(v85)) + ((uint64_t)v84 << 3)) = v82;
                                            v54 = (struct s_1437a02e0_1 *)(uint64_t)v86;
                                            break;
                                        }
                                        v76 = v79 ? v76 : v78;
                                    }
                                } else {
                                    v87 = ((char *)(v12)) + 8;
                                    v88 = v74 << 3;
                                    v82 = ((struct s_1402f0ce0_32 *)(*(ptr_u *)(*(uint64_u *)v87 + v88)));
                                    if (v82 != NULL) goto L_b123;
                                    v89 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe3000));
                                    v90 = v89->f0x20_64;
                                    for (;;) {
                                        if ((uint32_t)v90 == 0x1fffe) {
                                            v91 = NULL;
                                            break;
                                        }
                                        v54 = (struct s_1437a02e0_1 *)(uint64_t)(uint32_t)v90;
                                        v92 = (uint64_t)v54 << 2;
                                        v93 = v89->f0x20_64;
                                        v94 = v90 == v93;
                                        v89->f0x20_64 = v94 ? (*(uint32_u *)(v89->f0x28_64 + v92) & 0x1ffff) | (v90 & 0xffffffff00000000) : v93;
                                        if (v90 == v93) {
                                            v89->f0x10_32 = v89->f0x10_32 + 1;
                                            v95 = v89->f0x28_64 + v92;
                                            *(uint32_u *)v95 = *(uint32_u *)v95 | v89->f0x30_32;
                                            v96 = (void *)v89->f0x0_64;
                                            v91 = ((struct s_1418575c0_0 *)(((char *)(v96)) + v89->f0x8_32 * (uint32_t)v90));
                                            v97 = v96 == NULL;
                                            if (v97 || v89->f0x18_64 == 0) {
                                                if (v97) break;
                                            } else {
                                                sub_14004c030(v89, v91);
                                            }
                                            sub_1418575c0(v91);
                                            v54 = (struct s_1437a02e0_1 *)__clobbered_rdx;
                                            break;
                                        }
                                        v90 = v94 ? v90 : v93;
                                    }
                                    *(ptr_u *)(*(uint64_u *)v87 + v88) = v91;
                                    v82 = ((struct s_1402f0ce0_32 *)(*(ptr_u *)(*(uint64_u *)v87 + v88)));
                                }
                                if (v82 == NULL) break;
                            L_b123:
                                if ((v82->f0x1a0_8 & 0xfb) == 0) {
                                    v98 = ((struct s_140fca880_43 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v12)) + 8) + (v74 << 3))));
                                    v99 = ((char *)((void *)v98)) + 16;
                                    v98->f0x0_64 = *(uint64_u *)(local_e28 + ((uint64_t)v53 << 3) + 192);
                                    sub_1400f2130(v99, ((void *)(a2->f0x0_64)));
                                    if (v98->f0x1a0_8 != 0) {
                                        sub_1437a02d0(v99);
                                        v98->f0x1a1_8 = 2;
                                    }
                                    v54 = ((struct s_140b866c0_0 *)(*(ptr_u *)&local_e28[40]));
                                    sub_1437a02e0(((struct s_14136cf30_0 *)(v99)), v54);
                                    v98->f0x1a0_8 = 1;
                                    v100 = ((char *)(v12)) + 24;
                                    v101 = ((char *)(v12)) + 20;
                                    v102 = *(uint32_u *)v100 - *(uint32_u *)v101;
                                    v103 = ((char *)(v12)) + 16;
                                    v104 = *(uint32_u *)v103;
                                    if (v102 >= v104) {
                                        v105 = v102;
                                    } else {
                                        v106 = v104;
                                        do {
                                            v107 = v106 - 1;
                                            v108 = *(uint32_u *)v100;
                                            for (;;) {
                                                v109 = ((char *)(v12)) + 32;
                                                v110 = *(uint32_u *)(*(uint64_u *)v109 + ((uint64_t)((uint32_t)v108 & v107) << 2));
                                                if (v110 != (uint32_t)v108) {
                                                    v111 = *(uint32_u *)v100;
                                                    if (v110 < (uint32_t)v108) break;
                                                    v108 = v111;
                                                } else {
                                                    v112 = v108 + 1;
                                                    v113 = *(uint32_u *)v100;
                                                    v114 = (uint32_t)v108 == v113;
                                                    *(uint32_u *)v100 = v114 ? v112 : v113;
                                                    v108 = v114 ? v108 : (uint64_t)v113;
                                                    if (v114) {
                                                        v105 = (uint32_t)v108 & v107;
                                                        *(uint8_t *)(*(uint64_u *)(((char *)(v12)) + 40) + v105) = v72;
                                                        v115 = *(uint64_u *)v109 + (v105 << 2);
                                                        v116 = *(uint32_u *)v115;
                                                        *(uint32_u *)v115 = v112;
                                                        v54 = (struct s_1437a02e0_1 *)(uint64_t)v116;
                                                        goto L_b135;
                                                    }
                                                }
                                            }
                                            v117 = v111 - *(uint32_u *)v101;
                                            v118 = *(uint32_u *)v103;
                                            v106 = v118;
                                        } while (v117 < v106);
                                        v105 = v117;
                                        v54 = (struct s_1437a02e0_1 *)(uint64_t)v110;
                                    }
                                L_b135:
                                    v119 = (v105 & 0xffffffffffffff00) | 1;
                                    *(uint32_u *)&local_df8[8] = v119;
                                    *(uint32_u *)&local_e28[36] = v119;
                                    v53 = v53 + 1;
                                }
                                v120 = v72 + 1;
                                if (v71 <= v120) break;
                                if (v53 >= *(uint32_u *)&local_d70[4]) break;
                                v72 = v120;
                                v73 = v120;
                            }
                        }
                    break_b140:
                        v121 = *(uint32_u *)&local_d70[4];
                        v122 = ((char *)(v12)) + 368;
                        v123 = (v53 < v121) | *(uint8_t *)&local_e28[36];
                        v124 = *(uint8_t *)&local_df8[8] & 1;
                        *(uint8_t *)v122 = (*(uint8_t *)v122 & 0xfe) | (v53 >= v121);
                        if (__builtin_expect(!!(v124 == 0), 0)) {
                            for (;;) {
                                v125 = ((char *)(v12)) + 20;
                                if (*(uint32_u *)v125 == *(uint32_u *)(((char *)(v12)) + 24)) break;
                                v126 = *(uint32_u *)(((char *)(v12)) + 16);
                                v127 = v126 - 1;
                                do {
                                    v128 = *(uint32_u *)v125;
                                    v129 = ((char *)(v12)) + 32;
                                    v130 = v128 + 1;
                                    v131 = *(uint32_u *)(*(uint64_u *)v129 + ((uint64_t)(v128 & v127) << 2));
                                    if (v131 != v130) continue;
                                    v132 = *(uint32_u *)v125;
                                    v133 = v128 == v132;
                                    *(uint32_u *)v125 = v133 ? v130 : v132;
                                    if (v133) {
                                        v134 = (uint32_t)(v133 ? (uint64_t)v128 : (uint64_t)v132) & v127;
                                        v135 = *(uint8_t *)(*(uint64_u *)(((char *)(v12)) + 40) + v134);
                                        *(uint32_u *)(*(uint64_u *)v129 + (v134 << 2)) = v128 + v126;
                                        v136 = ((struct s_140fca880_44 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v12)) + 8) + (v135 << 3))));
                                        v136->f0x1a0_8 = 2;
                                        v136->f0x100_64 = a2->f0xf0_64;
                                        v137 = (void *)v136->f0x0_64;
                                        v136->f0x1a1_8 = (uint8_t)VCALL(v137, 13)(v137, ((char *)((void *)v136)) + 16, v126, v135);
                                        v136->f0x100_64 = 0;
                                        v136->f0x1a0_8 = 3;
                                        v123 = 1;
                                        goto break_b141;
                                    }
                                } while (v130 <= v131);
                            }
                        }
                    break_b141:
                        v138 = *(uint32_u *)v51;
                        if (v138 == 0) {
                            *(uint8_t *)v122 = *(uint8_t *)v122 | 1;
                            break;
                        }
                        v52 = v138;
                    } while ((v123 & 1) != 0);
                    *(ptr_u *)local_dd8 = v12;
                    *(ptr_u *)local_d90 = local_dd8;
                    *(ptr_u *)&local_d90[8] = (void *)sub_145bb53e0;
                    *(ptr_u *)&local_d90[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_d90[24] = (void *)sub_140004380;
                    sub_1408b9320(local_df8, local_d90);
                    if (a2->f0xf0_64 != 0) {
                        v139 = *(uint32_u *)&local_968[4];
                        if (v139 != 0) {
                            v140 = ((struct s_140c67ab0_0 *)(*(ptr_u *)&local_968[8]));
                            v141 = (uint64_t)v139 * 776;
                            do {
                                sub_145744940(((struct s_140a22620_33 *)(a2->f0xf0_64)), v140);
                                v140 = ((struct s_140c67ab0_0 *)(((char *)((void *)v140)) + 776));
                                v141 = v141 - 776;
                            } while (v141 != 0);
                        }
                    }
                    sub_145722720(((struct s_145722720_0 *)(local_968)));
                    ((void (*)(FD_ANYARGS))sub_140c69130)(local_df8,   &v1);
                    v4 = *(uint32_u *)&local_e28[32];
                    if (v138 != 0) goto L_b42;
                    goto L_b9;
                }
                v25 = v28 ? v25 : v27;
            }
            __trap("bp");
        }
        v4 = v2;
        v1 = v5;
    }
L_b9:
    if ((v4 & 8) != 0) {
        *(uint32_u *)&local_e28[36] = 0;
        a2->f0x14_32 = 0;
        if ((v4 & 4) != 0) {
            v142 = (uint64_t)local_d68;
            a2->f0x18_8 = 0;
            v143 = 0;
        } else {
            v142 = (uint64_t)local_d68;
            v143 = (v1 & 0xffffffffffffff00) | 255;
        }
    } else {
        if ((v4 & 4) == 0) {
            v144 = *(uint32_u *)&local_d70[4];
            if (v144 != 0) {
                v145 = 0;
                do {
                    v146 = *(ptr_u *)(local_e28 + v145 + 192);
                    v3 = (uint8_t)VCALL(v146, 13)(v146, a2)   == 1 ? 1 : (uint32_t)(uint8_t)v3;
                    v145 = v145 + 8;
                } while ((uint64_t)v144 << 3 != v145);
            }
            v4 = *(uint32_u *)&local_e28[32];
            if ((uint8_t)v3 == 1) {
                v3 = (v3 & 0xffffffffffffff00) | 1;
                goto L_b42;
            }
            v147 = v3;
            goto L_b44;
        }
        *(uint32_u *)&local_e28[36] = 0xffffffff;
        v142 = (uint64_t)local_d68;
        a2->f0x18_8 = 0;
        v143 = 0;
    }
    *(uint32_u *)&local_e28[40] = v143;
    do {
        v148 = *(uint32_u *)&local_e28[36];
        for (;;) {
            v149 = (struct s_140c67ab0_0 *)a2->f0xf0_64;
            if (v149 != NULL) {
                v150 = (struct s_140fca880_32 *)a2->f0x0_64;
                v151 = v150->f0x6e0_32;
                v152 = (uint64_t)v151 & 0x1ffff;
                if (__builtin_expect(!!(v152 != 0x1ffff), 1)) {
                    v153 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v151 >> 17) & 0x1f) << 3))));
                    if (v153 == NULL) {
                        v154 = NULL;
                        sub_140c67ab0(v149, ((struct s_1400016d0_33 *)(v150->f0x890_64)), v154);
                    } else {
                        v155 = *(uint32_u *)(v153->f0x28_64 + (v152 << 2));
                        v156 = v153->f0x30_32;
                        v157 = (struct s_145302dc0_1 *)((((v151 >> 22) ^ ((v155 >> 17) & 0x3ff)) | ((v155 & v156) ^ v156)) != 0 ? 0 : v153->f0x8_32 * (uint32_t)v152 + v153->f0x0_64);
                        sub_140c67ab0(v149, ((struct s_1400016d0_33 *)(v150->f0x890_64)), v157);
                    }
                } else {
                    v158 = NULL;
                    sub_140c67ab0(v149, ((struct s_1400016d0_33 *)(v150->f0x890_64)), v158);
                }
            }
            v159 = *(uint32_u *)&local_d70[4];
            if (v159 != 0) {
                v160 = v142 - 8;
                do {
                    v160 = v160 + 8;
                    v161 = *(ptr_u *)v160;
                    v3 = (uint8_t)VCALL(v161, 13)(v161, a2)   == 1 ? 1 : (uint32_t)(uint8_t)v3;
                } while (v160 != (uint64_t)local_e28 + ((uint64_t)v159 << 3) + 184);
            }
            if ((uint8_t)v3 == 1) {
                v3 = (v3 & 0xffffffffffffff00) | 1;
                v4 = *(uint32_u *)&local_e28[32];
                goto L_b42;
            }
            v162 = *(uint32_u *)&local_e28[32];
            if (__builtin_expect(!!((v162 & 8) == 0), 1)) {
                if ((v162 & 4) == 0) {
                    return v3;
                }
                v163 = (struct s_140fca880_32 *)a2->f0x0_64;
                break;
            }
            v164 = v148 + 1;
            a2->f0x14_32 = v164;
            v163 = (struct s_140fca880_32 *)a2->f0x0_64;
            sub_140fc9ff0(((struct s_1406d3150_0 *)(v163)), local_968, v164);
            v165 = *(uint32_u *)&local_e28[32];
            if (((uint8_t)v165 & 4) != 0) {
                *(uint32_u *)&local_e28[36] = v164;
                break;
            }
            if (*(uint32_u *)local_968 == 0) {
                v4 = v165;
                a2->f0x14_32 = 0xffffffff;
                v147 = v3;
                goto L_b44;
            }
            v148 = v164;
        }
        v166 = *(uint32_u *)&local_e28[40];
        v167 = (uint8_t)v166 + 1;
        a2->f0x18_8 = v167;
        *(uint32_u *)&local_e28[40] = ((uint64_t)v166 & 0xffffffffffffff00) | v167;
        v168 = ((uint64_t)(sub_1457d2110(((struct s_14006bd80_33 *)(((char *)((void *)v163)) + 1600)), v167)));
        v4 = *(uint32_u *)&local_e28[32];
    } while (v168 != 0);
L_b42:
    if ((v4 & 8) == 0) {
        v147 = v3;
    } else {
        a2->f0x14_32 = 0xffffffff;
        v147 = v3;
    }
L_b44:
    if ((v4 & 4) == 0) {
        return v147;
    }
    a2->f0x18_8 = 255;
    return v147;
}

int32_t class_146505a00::vf18(struct s_1406d2d80_0 *a2, uint32_t a3)
{
    struct s_140fcb500_36 *v1;
    uint16_t v2, v36;
    uint64_t v3, v12, v17, v38, v39, v43, v45, v56, v105, v108;
    struct s_140fcb500_37 *v4;
    struct s_14189ace0_0 *v5;
    void *v6, *v37, *v44, *v48;
    uint32_t v7, v11, v16, v21, v24, v26, v27, v29, v40, v42, v52, v53, v57, v59, v104;
    struct s_140fcb500_32 *v8, *v13, *v41, *v55;
    struct s_140fcb500_33 *v9;
    struct s_140fcb500_34 *v10;
    uint8_t v14;
    struct s_140fcb500_35 *v15;
    uint128_t v18, v19, v30, v31, v32, v33, v34, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v106;
    bool v20, v103, v107;
    struct s_140fcb500_38 *v22, *v80;
    struct s_140fcb500_43 *v23;
    struct s_140fcb500_44 *v25;
    struct s_140fcb500_45 *v28;
    struct s_140fcb500_39 *v35;
    struct s_140fcb500_41 *v46;
    struct s_140fcb500_42 *v47;
    struct s_1401d89d0_1 *v49;
    struct s_142557530_0 *v50;
    struct s_140fcb500_46 *v51;
    struct s_140fcb500_47 *v54;
    struct s_140fcb500_49 *v58;
    float v81;
    struct s_140fcb500_52 *v109;
    uint64_t local_160;
    uint8_t local_158[64];
    uint8_t local_118[48];
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (!(a3 == 1)) {
        if (a3 != 0) {
            return 0;
        }
        v8 = (struct s_140fcb500_32 *)a2->f0x0_64;
        v9 = (struct s_140fcb500_33 *)v8->f0x890_64;
        v10 = (struct s_140fcb500_34 *)v8->f0x898_64;
        if ((uint8_t)((struct class_1465065a0 *)(this))->sub_140fca6f0(a2) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140fca0d0(this, a2, 0) == 0) {
            return 0;
        }
        v11 = v9->f0x9c_32;
        v12 = ((uint64_t)(sub_144f3a1d0(v11)));
        v13 = (struct s_140fcb500_32 *)a2->f0x0_64;
        v14 = v13->f0x8b4_32;
        if ((v14 & 0x10) != 0 && (int8_t)this->f0x6d_8 < 0) {
            return 0;
        }
        v15 = (struct s_140fcb500_35 *)sub_144de7c70(v13->f0x6e0_32);
        if ((v14 & 8) != 0) {
            if (v15 == NULL) {
                return 0;
            }
        } else if (v15 == NULL && (this->f0x6c_32 & 4) != 0) {
            return 0;
        }
        if ((v14 & 4) != 0) {
            if (v15 == NULL) goto L_140fcb707;
        } else if (v15 == NULL || (this->f0x6c_32 & 8) == 0) goto L_140fcb707;
        if (v15->f0x30_8 != 4) {
            return 0;
        }
    L_140fcb707:
        v16 = this->f0x6c_32;
        local_160 = (uint64_t)v15;
        if (__builtin_expect(!!((uint8_t)((struct class_1465065a0 *)(this))->sub_140fca6f0(a2) == 0), 1)) {
            v17 = ((uint64_t)(sub_140e692b0(v11)));
            if (v17 != 0) {
                local_c8 = *(uint128_t *)(v17 + 112);
                sub_144dc3790(&local_c8, local_158);
                local_d8 = *(uint128_t *)(((char *)((void *)v9)) + 112);
                sub_144dc3790(&local_d8, &local_b8);
                v18 = v_fsub32x4(*(uint128_t *)local_158, local_b8);
                v19 = v_fmul32x4(v18, v18);
                if (__builtin_expect(!!(16.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))), 1)) {
                    return 0;
                }
            }
        }
        v20 = v10 == NULL;
        if (v20) {
            v3 = v11;
        } else {
            v21 = this->f0x48_32;
            if (v21 == 0) {
                v3 = v11;
            } else {
                if ((v16 >> 20) & 1) {
                    if ((uint8_t)sub_144da28f0(v11) == 0) {
                        v3 = v11;
                    } else {
                        v22 = (struct s_140fcb500_38 *)this->f0x40_64;
                        if (v22 == NULL || (v22->f0x4_32 == 0 && v22->f0x0_32 == 0)) {
                            v3 = v11;
                        } else {
                            v3 = ((uint64_t)(sub_1401a2310(v11)));
                            this->vt->vf26__purecall(this, local_118);
                            sub_145727e40(local_158, a2, ((struct s_140fca6f0_32 *)(this->f0x40_64)), ((uint64_t)(local_118)));
                            if (v3 != 0 && *(uint32_u *)local_158 != 0 && *(uint32_u *)&local_158[4] != 0) {
                                v23 = (struct s_140fcb500_43 *)sub_145b6e460(((void *)(v3)), *(uint64_u *)local_158);
                                if (v23 != NULL) {
                                    v24 = v23->f0xa8_32;
                                    if (v24 != 0x1ffff) {
                                        v25 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                                        v26 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2));
                                        if ((v24 ^ v26) <= 0x1ffff) {
                                            v27 = v25->f0x30_32;
                                            if ((v26 & v27) == v27 && v25->f0x0_64 != 0) {
                                                v28 = (struct s_140fcb500_45 *)sub_1450718b0(v9, 1);
                                                if (v28 != NULL) {
                                                    sub_14501bda0(v28->f0x308_64, v28->f0x2a45_8, local_118, v28->f0x2b58_16, v28->f0x2b5a_8);
                                                    v29 = *(uint32_u *)&g_14a9b3f50;
                                                    v30 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(*(uint64_u *)local_118))))), v29) ^ u128(0x8000000080000000, 0x8000000080000000);
                                                    sub_14501bda0(v28->f0x308_64, v28->f0x2a45_8, &local_e0, v28->f0x2b54_16, v28->f0x2b56_8);
                                                    v31 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_e0))))), v29);
                                                    v32 = v_shuffle32x4(v_shuffle32x4(v31, v30, 0, 4, 1, 5), v31, 0, 1, -1, 4);
                                                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                                                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v11) == 0), 0)) {
                                                        v3 = (uint64_t)&local_e0;
                                                        goto L_b36;
                                                    }
                                                    v3 = (uint64_t)&local_e0;
                                                    goto L_b37;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v3 = v11;
                }
            L_b36:
                if ((uint8_t)sub_143c8b6d0(v10->f0x10cb8_32, ((void *)(v10->f0x10cc0_64)), v21) != 0) {
                    return 0;
                }
            }
        }
    L_b37:
        v35 = (struct s_140fcb500_39 *)this->vt->vf21__purecall(this, a2);
        if (v35 == NULL) {
            return 0;
        }
        v36 = v35->f0x8_16;
        v37 = (void *)v35->f0x0_64;
        if (*(uint8_t *)(a2->f0x0_64 + 2274) != 0) {
            v38 = v36;
        } else if (v36 == 0) {
            v38 = 0;
        } else {
            v39 = 0;
            do {
                if (*(uint32_u *)(*(uint64_u *)(((char *)(v37)) + v39) + 140) != 0) {
                    return 0;
                }
                v39 = v39 + 8;
            } while ((uint32_t)v36 << 3 != v39);
            v38 = v36;
        }
        if ((uint8_t)sub_145727c00(v37, v38, a2) == 0) {
            return 0;
        }
        v40 = this->f0x6c_32;
        if (((uint8_t)v40 & 1) == 0) {
            return 0;
        }
        v41 = (struct s_140fcb500_32 *)a2->f0x0_64;
        v42 = v41->f0x8bc_32;
        if ((uint8_t)sub_145ef3f00(this->f0x60_32, this->f0x64_32, v41->f0x8b8_32, v42) != 0) {
            return 0;
        }
        if (v20) {
            if ((v40 >> 14) & 1) {
                return 0;
            }
        } else if ((uint8_t)((v40 >> 14) & 1) != (v10->f0x10_8 & 0x10) >> 4) {
            return 0;
        }
        if ((!((v40 >> 8) & 1) | (v12 == 0)) != 0) {
            v43 = v42;
        } else {
            v44 = (void *)(v12 + 5136);
            v45 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(v44)), 0)));
            if (v45 == 0) {
                v43 = v42;
            } else {
                v46 = (struct s_140fcb500_41 *)sub_1450976f0(((struct s_1401ee830_0 *)(*(uint64_u *)(v45 + 32))), ((struct s_1401ee830_0 *)(*(uint64_u *)(v45 + 112))));
                if (v46 != NULL) {
                    if (v46->f0x118_16 != 0) {
                        v47 = ((struct s_14002eb40_36 *)(*(ptr_u *)v46->f0x110_64));
                        if (v47 != NULL && v47->f0x28_64 != 0) {
                            v48 = (void *)v46->f0x10_64;
                            goto L_b64;
                        }
                    }
                    v48 = (void *)v46->f0x10_64;
                    if ((*(uint8_t *)(((char *)(v48)) + 868) & 2) == 0) {
                        v3 = v45;
                        v43 = v42;
                        goto L_b81;
                    }
                L_b64:
            if (__builtin_expect(!!((v40 >> 14) & 1), 0)) {
                        v49 = ((struct s_1400016d0_33 *)(*(ptr_u *)v45));
                        if (v49 == NULL) {
                            v50 = NULL;
                        } else {
                            v45 = v45 + 128;
                            v50 = (struct s_142557530_0 *)sub_1401d89d0(((struct s_1401eb240_34 *)(v45)), v49);
                        }
                        if (sub_142557530(v50) != 0) {
                            v3 = v45;
                            v43 = __clobbered_r9;
                            goto L_b81;
                        }
                    }
                }
                v51 = (struct s_140fcb500_46 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v44)), 0);
                if (v51 == NULL) {
                    return 0;
                }
                if ((v51->f0x11cb_8 & 2) == 0) {
                    return 0;
                }
                v52 = v51->f0x338_32;
                if (*(int32_u *)((v52 >= v51->f0x330_16 ? 0 : (uint64_t)v52 * 20 + v51->f0x328_64) + 12) < 1) {
                    return 0;
                }
                if (v51->f0x1058_8 != 0) {
                    return 0;
                }
                v3 = 0;
                v43 = __clobbered_r9;
            }
        }
    L_b81:
        v53 = this->f0x6c_32;
        if ((v53 >> 11) & 1) {
            v54 = (struct s_140fcb500_47 *)sub_1450dbe50(v9->f0x9c_32);
            if (v54 == NULL || v54->f0x78_8 != 1) {
                return 0;
            }
        }
        if (((uint8_t)v53 & 0x20) == 0) {
            if ((uint8_t)sub_144f874e0(v9->f0x9c_32) != 0) {
                return 0;
            }
        }
        v55 = (struct s_140fcb500_32 *)a2->f0x0_64;
        if (((uint8_t)v53 & 0x40) != 0 && v55->f0x8e1_8 != 0) {
            return 0;
        }
        if (local_160 != 0 && *(uint8_t *)(local_160 + 48) == 3) {
            v56 = sub_1450976b0(((struct s_1400016d0_33 *)(local_160)), 0, 0);
            if ((int8_t)v53 <= -1 && (uint8_t)v56 != 0) {
                return 0;
            }
            v43 = __clobbered_r9;
            v3 = 0;
        }
        if ((uint8_t)sub_144da28f0(v9->f0x9c_32) == 0) {
            v57 = v53;
        } else if ((v53 & 0x1000) == 0 || (a2->f0x110_8 & 0x10) != 0 || (v55->f0x8b4_8 & 1) != 0) {
            v57 = v53;
        } else {
            v58 = (struct s_140fcb500_49 *)sub_1450718b0(v9, 1);
            if (v58 == NULL) {
                return 0;
            }
            sub_14501bda0(v58->f0x308_64, v58->f0x2a45_8, local_158, v58->f0x2b58_16, v58->f0x2b5a_8);
            v59 = *(uint32_u *)&g_14a9b3f50;
            v60 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(*(uint64_u *)local_158))))), v59) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14501bda0(v58->f0x308_64, v58->f0x2a45_8, local_118, v58->f0x2b54_16, v58->f0x2b56_8);
            v61 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(*(uint64_u *)local_118))))), v59);
            v62 = v_shuffle32x4(v_shuffle32x4(v61, v60, 0, 4, 1, 5), v61, 0, 1, -1, 4);
            v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)))) {
                return 0;
            }
            v57 = this->f0x6c_32;
            v43 = __clobbered_r9;
            v3 = (uint64_t)local_158;
        }
        if (!((v57 >> 26) & 1)) {
            if ((a2->f0x180_8 & 2) != 0) {
                sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a2)) + 304)), local_118, 0);
                v65 = *(uint128_t *)local_118;
                v66 = *(uint32_u *)&local_118[12];
                v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                v68 = *(uint128_t *)&local_118[32];
                v69 = *(uint128_t *)&local_118[16];
                v70 = v_fadd32x4(v65, v65);
                v71 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
                v72 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
                v73 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
                v74 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
                v75 = v_fmuladd32x4(v72, v70, v_fmul32x4(v73, v67));
                v76 = v_fmuladd32x4(v_fneg32x4(v67), v74, v_fmul32x4(v71, v70));
                v77 = v_fmuladd32x4(v_fneg32x4(v74), v72, v_fneg32x4(v_fmuladd32x4(v71, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)local_158 = v_fmul32x4(v_shuffle32x4(v76, v_shuffle32x4(v77, v75, 0, 5, 2, 3), 4, 5, 2, 3), v68);
                v78 = v_fmul32x4(v_shuffle32x4(v75, v_shuffle32x4(v76, v77, 0, 5, 2, 3), 4, 5, 2, 3), v68);
                *(uint128_t *)&local_158[16] = v78;
                *(uint128_t *)&local_158[32] = v_fmul32x4(v_shuffle32x4(v77, v_shuffle32x4(v75, v76, 0, 5, 2, 3), 4, 5, 2, 3), v68);
                v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v79, v79, 1, 3), 0x4200000042000000, v69);
                v80 = (struct s_140fcb500_38 *)this->f0x40_64;
                if (v80 != NULL) {
                    v81 = v80->f0xc_f32;
                    v82 = (uint128_t)as_u32(v81 * -0.017453292f);
                    v83 = (uint128_t)as_u32(v81 * -0.01111111f);
                    v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
                    v85 = (v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v86 = v_ftosi_rtz32x4(v_fadd32x4(v84, v85));
                    v87 = v_sitof32x4(v86);
                    v88 = v_fmuladd32x4(v87, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v87, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v82, v82, 0, 0, 0, 0)));
                    v89 = v_fmul32x4(v88, v88);
                    v90 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v91 = v86 & u128(0x100000001, 0x100000001);
                    v92 = v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v88);
                    v93 = v_select32x4(v_eq32x4(v91, 0), v92, v90);
                    v94 = v_select32x4(v_sub32x4(0, v91), v92, v90);
                    v95 = v_fmul32x4(v_select32x4(v_eq32x4(v86 & u128(0x200000002, 0x200000002), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000)), v78);
                    v96 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v86, v_eq32x4(v85, v85)) & u128(0x200000002, 0x200000002), 0), v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000)), v78);
                    v97 = v_shuffle32x4(v96, v96, 1, 0, 7, 7);
                    v98 = v_fsub32x4(v97, v95);
                    v99 = v_fadd32x4(v95, v97);
                    v100 = v_shuffle32x4(v_shuffle32x4(v98, v99, 0, 4, 1, 5), v_shuffle32x4(v78, v99, 2, 1, 5, 7), 2, 1, 4, 6);
                    v101 = v_shuffle32x4(v_shuffle32x4(0, v99, 4, 1, 2, 3), v_shuffle32x4(v98, v98, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
                    *(uint128_t *)local_158 = v101;
                    *(uint128_t *)&local_158[16] = v100;
                    if (__builtin_expect(!!((v80->f0x30_8 & 0x10) != 0), 0)) {
                        *(uint128_t *)&local_158[16] = v100 ^ u128(0x8000000080000000, 0x8000000080000000);
                        *(uint128_t *)local_158 = v101 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                }
                v102 = sub_14378b9e0(((struct s_1432309c0_1 *)(local_158)));
                v103 = (*(uint8_t *)(a2->f0x0_64 + 2228) & 2) == 0;
                this->vt->vf26__purecall(this, local_118);
                if ((uint8_t)sub_1458d14b0(v9, v102, *(uint32_u *)local_118, v103) == 0) {
                    return 0;
                }
                v104 = this->f0x6c_32;
                if (!((v104 >> 27) & 1)) {
                    if (local_160 != 0) goto L_b115;
                    return (v3 & 0xffffffffffffff00) | 1;
                }
                v57 = v104;
                v43 = __clobbered_r9;
            }
        }
        if ((int16_t)v57 < 0) {
            v105 = (v43 & 0xffffffffffffff00) | (*(uint8_t *)(a2->f0x0_64 + 2228) >> 7);
        } else {
            v105 = 0;
        }
        v106 = sub_141e249a0(a2, 0, (uint8_t)((v57 >> 10) & 1), v105, 0, 0x3f000000);
        v107 = (*(uint8_t *)(a2->f0x0_64 + 2228) & 2) == 0;
        this->vt->vf26__purecall(this, local_158);
        v108 = sub_1458d14b0(v9, v106, *(uint32_u *)local_158, v107);
        v3 = (uint32_t)v108;
        if (local_160 == 0 || (uint8_t)v108 == 0) {
            return v3;
        }
    L_b115:
        v3 = (v3 & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)(local_160 + 48) != 3) {
            return v3;
        }
        if ((uint8_t)sub_140329f40(((struct s_1400016d0_33 *)(local_160)), 0x10b07abf) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140329f40(((struct s_1400016d0_33 *)(local_160)), 0xe4401c70) == 0 || (this->f0x6e_8 & 4) != 0) {
            v109 = (struct s_140fcb500_52 *)sub_144eda700(*(uint32_u *)(local_160 + 156));
            if (v109 == NULL) {
                return v3;
            }
            if ((uint8_t)sub_145ef3f00(this->f0x60_32, this->f0x64_32, v109->f0x620_32, v109->f0x624_32) == 0) {
                return v3;
            }
        }
    } else {
        v1 = (struct s_140fcb500_36 *)this->vt->vf21__purecall(this, a2);
        v2 = v1->f0x8_16;
        if (v2 == 0) {
            return 0;
        }
        v3 = 0;
        do {
            v4 = (struct s_140fcb500_37 *)sub_140300cf0(((void *)(v1->f0x0_64)), v1->f0x8_16, (uint32_t)v3);
            v5 = (struct s_14189ace0_0 *)sub_14189aa80(((struct s_140003730_35 *)(v4->f0x48_64)), ((void *)(*(uint64_u *)(a2->f0x0_64 + 2192))));
            if (v5 != NULL) {
                if ((uint8_t)sub_14189ace0(v5, a2) != 0) goto continue_b14;
            }
            if ((uint8_t)sub_14189ae60(a2, ((struct s_14189ae60_1 *)(v4)), local_158, ((struct s_140196350_32 *)(((char *)((void *)a2)) + 256)), (uint8_t)((*(uint32_u *)(a2->f0x0_64 + 2228) & 0x40) >> 6)) == 0) goto continue_b14;
            a2->f0x120_64 = (uint64_t)v4;
            if ((uint8_t)sub_140fca0d0(this, a2, 1) == 0) {
                return 0;
            }
            if ((a2->f0x110_8 & 0x20) != 0) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v6 = (void *)this->f0x30_64;
            if ((int32_t)VCALL(v6, 8)(v6, a2)   < 0) {
                return 0;
            }
            return (v3 & 0xffffffffffffff00) | 1;
        continue_b14:
            v7 = (uint32_t)v3 + 1;
            v3 = v7;
        } while (v2 != v7);
    }
    return 0;
}
