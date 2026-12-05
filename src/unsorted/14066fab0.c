#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14066fab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140005d90.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140198500.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/140216c50.h"
#include "unsorted/140253860.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14047ccb0.h"
#include "unsorted/1404be590.h"
#include "unsorted/1404bf820.h"
#include "unsorted/1404bf940.h"
#include "unsorted/1404bfe40.h"
#include "unsorted/1404de2e0.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/14068de80.h"
#include "unsorted/1406d25e0.h"
#include "unsorted/140e28840.h"
#include "unsorted/1410161a0.h"
#include "unsorted/14120d460.h"
#include "unsorted/14120dc00.h"
#include "unsorted/14120dcf0.h"
#include "unsorted/14120ddb0.h"
#include "unsorted/14120dee0.h"
#include "unsorted/14120df80.h"
#include "unsorted/14120e120.h"
#include "unsorted/141276fa0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141421c80.h"
#include "unsorted/1415af8d0.h"
#include "unsorted/141897770.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/141d01f00.h"
#include "unsorted/141e07720.h"
#include "unsorted/1432eeea0.h"
#include "unsorted/1432eef70.h"
#include "unsorted/1432ef730.h"
#include "unsorted/1432ef800.h"
#include "unsorted/14404df10.h"
#include "unsorted/14404df90.h"
#include "unsorted/14404e640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f1760.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145caf5c0.h"
#include "unsorted/145ed9bb0.h"

void sub_14066fab0(struct s_14066fab0_0 *a1, struct s_14066fab0_1 *a2)
{
    uint8_t v1, v108, v109, v111;
    uint32_t v2, v4, v57, v63, v64, v67, v68, v73, v92, v96, v103, v104, v105, v106, v110, v114, v115;
    struct s_14066fab0_40 *v3;
    bool v5;
    struct s_141a1fce0_0 *v6;
    struct s_14066fab0_32 *v7, *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    struct s_14066fab0_33 *v58, *v62;
    struct s_141421c80_0 *v59;
    struct s_14066fab0_41 *v60;
    int32_t v61, v98;
    void *v65, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89,
        *v90, *v93, *v94, *v99, *v100;
    uint64_t v66, v70, v71, v72, v74, v95, v101, v102, v107;
    struct s_14066fab0_36 *v69;
    struct s_14066fab0_34 *v91;
    struct s_14066fab0_35 *v97;
    struct s_14066fab0_38 *v112;
    struct s_14066fab0_39 *v113;
    uint32_t local_38c;
    uint32_t local_388;
    uint8_t local_380[16];
    uint8_t local_368[146];
    uint8_t local_2c0[400];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];

    v1 = a1->f0x50_8;
    if ((v1 & 6) != 0) {
        return;
    }
    if ((uint16_t)((uint32_t)a2->f0x96_16 & 0xf) != 1) {
        return;
    }
    if (a1->f0x48_32 != -1) {
        return;
    }
    v2 = a1->f0x38_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                return;
            }
        }
    }
    v5 = (v1 & 1) == 0;
    if (v5) {
        v6 = *(ptr_u *)&g_14999f128;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v8 = (struct s_14066fab0_32 *)sub_141a1fce0(v6, a1->f0x3c_32);
            if (v8 == NULL) {
                v7 = NULL;
            } else {
                v7 = v8->f0x19_8 != 0 ? v8 : NULL;
            }
        }
    } else {
        v7 = NULL;
    }
    sub_14068de80(local_368, 0x3fffff, 4);
    *(uint32_u *)&local_368[96] = 4;
    *(uint8_t *)&local_368[145] = *(uint8_t *)&local_368[145] | 1;
    a1->f0x50_8 = v1 & 0xf1;
    v9 = *(uint128_t *)&a2->f0x40_32;
    v10 = *(uint128_t *)((void *)a2 + 80);
    v11 = *(uint128_t *)((void *)a2 + 96);
    v12 = *(uint128_t *)((void *)a2 + 112);
    v13 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 6), v_shuffle32x4(v13, v13, 1, 2, 4, 5));
    v15 = v_fadd32x4(v14, v_shuffle32x4(v13, v13, 0, 1, 6, 4));
    v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v13, v14), v15, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = rsqrtps(v16);
    v18 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
    v19 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
    v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 4);
    v21 = v_fadd32x4(v18, v20);
    v22 = v_fsub32x4(v18, v20);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v24 = a2->f0x68_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_shuffle32x4(v21, v22, 4, 1, 2, 3);
    v27 = v_shuffle32x4(v21, v22, 0, 5, 2, 3);
    v28 = (uint32_t)v23;
    v29 = a2->f0x40_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = a2->f0x54_32;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = *(uint128_t *)((void *)a1 + 32);
    v34 = (uint32_t)v_fcmp_olt32x4(0, v15);
    v35 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v22, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v25) & v_fcmp_olt32x4(v32, v25), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v22, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v32), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v16, 0, 5, 2, 3), v_shuffle32x4(v23, v23, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
    v36 = *(uint128_t *)((void *)a1 + 16);
    v37 = (uint32_t)v35;
    v38 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
    v39 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
    v40 = v_shuffle32x4(v38, v33, 0, 5, 2, 7);
    v41 = v_shuffle32x4(v38, v33, 4, 1, 2, 7);
    v42 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v43 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v41, v41, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle64x2(v33, v38, 1, 2), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 3, 2, 5, 4), v_fmul32x4(v39, v33))));
    v44 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
    v45 = v_fmuladd32x4(v44, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v42, v_shuffle32x4(v36, v36, 2, 0, 5, 7)));
    v46 = v_fadd32x4(v45, v45);
    v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v48 = v_fadd32x4(v43, v43);
    v49 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v50 = v_shuffle32x4(v43, v43, 3, 3, 7, 7);
    v51 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
    v53 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v54 = v_fmuladd32x4(v52, v48, v_fmul32x4(v51, v50));
    v55 = v_fmuladd32x4(v_fneg32x4(v50), v53, v_fmul32x4(v49, v48));
    v56 = v_fmuladd32x4(v_fneg32x4(v53), v52, v_fneg32x4(v_fmuladd32x4(v49, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_368 = v_shuffle32x4(v55, v_shuffle32x4(v56, v54, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_368[16] = v_shuffle32x4(v54, v_shuffle32x4(v55, v56, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_368[32] = v_shuffle32x4(v56, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_368[48] = v_fadd32x4(v_fmuladd32x4(v46, v39, v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v12), v36)), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v42)));
    v57 = a1->f0x40_32;
    if (v57 == 0) {
        return;
    }
    v58 = (struct s_14066fab0_33 *)a1->f0x30_64;
    if (v58 != NULL) {
        v59 = *(ptr_u *)&g_14999f118;
        if (v59 == NULL) {
            return;
        }
        v60 = (struct s_14066fab0_41 *)sub_141421c80(v59, v57);
        if (v60 == NULL || v60->f0x19_8 != 1) {
            return;
        }
        v61 = v58->f0x10_32;
        if (v61 > -1) {
            sub_145ed9bb0(&local_388, v60, (uint32_t)v61);
        } else {
            sub_1404bf820(&local_388, v60);
        }
        v62 = (struct s_14066fab0_33 *)a1->f0x30_64;
        v63 = v62->f0x4_32;
        if (*(uint32_u *)local_380 * 1392 / 100 >= v63) {
            v64 = v63;
        } else {
            sub_141d01f00(local_380, v63);
            v62 = (struct s_14066fab0_33 *)a1->f0x30_64;
            v64 = v62->f0x4_32;
        }
        if (v64 != 0) {
            v65 = (void *)v62->f0x8_64;
            v66 = 0;
            do {
                v67 = *(uint32_u *)(v65 + v66);
                local_38c = v67;
                sub_1406d25e0(local_380, local_2c0, &local_38c);
                if (*(uint8_t *)&local_2c0[16] == 1) {
                    v68 = *(uint32_u *)&local_2c0[12];
                    *(uint32_u *)((uint64_t)(v68 >> 4) * 80 + *(uint64_u *)local_2c0 + ((uint64_t)(v68 & 0xf) << 2) + 16) = v67;
                }
                v66 = v66 + 4;
            } while ((uint64_t)v64 << 2 != v66);
        }
        if ((a1->f0x50_8 & 1) == 0) {
            sub_1404bfe40(local_2c0, &local_388);
            v69 = (struct s_14066fab0_36 *)sub_140670450(local_368, v7, local_2c0, 0);
            *(uint32_u *)&local_2c0[388] = 0;
            v70 = *(uint64_u *)&local_2c0[392];
            if (v70 != 0) {
                sub_144d9c130(v70);
            }
            *(uint32_u *)&local_2c0[384] = 0;
            *(uint64_u *)&local_2c0[392] = 0;
            *(uint32_u *)&local_2c0[356] = 0;
            v71 = *(uint64_u *)&local_2c0[360];
            if (v71 != 0) {
                sub_144d9c130(v71);
            }
        } else {
            v69 = (struct s_14066fab0_36 *)sub_1404bf940(local_368, &local_388);
        }
        v72 = *(uint64_u *)&local_380[8];
        v73 = *(uint32_u *)local_380;
        if (v73 != 0) {
            v74 = 0;
            do {
                v75 = (void *)(v72 + v74);
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = v75 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = v75 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = v75 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = v75 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = v75 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = v75 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = v75 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = v75 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = v75 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = v75 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = v75 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = v75 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = v75 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = v75 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = v75 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v74 = v74 + 80;
            } while (((uint64_t)v73 << 4) + ((uint64_t)v73 << 6) != v74);
        }
    } else {
        v91 = *(ptr_u *)&g_14aae38b8;
        if (v91 == NULL) {
            return;
        }
        if (v91->f0x20_8 != 1 || v91->f0x21_8 == 1) {
            v92 = v91->f0x14_32;
            if (v92 == 0) {
                return;
            }
            v93 = (void *)v91->f0x18_64;
            v94 = *(ptr_u *)&g_14ab83ec0;
            v95 = 0;
            for (;;) {
                v96 = *(uint32_u *)(v93 + v95);
                v97 = v94 + v96;
                if (*(uint32_u *)((v96 != 0 ? (uint64_t)v97 : (uint64_t)v96) + 32) == v57) break;
                v95 = v95 + 4;
                if ((uint64_t)v92 << 2 == v95) {
                    return;
                }
            }
        } else {
            v98 = v91->f0x14_32 - 1;
            if (v98 < 0) {
                return;
            }
            v99 = (void *)v91->f0x18_64;
            v100 = *(ptr_u *)&g_14ab83ec0;
            v101 = 0;
            v102 = (uint32_t)v98;
            for (;;) {
                v103 = (uint32_t)(v101 + v102) >> 1;
                v104 = *(uint32_u *)(v99 + ((uint64_t)v103 << 2));
                v97 = v100 + v104;
                v105 = *(uint32_u *)((v104 != 0 ? (uint64_t)v97 : (uint64_t)v104) + 32);
                if (v105 == v57) break;
                if (v105 > v57) {
                    v102 = v103 - 1;
                } else {
                    v101 = v103 + 1;
                }
                if ((int32_t)v101 > (int32_t)v102) {
                    return;
                }
            }
        }
        if (v97 == NULL || v97->f0x19_8 != 1) {
            return;
        }
        if (!v5) {
            v69 = (struct s_14066fab0_36 *)sub_1404beda0(local_368, v97);
            sub_1404bed70(*(uint32_u *)(v97->f0x10_64 + 16), v97->f0x28_64, local_2c0);
            v72 = __clobbered_rcx;
            v106 = *(uint32_u *)local_2c0;
            goto L_b28;
        }
        sub_1418999c0(local_2c0, v97);
        v69 = (struct s_14066fab0_36 *)sub_140670450(local_368, v7, local_2c0, 0);
        *(uint32_u *)&local_2c0[388] = 0;
        v107 = *(uint64_u *)&local_2c0[392];
        if (v107 != 0) {
            sub_144d9c130(v107);
        }
        *(uint32_u *)&local_2c0[384] = 0;
        *(uint64_u *)&local_2c0[392] = 0;
        *(uint32_u *)&local_2c0[356] = 0;
        v72 = *(uint64_u *)&local_2c0[360];
    }
    if (v72 != 0) {
        sub_144d9c130(v72);
        v72 = __clobbered_rcx;
        v106 = 0;
    } else {
        v106 = 0;
    }
L_b28:
    v69->f0x20a4_16 = 8;
    v108 = a1->f0x50_8;
    v109 = v108;
    if ((v108 & 1) == 0) {
        if (*(uint32_u *)&local_368[120] == -1) {
            return;
        }
        if (a2 == NULL) {
            v110 = 0x1ffff;
            goto L_b36;
        }
    } else {
        sub_1415afc70(local_2c0);
        if ((a2->f0x36_8 & 2) != 0) {
            v111 = 1;
        } else {
            v112 = (struct s_14066fab0_38 *)a2->f0x20_64;
            v111 = (v112->f0x50_8 >> 5) & 1;
        }
        *(uint8_t *)&local_2c0[17] = v111;
        if (v106 == 0) {
            v106 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v69->f0x0_64 + 40) + 16) + 752);
        }
        *(uint32_u *)local_2c0 = v106;
        if ((uint32_t)sub_1404bf2e0(local_368, local_2c0) == -1 || *(uint32_u *)&local_368[120] == -1) {
            return;
        }
        v109 = a1->f0x50_8;
    }
    v113 = *(ptr_u *)&g_14abbe2e8;
    v114 = (uint32_t)(((uint64_t)a2 - v113->f0x0_64) / v113->f0x8_32) & 0x1ffff;
    v110 = (*(uint32_u *)(v113->f0x28_64 + ((uint64_t)v114 << 2)) & 0xfffe0000) | v114;
L_b36:
    *(ptr_u *)local_c8 = &local_388;
    *(ptr_u *)&local_c8[8] = (void *)sub_14404df10;
    *(ptr_u *)&local_c8[16] = (void *)sub_1413b41f0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    local_388 = v110;
    *(uint8_t *)local_2c0 = v109 & 1;
    *(uint32_u *)&local_2c0[4] = v110;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    *(uint32_u *)&local_2c0[8] = a1->f0x4c_32;
    v115 = a1->f0x44_32;
    *(ptr_u *)local_e8 = local_2c0;
    *(ptr_u *)&local_e8[8] = (void *)sub_14404df90;
    *(ptr_u *)&local_e8[16] = (void *)sub_14404e640;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    *(uint32_u *)&local_2c0[12] = v115;
    a1->f0x48_32 = (uint32_t)sub_141276fa0(local_368, local_e8, local_c8, local_128, local_108);
    return;
}

void *sub_140670450(struct s_1406705e0_1 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v9;
    struct s_140670450_32 *v2;
    uint32_t v3, v4, v5, v11, v12;
    uint64_t v6, v7, v8, v13, v14;
    struct s_140670450_33 *v10;
    uint8_t local_20e8[24];
    uint8_t local_20d0[416];
    uint8_t local_1ec0[7824];

    __chkstk();
    *(ptr_u *)local_20e8 = a2;
    *(uint64_u *)&local_20e8[8] = a3;
    *(uint64_u *)&local_20e8[16] = a4;
    sub_1406705e0(local_20d0, a1, local_20e8);
    v1 = (void *)sub_14120d5e0(sub_1451f1760(), local_20d0, a1);
    v2 = *(ptr_u *)&local_1ec0[7816];
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    v5 = *(uint32_u *)&local_20d0[412];
    if (v5 != 0) {
        v6 = (uint64_t)local_1ec0;
        v7 = ((uint64_t)v5 << 8) + ((uint64_t)v5 << 3);
        do {
            *(uint32_u *)(v6 - 12) = 0;
            v8 = v6 - 8;
            v9 = *(ptr_u *)v8;
            if (v6 != (uint64_t)v9 && v9 != NULL) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v6 - 16) = 8;
            *(uint64_u *)v8 = 0;
            v10 = *(ptr_u *)(v6 - 32);
            if (v10 == NULL) goto continue_b6;
            v11 = v10->f0x8_32;
            v10->f0x8_32 = v11 - 1;
            if (v11 != 1) goto continue_b6;
            VCALL(v10, 1)(v10);
            v12 = v10->f0xc_32;
            v10->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        continue_b6:
            v6 = v6 + 264;
            v7 = v7 - 264;
        } while (v7 != 0);
    }
    *(uint64_u *)&local_20d0[408] = 30;
    *(uint32_u *)&local_20d0[388] = 0;
    v13 = *(uint64_u *)&local_20d0[392];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_20d0[384] = 0;
    *(uint64_u *)&local_20d0[392] = 0;
    *(uint32_u *)&local_20d0[356] = 0;
    v14 = *(uint64_u *)&local_20d0[360];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    return v1;
}

uint64_t sub_1406705e0(struct s_1406705e0_0 *a1, struct s_1406705e0_1 *a2, struct s_1406705e0_2 *a3)
{
    struct s_141016bf0_1 *v1;
    struct s_1406705e0_33 *v2;
    uint32_t v3, v4, v6, v8, v10, v18, v24;
    void *v5, *v7;
    struct s_1406709f0_0 *v9;
    struct s_1406705e0_34 *v11;
    uint64_t v12, v15, v16, v17, v22, v23;
    struct s_1406705e0_43 *v13;
    struct s_1406705e0_39 *v14;
    struct s_1406705e0_41 *v19;
    uint8_t v20;
    struct s_1406705e0_42 *v21;
    uint32_t local_214;
    uint8_t local_210[424];

    sub_14120dc00(a1);
    v1 = (struct s_141016bf0_1 *)a3->f0x10_64;
    if (v1 == NULL) {
        v2 = (struct s_1406705e0_33 *)a3->f0x8_64;
        a1->f0x10_64 = v2->f0x10_64;
        *(uint128_u *)a1 = *(uint128_u *)v2;
        if ((void *)v2 == a1) {
            a1->f0x178_16 = v2->f0x178_16;
            a1->f0x170_64 = v2->f0x170_64;
            a1->f0x17c_32 = v2->f0x17c_32;
        } else {
            a1->f0x1c_32 = 0;
            v3 = v2->f0x1c_32;
            if (v3 != 0) {
                if (a1->f0x18_32 < v3) {
                    a1->f0x18_32 = v3;
                }
                memcpy((void *)a1 + 32, (void *)v2 + 32, (uint64_t)v3 << 3);
                a1->f0x1c_32 = v3;
            }
            a1->f0x164_32 = 0;
            v4 = v2->f0x164_32;
            if (v4 != 0) {
                v5 = (void *)v2->f0x168_64;
                sub_141e07720((void *)a1 + 352, v4);
                memcpy(a1->f0x168_64, v5, (uint64_t)v4 << 3);
                a1->f0x164_32 = v4;
            }
            a1->f0x178_16 = v2->f0x178_16;
            a1->f0x170_64 = v2->f0x170_64;
            a1->f0x17c_32 = v2->f0x17c_32;
            a1->f0x184_32 = 0;
            v6 = v2->f0x184_32;
            if (v6 != 0) {
                v7 = (void *)v2->f0x188_64;
                sub_145caf5c0((void *)a1 + 384, v6);
                memcpy(a1->f0x188_64, v7, (uint64_t)v6 << 5);
                a1->f0x184_32 = v6;
            }
        }
        v8 = v2->f0x190_32;
        *(uint32_u *)local_210 = 0;
        a1->f0x190_32 = v8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)local_210 = 0;
        }
        sub_14120ddb0((void *)a1 + 408, a3->f0x8_64, local_210);
    } else {
        sub_141016bf0((void *)a1 + 408, v1);
    }
    v9 = (struct s_1406709f0_0 *)a3->f0x0_64;
    if (v9 != NULL) {
        sub_1406709f0(v9, a3->f0x8_64, a1);
    }
    a1->f0x20ae_8 = a1->f0x20ae_8 | 2;
    a1->f0x20a4_16 = 8;
    v10 = a1->f0x19c_32;
    if (v10 == 0) {
        return v10;
    }
    v11 = (void *)a1 + 416;
    v12 = ((uint64_t)v10 << 8) + ((uint64_t)v10 << 3);
    for (;;) {
        if ((v11->f0xf0_8 & 1) == 0) break;
        v13 = (struct s_1406705e0_43 *)(v12 - 264);
        if (v12 == 264) {
            return (uint64_t)v13;
        }
        v11 = (void *)v11 + 264;
        v12 = (uint64_t)v13;
    }
    if (a1->f0x0_64 != 0) {
        sub_14120df80(local_210, a1);
        v14 = (struct s_1406705e0_39 *)sub_14120dee0(local_210);
        *(uint32_u *)&local_210[412] = 0;
        v15 = *(uint64_u *)&local_210[416];
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        *(uint32_u *)&local_210[408] = 0;
        *(uint64_u *)&local_210[416] = 0;
        *(uint32_u *)&local_210[380] = 0;
        v16 = *(uint64_u *)&local_210[384];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        if (v14 != NULL) {
            a1->f0x20a0_32 = *(uint32_u *)(v14->f0x10_64 + 16);
        }
    }
    sub_140198500(*(uint64_u *)(*(uint64_u *)(v11->f0x0_64 + 16) + 16), local_210);
    v17 = *(uint64_u *)local_210;
    sub_140e2a370(&local_214, v17);
    v18 = ~local_214;
    if ((v18 & 0x3fffff) != 0) {
        a2->f0x50_64 = v17;
        v13 = (struct s_1406705e0_43 *)(uint64_t)v18;
    } else {
        v13 = (struct s_1406705e0_43 *)sub_1400bf810(v17, (void *)a2 + 76, 0);
    }
    if ((a1->f0x20ae_8 & 2) == 0) {
        v19 = (struct s_1406705e0_41 *)a1->f0x0_64;
        v20 = a2->f0x74_32 == 0;
        if (((v19 != NULL) & v20) != 1) {
            v13 = (struct s_1406705e0_43 *)(((uint64_t)v13 & 0xffffffffffffff00) | v20);
        } else {
            v21 = (struct s_1406705e0_42 *)v19->f0x28_64;
            v13 = (struct s_1406705e0_43 *)sub_1404de2e0(v21, a1->f0x170_32);
            if (v13 != NULL) {
                v22 = sub_140540ca0(v21->f0x110_64, v21->f0x118_16, v13->f0x20_32);
                v23 = sub_14120dcf0(v19, (uint32_t)v22);
                if ((uint8_t)v23 == 0) {
                    v13 = (struct s_1406705e0_43 *)v23;
                } else {
                    v24 = *(uint32_u *)(v13->f0x10_64 + 12);
                    a2->f0x74_32 = v24;
                    v13 = (struct s_1406705e0_43 *)(uint64_t)v24;
                }
            }
        }
    }
    if (a1->f0x184_32 != 0) {
        a2->f0x91_8 = a2->f0x91_8 | 2;
    }
    return (uint64_t)v13;
}

void sub_1406709f0(struct s_1406709f0_0 *a1, struct s_1406709f0_1 *a2, struct s_1406709f0_2 *a3)
{
    uint32_t v1, v4, v10;
    void *v2, *v5, *v6;
    struct s_1406709f0_32 *v3;
    uint64_t v7, v11;
    uint8_t v8;
    struct s_1406709f0_33 *v9;

    a3->f0x178_16 = a2->f0x178_16;
    a3->f0x170_64 = a2->f0x170_64;
    a3->f0x17c_32 = a2->f0x17c_32;
    if ((void *)a2 != a3) {
        a3->f0x184_32 = 0;
        v1 = a2->f0x184_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x188_64;
            sub_145caf5c0((void *)a3 + 384, v1);
            memcpy(a3->f0x188_64, v2, (uint64_t)v1 << 5);
            a3->f0x184_32 = v1;
        }
    }
    a3->f0x190_32 = a2->f0x190_32;
    v3 = (struct s_1406709f0_32 *)a1->f0x10_64;
    v4 = v3->f0x14_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x18_64;
    v6 = (void *)a3 + 408;
    v7 = 0;
    v8 = 1;
    do {
        v9 = *(ptr_u *)(v5 + v7);
        v10 = (uint32_t)VCALL(v9, 1)(v9);
        if (v10 > 5) goto continue_b11;
        switch ((uint64_t)v10) {
        case 0:
            if ((v8 & 1) == 0) goto continue_b11;
            sub_1432eeea0(v9, a3, v6);
            goto continue_b11;
        case 1:
            if ((v8 & 1) != 0) {
                v11 = sub_1432eef70(v9, a2, a3, v6);
                break;
            }
            v8 = 0;
            goto continue_b11;
        case 2:
            if ((v8 & 1) == 0) goto continue_b11;
            sub_140670cb0(v9, a3, v6);
            goto continue_b11;
        case 3:
            if ((v8 & 1) == 0) goto continue_b11;
            sub_1432ef730(v9, v6);
            goto continue_b11;
        case 4:
            if ((v8 & 1) != 0) {
                v11 = sub_140670b90(v9, a2, v6);
                break;
            }
            v8 = 0;
            goto continue_b11;
        case 5:
            if ((v8 & 1) == 0) goto continue_b11;
            sub_1432ef800(v9, a3);
            goto continue_b11;
        default:
            __unreachable();
        }
        v8 = v11;
    continue_b11:
        v7 = v7 + 8;
    } while ((uint64_t)v4 << 3 != v7);
    return;
}

int8_t sub_140670b90(struct s_140670b90_0 *a1, struct s_14120df80_1 *a2, void *a3)
{
    struct s_14120e3e0_0 *v1;
    uint64_t v2, v3;
    uint8_t v4;
    uint32_t local_208;
    uint32_t local_204;
    uint8_t local_200[424];

    sub_14120df80(local_200, a2);
    v1 = (struct s_14120e3e0_0 *)sub_14120dee0(local_200);
    *(uint32_u *)&local_200[412] = 0;
    v2 = *(uint64_u *)&local_200[416];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&local_200[408] = 0;
    *(uint64_u *)&local_200[416] = 0;
    *(uint32_u *)&local_200[380] = 0;
    v3 = *(uint64_u *)&local_200[384];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    if (v1 == NULL) {
        return v1 != NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_208 = a1->f0xc_32;
        if (v4 == 0) {
            sub_1455db994();
        }
    } else {
        local_208 = a1->f0xc_32;
    }
    local_204 = a1->f0x8_32;
    sub_14120e120(v1, a2, &local_204, &local_208, a3);
    return v1 != NULL;
}

void sub_140670cb0(struct s_140670cb0_0 *a1, void *a2, struct s_140670cb0_2 *a3)
{
    uint64_t v1, v3, v4, v12;
    void *v2;
    uint32_t v5, v6, v8, v10, v11, v13, v15;
    struct s_140670cb0_32 *v7;
    uint8_t v9, v14;

    if (a3->f0x4_32 == 0) {
        return;
    }
    v1 = a1->f0x10_64;
    v2 = (void *)(v1 + 4);
    v3 = 0;
    do {
        v4 = (uint64_t)a3 + 8 + ((v3 << 8) + (v3 << 3));
        v5 = *(uint32_u *)(v4 + 24);
        if (*(uint8_t *)(v4 + 252) == 1 && (v6 = *(uint32_u *)(v4 + 256), (*(uint32_u *)(a2 + ((uint64_t)(v6 >> 5) << 2) + 380) >> (v6 & 0x1f)) & 1)) {
            v7 = (struct s_140670cb0_32 *)sub_141211b00(a3, (uint32_t)v3);
            v8 = 1;
        } else {
            v9 = (*(uint8_t *)(v4 + 244) ^ 1) | (*(uint32_u *)(v4 + 248) == *(uint32_u *)(a2 + 368));
            v7 = (struct s_140670cb0_32 *)sub_141211b00(a3, (uint32_t)v3);
            if (v9 != 1 || v5 == 0) {
                v8 = 1;
                goto continue_b9;
            }
            v10 = a1->f0x8_32;
            if (v10 == 0) {
                v8 = 1;
                goto continue_b9;
            }
            v11 = v10 - 1;
            v12 = v11 & v5;
            v13 = *(uint32_u *)(v1 + (v12 << 2));
            v14 = v13 != 0;
            if (v13 != 0 && v13 != v5) {
                for (;;) {
                    v12 = (uint32_t)(((uint64_t)v2 + (v12 << 2) - v1) >> 2) & v11;
                    v15 = *(uint32_u *)(v1 + (v12 << 2));
                    v14 = v15 != 0;
                    if (v15 == 0 || v15 == v5) break;
                }
            }
            if (v14 != 0) {
                v8 = 0;
            } else {
                v8 = 1;
            }
        }
    continue_b9:
        v3 = v3 + 1;
        v7->f0xf0_32 = (v7->f0xf0_32 & 0xfffffffe) | v8;
    } while (v3 < a3->f0x4_32);
    return;
}
