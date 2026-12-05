#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e42930.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140072420.h"
#include "unsorted/14011e0a0.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140e43150.h"
#include "unsorted/140e431b0.h"
#include "unsorted/140e432b0.h"
#include "unsorted/141267580.h"
#include "unsorted/1448683e0.h"
#include "unsorted/144e976e0.h"
#include "unsorted/1454c5910.h"
#include "unsorted/145647140.h"

int8_t sub_140e42930(struct s_140e42930_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v4, v5, v6, v7, v11, v16, v17, v18, v19, v26, v35, v38, v39, v93, v94, v97, v98, v99;
    uint64_t v2, v12, v13, v22, v40, v42, v43, v44, v45, v81, v85;
    struct s_140e42930_32 *v3;
    void *v8, *v9, *v20, *v21, *v24, *v25, *v28, *v30, *v32, *v34, *v41;
    struct s_140e42930_33 *v10;
    uint128_t v14, v23, v27, v29, v31, v33, v36, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v86, v87, v88, v89, v90, v91, v92;
    struct s_140e42930_37 *v15;
    struct s_140e42930_38 *v37;
    uint8_t v82, v95;
    struct s_140e42930_35 *v83;
    struct s_140e42930_36 *v84;
    struct s_140e42930_39 *v96;
    uint8_t local_1b8[64];
    uint8_t local_178[16];
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a1->f0xcc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v5 = (v4 >> 17) & 0x3ff;
            if (v5 == v1 >> 22) {
                v6 = v3->f0x30_32;
                v7 = v4 & v6;
                if (v7 == v6) {
                    v8 = (void *)v3->f0x0_64;
                    if (v8 != NULL) {
                        v9 = v8 + (uint32_t)v2 * v3->f0x8_32;
                        v10 = (struct s_140e42930_33 *)a1->f0xd0_64;
                        if (__builtin_expect(!!(v10 != NULL), 0)) {
                            v11 = v10->f0x18_32;
                            if (v11 == 0x1ffff) {
                                v12 = v7;
                                v13 = v5;
                                v14 = 0;
                            } else {
                                v15 = *(ptr_u *)&g_149e8e208;
                                v16 = v11 & 0x1ffff;
                                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                                v18 = ~v17 & v15->f0x30_32;
                                if (!(v18 != 0)) {
                                    v19 = v17 & 0x7fe0000;
                                    if (v19 != (v11 & 0xfffe0000)) {
                                        v12 = v19;
                                        v13 = v18;
                                        v14 = 0;
                                    } else {
                                        v20 = (void *)v15->f0x0_64;
                                        if (v20 == NULL) {
                                            v12 = v19;
                                            v13 = v18;
                                            v14 = 0;
                                        } else {
                                            v21 = v20 + v16 * v15->f0x8_32;
                                            v22 = *(uint64_u *)(v21 + 4);
                                            v23 = *(uint32_u *)v21;
                                            v12 = v19;
                                            v13 = v18;
                                            v14 = v_shuffle32x4(v_shuffle32x4(insert128(v23, v22, 64, 64), (uint128_t)v22, 0, 2, 5, 7), v23, 0, 1, 2, 4);
                                        }
                                    }
                                } else {
                                    v12 = v17;
                                    v13 = v18;
                                    v14 = 0;
                                }
                            }
                        } else {
                            v12 = v7;
                            v13 = v5;
                            v14 = 0;
                        }
                        v24 = v9 + 32;
                        v25 = *(ptr_u *)v24;
                        v26 = *(uint32_u *)(a1->f0x10_64 + 4) & 0xc00;
                        if (v26 != 1024) {
                            v27 = 0;
                        } else {
                            v27 = v_fsub32x4(*(uint128_t *)(v25 + 64), *(uint128_u *)(v25 + 48));
                        }
                        v28 = v9 + 80;
                        v29 = *(uint128_t *)v28;
                        v30 = v9 + 96;
                        v31 = *(uint128_t *)v30;
                        v32 = v9 + 48;
                        v33 = v_fadd32x4(*(uint128_t *)(v25 + 64), *(uint128_u *)(v25 + 48));
                        if (*(uint8_t *)v32 == 4) {
                            v34 = (void *)VCALL(v9, 44)(v9, v26, v12, v13);
                            if (v34 != NULL) {
                                VCALL(v34, 44)(v34);
                            }
                        }
                        v35 = a1->f0xe8_32;
                        v36 = v_fmul32x4(v33, u128(0x3f0000003f000000, 0x3f0000003f000000));
                        if (v35 != 0 && *(uint8_t *)v32 == 2) {
                            v37 = *(ptr_u *)v24;
                            v38 = (uint32_t)sub_140e43150(v37->f0x58_32, v37->f0x84_8, v35);
                            if (v38 != -1) {
                                sub_140e431b0(local_168, v9, v38);
                                v36 = *(uint128_t *)&local_168[48];
                            }
                        }
                        v39 = a1->f0x64_32;
                        __chkstk();
                        v40 = (uint64_t)local_1b8 - ((((uint64_t)(v39 + 1) << 3) + 15) & 0xfffffffffffffff0);
                        v41 = (void *)a1 + 48;
                        *(ptr_u *)v40 = v41;
                        if (v39 == 0) {
                            sub_144e97a10(v41, local_168);
                            v42 = v40 + 8;
                        } else {
                            v43 = a1->f0x68_64;
                            v44 = 1;
                            for (;;) {
                                *(uint64_u *)(v40 + (v44 << 3)) = v43;
                                v45 = v44 + 1;
                                if (__builtin_expect(!!(v44 != v39), 1)) {
                                    v43 = v43 + 48;
                                    v44 = v45;
                                } else {
                                    break;
                                }
                            }
                            sub_144e97a10(v41, local_168);
                            if ((uint32_t)v45 == 0) goto L_b37;
                            v42 = v40 + ((uint64_t)(uint32_t)v45 << 3);
                        }
                        *(uint64_u *)&local_108[24] = v42;
                        v46 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v49 = rsqrtps(v48);
                        v50 = v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
                        v51 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
                        v52 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
                        v53 = v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_fmul32x4(v51, v_shuffle32x4(v29, v29, 1, 2, 4, 7)));
                        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        v57 = rsqrtps(v56);
                        v58 = v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57));
                        v59 = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
                        v60 = v_fmuladd32x4(v_fneg32x4(v58), v58, u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v61 = rsqrtps(v60);
                        v62 = v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v52));
                        v63 = rcpps(v59);
                        v64 = v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v65 = v_fmuladd32x4(v_fmuladd32x4(v59, v63, u128(0xbf800000bf800000, 0xbf800000bf800000)), v63, v_fneg32x4(v63));
                        v66 = (uint32_t)v50;
                        v67 = v_fcmp_ugt32x4(v_fadd32x4(v64, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v64, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                        v68 = v_select32x4(v67, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60), v50, 1, 3), v_shuffle64x2(v50, v58, 1, 2), 2, 0, 6, 4), v_fmul32x4(v65, v_shuffle32x4(v66, v66, 0, 0, 0, 0)));
                        v69 = (uint32_t)v62;
                        v70 = rcpps(v68);
                        v71 = v_select32x4(v67, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v62, v58, 1, 3), v58, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v65, v_shuffle32x4(v69, v69, 0, 0, 0, 0)));
                        v72 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70), v71);
                        v73 = rcpps(v72);
                        v74 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v75 = v_select32x4(v74, v_fmuladd32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000)), v73, v_fneg32x4(v73)), v72);
                        v76 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v77 = v_fmul32x4(v75, v75);
                        v78 = v_fmul32x4(v77, v77);
                        v79 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v78, v78), v75), v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v77, v75), v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v74 & ((v72 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v75)));
                        v80 = v_select32x4(v_fcmp_oeq32x4(v68, v76), v_select32x4(v_fcmp_olt32x4(0, v71), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v68, v76), v_fadd32x4(v79, v_select32x4(v_fcmp_olt32x4(v71, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v79));
                        v81 = v40;
                        v82 = 0;
                        for (;;) {
                            v83 = *(ptr_u *)v81;
                            v84 = (struct s_140e42930_36 *)v83->f0x0_64;
                            if (v84 == NULL) {
                                v81 = v81 + 8;
                                if (__builtin_expect(!!(v81 == *(uint64_u *)&local_108[24]), 0)) {
                                    if ((v82 & 1) != 0) break;
                                    goto L_b37;
                                }
                            } else {
                                v85 = v84->f0x8_64;
                                v86 = v84->f0x4_32;
                                v87 = *(uint128_t *)(v9 + 112);
                                v88 = v_shuffle32x4(v_shuffle32x4(insert128(v86, v85, 64, 64), (uint128_t)v85, 0, 2, 5, 7), v86, 0, 1, 2, 4);
                                v89 = v_fadd32x4(v_fadd32x4(v36, v14), v88);
                                v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v91 = (uint32_t)v89;
                                v92 = v_fmuladd32x4(v_shuffle32x4(v89, v89, 2, 2, 6, 6), *(uint128_u *)v30, v_fmuladd32x4(v_shuffle32x4(v89, v89, 1, 1, 5, 5), *(uint128_u *)v28, v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)(v9 + 64), v_fmuladd32x4(v_shuffle64x2(v90, v90, 1, 3), 0x4200000042000000, v87))));
                                local_128 = v27;
                                local_118 = v_fsub32x4(v92, v88);
                                *(uint128_t *)local_108 = v_fmul32x4(v_shuffle32x4(v_select32x4(v67, v80, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v59)), v80, 4, 1, 2, 3), u128(0x42652ee142652ee1, 0x42652ee142652ee1));
                                sub_140e43110(v83, &local_118, &local_128, local_108);
                                v81 = v81 + 8;
                                if (v81 == *(uint64_u *)&local_108[24]) break;
                                v82 = 1;
                            }
                        }
                        sub_144e97a10(*(uint64_u *)v40, local_1b8);
                        sub_1454c5910(a1, local_168, local_1b8);
                        if ((a1->f0x105_8 & 2) != 0) {
                            sub_140e432b0(a1);
                        }
                        if (a1->f0x103_8 != 0) {
                            v93 = *(uint32_u *)(a1->f0x10_64 + 4) & 0x30;
                            if (__builtin_expect(!!(v93 != 16), 0)) {
                                return 1;
                            }
                        }
                        sub_14486a5f0(&g_14a9ecd60, a1);
                        sub_141268dd0(a1, local_178);
                        sub_141268fc0(&g_14a9ecd60, a1, 0, local_178);
                        return 1;
                    }
                }
            }
        }
    }
L_b37:
    v94 = a1->f0xd8_32;
    if (v94 == 0x1ffff) {
        v95 = v94;
        return (a1->f0x104_8 & 2) >> 1;
    }
    v96 = *(ptr_u *)&g_14ab7f648;
    v97 = *(uint32_u *)(v96->f0x28_64 + ((uint64_t)(v94 & 0x1ffff) << 2));
    v98 = v94 ^ v97;
    if (v98 > 0x1ffff) {
        v95 = v98;
    } else {
        v99 = v96->f0x30_32;
        if ((v97 & v99) != v99) {
            v95 = v99;
        } else {
            v95 = 1;
            if (__builtin_expect(!!(v96->f0x0_64 != 0), 0)) {
                return v95;
            }
        }
    }
    return (a1->f0x104_8 & 2) >> 1;
}

uint128_t sub_140e43110(struct s_140e43110_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a4;
    a1->f0x8_64 = v1;
    a1->f0x10_32 = (uint32_t)(v1 >> 64);
    v2 = *(uint128_t *)a2;
    a1->f0x14_64 = v2;
    a1->f0x1c_32 = (uint32_t)(v2 >> 64);
    v3 = *(uint128_t *)a3;
    a1->f0x20_64 = v3;
    a1->f0x28_32 = (uint32_t)(v3 >> 64);
    return v3;
}
