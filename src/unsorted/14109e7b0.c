#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14109e7b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/1400725c0.h"
#include "unsorted/1400b0a80.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140341730.h"
#include "unsorted/1407b9bd0.h"
#include "unsorted/1435d5230.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1454f4350.h"
#include "unsorted/145647140.h"
#include "unsorted/14572d9e0.h"
#include "unsorted/14572da40.h"

void sub_14109e7b0(void)
{
    int32_t v1;
    uint64_t v2;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v11, v18, v20, v21, v22, v23, v25, v27, v29, v30, v31, v33,
        v34, v35, v36, v37, v39, v41, v43, v45, v55, v71, v74, v82, v83, v92, v110;
    void *v5, *v15, *v17, *v19, *v24, *v48, *v56, *v93, *v118;
    uint32_t v12, v13, v14, v16, v26, v28, v32, v38, v50, v73, v79, v80, v81, v87, v115, v116, v117;
    struct s_14109e7b0_32 *v40;
    struct s_1400f70b0_0 *v42;
    uint128_t v44, v46, v47, v49, v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v75, v76, v77, v85, v86, v90, v91, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v111, v112, v113;
    float v51, v88;
    struct s_14109f1a0_0 *v52;
    uint8_t v72, v109;
    struct s_14109e7b0_37 *v78;
    struct s_1400f70b0_0 *v84;
    struct s_14109f1a0_0 *v89;
    struct s_14109e7b0_33 *v108;
    struct s_14109e7b0_36 *v114;
    uint8_t local_8198[64];
    uint8_t local_8154[12];
    uint8_t local_8148[32];
    uint128_t local_8128;
    uint128_t local_8118;
    uint128_t local_8108;
    uint128_t local_80f8;
    uint128_t local_80e8;
    uint8_t local_40e8[16384];

    __chkstk();
    *(uint32_u *)&g_148d41c4c = 0;
    v1 = *(uint32_u *)&g_148d3be6c - 1;
    if (__builtin_expect(!!(v1 >= 0), 0)) {
        v2 = (uint32_t)v1;
        for (;;) {
            v3 = v2 * 48;
            if ((*(uint8_t *)(g_148d3be9d + v3) & 1) == 0) goto continue_b3;
            v4 = *(uint32_u *)&g_148d3be6c - 1;
            if ((uint64_t)v2 != v4) {
                v5 = (void *)g_148d3be70 + v3;
                v6 = v3 + (uint64_t)g_148d3be74;
                *(uint32_u *)v6 = 0;
                v7 = v3 + (uint64_t)g_148d3be78;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint64_u *)v7 = 0;
                *(uint32_u *)v5 = 0;
                v9 = v4 * 48;
                v10 = v9 + (uint64_t)g_148d3be70;
                v11 = v9 + (uint64_t)g_148d3be74;
                v12 = *(uint32_u *)v11;
                v13 = *(uint32_u *)v10;
                if (__builtin_expect(!!(((v13 != 0) | (v12 == 0)) != 1), 1)) {
                    sub_1435d5470(v5, v12);
                    v14 = *(uint32_u *)v11;
                    v15 = *(ptr_u *)v7;
                    if (v14 == 0) {
                        v16 = 0;
                    } else {
                        v17 = *(ptr_u *)(g_148d3be78 + v9);
                        v18 = 0;
                        do {
                            v19 = v15 + v18;
                            if (v19 != NULL) {
                                *(uint128_t *)v19 = *(uint128_t *)(v17 + v18);
                            }
                            v18 = v18 + 16;
                        } while ((uint64_t)v14 << 4 != v18);
                        v16 = *(uint32_u *)v11;
                        v15 = *(ptr_u *)v7;
                    }
                    *(uint32_u *)v5 = *(uint32_u *)v10;
                    *(uint32_u *)v10 = 0;
                    *(uint32_u *)v6 = v16;
                    *(uint32_u *)v11 = 0;
                    if (v15 != NULL) {
                        sub_144d9c130(v15);
                    }
                } else {
                    *(uint32_u *)v5 = v13;
                    *(uint32_u *)v6 = v12;
                    *(uint32_u *)v11 = 0;
                }
                *(uint64_u *)v7 = 0;
                v20 = v9 + (uint64_t)g_148d3be78;
                *(uint64_u *)v7 = *(uint64_u *)v20;
                *(uint64_u *)v20 = 0;
                *(uint32_u *)v10 = 0;
                v21 = v3 + (uint64_t)g_148d3be84;
                *(uint32_u *)v21 = 0;
                v22 = v3 + (uint64_t)g_148d3be88;
                v23 = *(uint64_u *)v22;
                if (__builtin_expect(!!(v23 != 0), 1)) {
                    sub_144d9c130(v23);
                }
                *(uint64_u *)v22 = 0;
                v24 = (void *)g_148d3be80 + v3;
                *(uint32_u *)v24 = 0;
                v25 = v9 + (uint64_t)g_148d3be84;
                v26 = *(uint32_u *)v25;
                v27 = v9 + (uint64_t)g_148d3be80;
                v28 = *(uint32_u *)v27;
                if (__builtin_expect(!!(((v28 != 0) | (v26 == 0)) != 1), 0)) {
                    sub_1435d5470(v24, v26);
                    memcpy(*(uint64_u *)v22, *(uint64_u *)(g_148d3be88 + v9), (uint64_t)*(uint32_u *)v25 << 4);
                    v29 = *(uint64_u *)v22;
                    *(uint64_u *)v24 = *(uint64_u *)v27;
                    *(uint64_u *)v27 = 0;
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                } else {
                    *(uint32_u *)v24 = v28;
                    *(uint32_u *)v21 = v26;
                    *(uint32_u *)v25 = 0;
                }
                *(uint64_u *)v22 = 0;
                v30 = v9 + (uint64_t)g_148d3be88;
                *(uint64_u *)v22 = *(uint64_u *)v30;
                *(uint64_u *)v30 = 0;
                *(uint32_u *)v27 = 0;
                v31 = *(uint64_u *)(g_148d3be90 + v9);
                *(uint64_u *)(g_148d3be96 + v3) = *(uint64_u *)(g_148d3be96 + v9);
                *(uint64_u *)(g_148d3be90 + v3) = v31;
            }
            v32 = *(uint32_u *)&g_148d3be6c - 1;
            *(uint32_u *)&g_148d3be6c = v32;
            v33 = (uint64_t)v32 * 48;
            *(uint32_u *)(g_148d3be84 + v33) = 0;
            v34 = v33 + (uint64_t)g_148d3be88;
            v35 = *(uint64_u *)v34;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            *(uint32_u *)(g_148d3be80 + v33) = 0;
            *(uint64_u *)v34 = 0;
            *(uint32_u *)(g_148d3be74 + v33) = 0;
            v36 = v33 + (uint64_t)g_148d3be78;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint32_u *)(g_148d3be70 + v33) = 0;
            *(uint64_u *)v36 = 0;
        continue_b3:
            if (v2 > 0) {
                v2 = v2 - 1;
            } else {
                break;
            }
        }
    }
    v38 = *(uint32_u *)&g_148d3be6c;
    if (v38 == 0) {
        return;
    }
    v39 = (uint64_t)v38 * 48 + (uint64_t)g_148d3be70;
    *(uint64_u *)&local_8154[4] = v39;
    v40 = (struct s_14109e7b0_32 *)g_148d3be70;
    do {
        if (__builtin_expect(!!(v40->f0x4_32 != 0), 0)) {
            *(uint64_u *)&local_8198[56] = 0;
            v41 = 0;
            do {
                v42 = *(ptr_u *)&g_14ab72e08;
                v43 = v41 << 4;
                v44 = *(uint128_t *)(v40->f0x18_64 + v43);
                v45 = v40->f0x8_64 + v43;
                v46 = *(uint128_t *)v45;
                v47 = v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
                v48 = (void *)(v45 + 12);
                v49 = *(uint32_u *)v48;
                local_8108 = v46;
                local_80f8 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                v50 = (uint32_t)sub_1400f70b0(v42, &local_8108, &local_80f8, local_40e8, 1024, 0);
                if (__builtin_expect(!!(v50 != 0), 1)) {
                    v51 = *(float_u *)&g_146b531f4;
                    v52 = *(ptr_u *)&g_14ab72e08;
                    v53 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = 0;
                    do {
                        v56 = *(ptr_u *)(local_8198 + v55 + 0x40b0);
                        sub_14109f1a0(v52, *(uint16_u *)v56, &local_80e8);
                        v57 = v_fsub32x4(local_80e8, v46);
                        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                        v59 = v_shuffle32x4(v_fmul32x4(v44, v57), 0, 0, 1, 2, 7);
                        v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                        v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        v62 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                        v63 = rsqrtps(v62);
                        v64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v65 = v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v66 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v65);
                        v67 = v_fmul32x4(v64, v64);
                        v68 = v_fmuladd32x4(v_fmul32x4(v67, v67), v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v69 = rsqrtps(v66);
                        v70 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v66);
                        if ((v_fcmp_olt32x4(v_select32x4(v64, v_fmuladd32x4(v_fneg32x4(v68), v70, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v70, v68)), v47) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_14109eacc;
                        v71 = *(uint64_u *)(v56 - 32) & 0xfffffffffffffff0;
                        v72 = *(uint8_t *)(v71 + 48);
                        v73 = *(uint32_u *)(v71 + 156);
                        *(uint64_u *)&local_8148[24] = v71;
                        v74 = sub_144dd12a0(v72, v73, local_8148);
                        if ((uint8_t)v74 == 0) {
                            v75 = 0;
                        } else {
                            v74 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v72 << 3)) + 8);
                            v75 = *(uint128_t *)(v74 + ((uint64_t)*(uint32_u *)local_8148 << 4));
                        }
                        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) > v51)) goto continue_14109eacc;
                        v39 = *(uint64_u *)&local_8154[4];
                        if (v40->f0x28_32 != 0) {
                            *(uint64_u *)&local_8198[56] = (v74 & 0xffffffffffffff00) | 1;
                            goto continue_b25;
                        }
                        v78 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v72 << 3));
                        v79 = *(uint32_u *)&g_148d41c4c;
                        v80 = (uint32_t)((*(uint64_u *)&local_8148[24] - v78->f0x0_64) / v78->f0x8_32) & 0x1ffff;
                        v81 = *(uint32_u *)(v78->f0x28_64 + ((uint64_t)v80 << 2));
                        if (v79 == *(uint32_u *)&g_148d41c48) {
                            sub_1435d53f0((v79 > 1 ? v79 >> 1 : 1) + v79);
                            v82 = *(uint32_u *)&g_148d41c4c;
                        } else {
                            v82 = v79;
                        }
                        v83 = v80 | (((uint32_t)v72 & 0x1f) << 17) | ((v81 << 5) & 0xffc00000);
                        goto L_b54;
                    continue_14109eacc:
                        v55 = v55 + 16;
                    } while ((uint64_t)v50 << 4 != v55);
                    v39 = *(uint64_u *)&local_8154[4];
                }
                if ((*(uint8_t *)&local_8198[56] & 1) != 0) goto continue_b25;
                v84 = *(ptr_u *)&g_14a9ec940;
                v85 = *(uint128_t *)v45;
                v86 = *(uint32_u *)v48;
                local_8118 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                local_8128 = v85;
                v87 = (uint32_t)sub_1400f70b0(v84, &local_8128, &local_8118, &local_80e8, 1024, 0);
                if (v87 == 0) goto continue_b25;
                v88 = *(float_u *)&g_146b531f4;
                v89 = *(ptr_u *)&g_14a9ec940;
                v90 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                v92 = 0;
                for (;;) {
                    v93 = *(ptr_u *)(local_8198 + v92 + 176);
                    sub_14109f1a0(v89, *(uint16_u *)v93, local_8148);
                    v94 = v_fsub32x4(*(uint128_t *)local_8148, v46);
                    v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                    v96 = v_shuffle32x4(v_fmul32x4(v44, v94), 0, 0, 1, 2, 7);
                    v97 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                    v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                    v99 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)));
                    v100 = rsqrtps(v99);
                    v101 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v102 = v101 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v103 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v102);
                    v104 = v_fmul32x4(v101, v101);
                    v105 = v_fmuladd32x4(v_fmul32x4(v104, v104), v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v106 = rsqrtps(v103);
                    v107 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v103) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v103);
                    if ((v_fcmp_olt32x4(v_select32x4(v101, v_fmuladd32x4(v_fneg32x4(v105), v107, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v107, v105)), v47) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v108 = (struct s_14109e7b0_33 *)sub_145310cd0(*(uint64_u *)(v93 - 1780));
                        v109 = v108->f0x30_8;
                        v110 = sub_144dd12a0(v109, v108->f0x9c_32, local_8154);
                        if ((uint8_t)v110 == 0) {
                            v111 = 0;
                        } else {
                            v110 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v109 << 3)) + 8);
                            v111 = *(uint128_t *)(v110 + ((uint64_t)*(uint32_u *)local_8154 << 4));
                        }
                        v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))) > v88) {
                            if (v40->f0x28_32 != 0) {
                                *(uint64_u *)&local_8198[56] = (v110 & 0xffffffffffffff00) | 1;
                                goto continue_b25;
                            }
                            v114 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v109 << 3));
                            v115 = *(uint32_u *)&g_148d41c4c;
                            v116 = (uint32_t)(((uint64_t)v108 - v114->f0x0_64) / v114->f0x8_32) & 0x1ffff;
                            v117 = *(uint32_u *)(v114->f0x28_64 + ((uint64_t)v116 << 2));
                            if (v115 == *(uint32_u *)&g_148d41c48) {
                                sub_1435d53f0((v115 > 1 ? v115 >> 1 : 1) + v115);
                                v82 = *(uint32_u *)&g_148d41c4c;
                            } else {
                                v82 = v115;
                            }
                            v83 = v116 | (((uint32_t)v109 & 0x1f) << 17) | ((v117 << 5) & 0xffc00000);
                            break;
                        }
                    }
                    v92 = v92 + 16;
                    if ((uint64_t)v87 << 4 == v92) goto continue_b25;
                }
            L_b54:
                v118 = *(ptr_u *)&g_148d41c50;
                *(uint32_u *)&g_148d41c4c = v82 + 1;
                *(uint32_u *)(v118 + ((uint64_t)(uint32_t)v82 << 2)) = v83;
                *(uint64_u *)&local_8198[56] = (v83 & 0xffffffffffffff00) | 1;
            continue_b25:
                v41 = v41 + 1;
            } while (v41 < v40->f0x4_32);
            if ((*(uint8_t *)&local_8198[56] & 1) != 0) {
                sub_14109f250(v40);
                goto continue_b8;
            }
        }
        sub_14109f1e0(v40);
    continue_b8:
        v40 = (void *)v40 + 48;
    } while ((uint64_t)v40 != v39);
    return;
}

void sub_14109f1a0(struct s_14109f1a0_0 *a1, uint16_t a2, struct s_14109f1a0_2 *a3)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a2;
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)a1->f0x28_64;
    a3->f0x0_32 = *(uint32_u *)(a1->f0x18_64 + v1);
    a3->f0x4_32 = *(uint32_u *)(v2 + v1);
    a3->f0x8_32 = *(uint32_u *)(v3 + v1);
    return;
}

void sub_14109f1e0(struct s_14109f1e0_0 *a1)
{
    uint32_t v1;
    struct s_14109f1e0_32 *v2;

    v1 = a1->f0x28_32;
    if (*(uint32_u *)&g_14abbef40 - v1 <= *(uint32_u *)(g_148d41c38 + ((uint64_t)a1->f0x2c_8 << 2))) {
        return;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_14109f1e0_32 *)a1->f0x20_64;
        if ((uint8_t)sub_14572d9e0(v2->f0x3c_32, v2->f0x40_64) != 0) {
            sub_14572da40(*(uint64_u *)(a1->f0x20_64 + 8) & 0xfffffffffffffff0, 0);
        }
    }
    sub_1454f4350(a1->f0x20_64, 0);
    a1->f0x28_32 = 0;
    return;
}

void sub_14109f250(struct s_14109f250_0 *a1)
{
    struct s_14109f250_32 *v1;

    if (__builtin_expect(!!(a1->f0x28_32 == 0), 0)) {
        sub_1454f4350(a1->f0x20_64, 1);
        v1 = (struct s_14109f250_32 *)a1->f0x20_64;
        if ((uint8_t)sub_14572d9e0(v1->f0x3c_32, v1->f0x40_64) != 0) {
            sub_14572da40(*(uint64_u *)(a1->f0x20_64 + 8) & 0xfffffffffffffff0, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
    }
    a1->f0x28_32 = *(uint32_u *)&g_14abbef40;
    return;
}
