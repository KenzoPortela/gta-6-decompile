#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140038430.h"
#include "unsorted/1400461f0.h"
#include "unsorted/1400ea610.h"
#include "unsorted/140430600.h"
#include "unsorted/1410bcfb0.h"
#include "unsorted/142913630.h"
#include "unsorted/144e5f6d0.h"
#include "unsorted/144e65310.h"
#include "unsorted/144ec8200.h"
#include "unsorted/144f68c40.h"
#include "unsorted/144f6a910.h"
#include "unsorted/144f6a920.h"
#include "unsorted/144f6a930.h"
#include "unsorted/144f6aa10.h"
#include "unsorted/1453e4d70.h"

void class_1463008d0::sub_1400ea7f0(struct s_1400ea7f0_1 *a2, struct s_140014c20_0 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t v1, v6, v10, v11, v18, v22, v26, v30, v37, v43, v47, v55, v83, v88, v104, v106;
    uint32_t v2, v9, v15, v19, v23, v27, v32, v33, v78, v84, v86, v102, v108, v110, v111, v113;
    uint128_t v3, v7, v8, v40, v48, v49, v50, v62, v66, v68, v71, v72, v73, v74, v79, v80, v93, v94, v95;
    void *v4, *v17, *v21, *v25, *v29, *v36, *v42, *v46, *v54, *v65, *v67, *v85, *v98, *v103, *v105, *v109,
        *v112;
    struct s_1400ea7f0_33 *v5;
    struct s_1400ea7f0_48 *v12;
    struct s_1400ea7f0_34 *v13, *v34, *v38, *v53, *v100;
    bool v14, v39;
    uint8_t v16, v20, v24, v28, v35, v41, v45, v51, v57, v63, v64, v69, v70, v82, v91, v101;
    struct s_1400ea7f0_37 *v31;
    float v44, v52, v75, v76, v81;
    int64_t v56;
    struct s_1400ea7f0_38 *v58;
    struct s_1400ea7f0_44 *v59;
    int32_t v60, v92, v96;
    struct s_1400ea7f0_39 *v61;
    struct s_1400ea7f0_51 *v77;
    struct s_1400ea7f0_40 *v87;
    struct s_1400ea7f0_41 *v89;
    struct class_1463008d0 *v90;
    struct s_142921810_0 *v97;
    struct s_1400ea7f0_43 *v99;
    struct s_1400ea7f0_42 *v107;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[112];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];

    v1 = *(int32_u *)&g_14a210d14;
    v2 = a3->f0x8_32;
    local_148 = (uint64_t)a2;
    v3 = *(uint128_t *)(g_14a94bca0 + v1 * 1840);
    v4 = *(ptr_u *)(a2->f0x30_64 + 8);
    v5 = (struct s_1400ea7f0_33 *)sub_1453e4d70(v4, v2);
    v6 = sub_144e65310(((char *)(v4)) + 32, v2);
    if (!((v6 >> 8) & 1)) {
        return;
    }
    if (v5 == NULL) {
        return;
    }
    if (((uint32_t)v6 & 0x40) == 0) {
        return;
    }
    local_13c = 0xffffffff;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
    __unknown("unlifted vcvtps2ph",   10.0f,   &v8);
    *(uint128_u *)&local_138[12] = 0;
    *(uint128_t *)local_138 = 0;
    *(uint32_u *)&local_138[28] = ((uint32_t)v7 << 16) | (uint16_t)v8;
    *(uint8_t *)&local_138[36] = 0;
    *(uint8_t *)&local_138[60] = 0;
    *(uint32_u *)&local_138[56] = 0;
    v9 = (uint32_t)sub_144f6a920(v5);
    *(uint32_u *)&local_138[32] = v9;
    v10 = sub_144ec8200(v5);
    *(ptr_u *)&local_138[104] = a3;
    if (__builtin_expect(!!((uint8_t)v10 == 0), 0)) {
        if ((uint8_t)sub_1410bd460(v5) != 0) {
            v11 = v9;
        } else {
            v12 = (struct s_1400ea7f0_48 *)sub_1410bd3c0(v5);
            if (v12 == NULL) {
                v11 = v9;
            } else {
                *(uint32_u *)&local_138[12] = (uint32_t)((*(uint64_u *)(v12->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                v11 = v9;
            }
        }
    } else {
        v13 = (struct s_1400ea7f0_34 *)v5->f0x0_64;
        v14 = v13->f0xd10_32 != 0x7f3a6aa9;
        if (__builtin_expect(!!(v14), 0)) {
            v15 = 0;
        } else {
            v16 = *(uint8_t *)&g_147b9a441;
            if (__builtin_expect(!!(v16 == 0), 1)) {
                v15 = 0;
            } else {
                v17 = (void *)v13->f0xc88_64;
                v18 = *(uint64_u *)(v13->f0x0_64 + 80) + ((uint32_t)v16 << 4);
                v15 = *(uint32_u *)(*(uint64_u *)(v5->f0x8_64 + ((uint64_t)*(uint16_u *)(v18 - 8) << 3)) + *(uint16_u *)(((char *)(v17)) + (uint64_t)*(uint16_u *)v17 * 24 + (uint64_t)*(uint16_u *)(v18 - 6) * 24 + 12));
            }
        }
        if (v14) {
            v19 = 0;
        } else {
            v20 = *(uint8_t *)&g_147b9a443;
            if (v20 == 0) {
                v19 = 0;
            } else {
                v21 = (void *)v13->f0xc88_64;
                v22 = *(uint64_u *)(v13->f0x0_64 + 80) + ((uint32_t)v20 << 4);
                v19 = *(uint32_u *)(*(uint64_u *)(v5->f0x8_64 + ((uint64_t)*(uint16_u *)(v22 - 8) << 3)) + *(uint16_u *)(((char *)(v21)) + (uint64_t)*(uint16_u *)v21 * 24 + (uint64_t)*(uint16_u *)(v22 - 6) * 24 + 12));
            }
        }
        if (v14) {
            v23 = 0;
        } else {
            v24 = *(uint8_t *)&g_147b9a444;
            if (v24 == 0) {
                v23 = 0;
            } else {
                v25 = (void *)v13->f0xc88_64;
                v26 = *(uint64_u *)(v13->f0x0_64 + 80) + ((uint32_t)v24 << 4);
                v23 = *(uint32_u *)(*(uint64_u *)(v5->f0x8_64 + ((uint64_t)*(uint16_u *)(v26 - 8) << 3)) + *(uint16_u *)(((char *)(v25)) + (uint64_t)*(uint16_u *)v25 * 24 + (uint64_t)*(uint16_u *)(v26 - 6) * 24 + 12));
            }
        }
        if (v14) {
            v27 = 0;
        } else {
            v28 = *(uint8_t *)&g_147b9a445;
            if (v28 == 0) {
                v27 = 0;
            } else {
                v29 = (void *)v13->f0xc88_64;
                v30 = *(uint64_u *)(v13->f0x0_64 + 80) + ((uint32_t)v28 << 4);
                v27 = *(uint32_u *)(*(uint64_u *)(v5->f0x8_64 + ((uint64_t)*(uint16_u *)(v30 - 8) << 3)) + *(uint16_u *)(((char *)(v29)) + (uint64_t)*(uint16_u *)v29 * 24 + (uint64_t)*(uint16_u *)(v30 - 6) * 24 + 12));
            }
        }
        if (v15 != 0) {
            *(uint32_u *)&local_138[8] = (uint32_t)sub_140430620(v5, 0xeea16b15, local_138);
        }
        if (v19 != 0) {
            *(uint32_u *)&local_138[12] = (uint32_t)sub_140430600(v5, 0x8fc59620);
        }
        if (v23 != 0) {
            *(uint32_u *)&local_138[16] = (uint32_t)sub_140430600(v5, 0xe0548ad3);
        }
        if (__builtin_expect(!!(v27 != 0), 1)) {
            return;
        }
        v11 = *(uint32_u *)&local_138[32];
    }
    if ((uint8_t)sub_144f6a910((uint32_t)v11) != 0) {
        v31 = ((struct s_1400ea7f0_37 *)(*(ptr_u *)(local_148 + 56)));
        v32 = v31->f0x44_32;
        *(uint32_u *)&local_138[20] = v32;
        v33 = v31->f0x48_32 & 0x7ffffff;
        *(uint32_u *)&local_138[24] = v33;
        if ((uint32_t)v11 != 6) {
            if ((uint32_t)v11 == 7) {
                *(uint32_u *)&local_138[56] = 0x3dcccccd;
                goto L_1400eab43;
            }
            v34 = (struct s_1400ea7f0_34 *)v5->f0x0_64;
            if (v34->f0xd10_32 != 0x7f3a6aa9) goto L_1400eab43;
            v35 = *(uint8_t *)&g_147b9a449;
        } else {
            v34 = (struct s_1400ea7f0_34 *)v5->f0x0_64;
            if (v34->f0xd10_32 != 0x7f3a6aa9) goto L_1400eab43;
            v35 = *(uint8_t *)&g_147b9a44a;
        }
        if (v35 != 0) {
            v36 = (void *)v34->f0xc88_64;
            v37 = *(uint64_u *)(v34->f0x0_64 + 80) + ((uint32_t)v35 << 4);
            *(uint32_u *)&local_138[56] = *(uint32_u *)(*(uint64_u *)(v5->f0x8_64 + ((uint64_t)*(uint16_u *)(v37 - 8) << 3)) + *(uint16_u *)(((char *)(v36)) + (uint64_t)*(uint16_u *)v36 * 24 + (uint64_t)*(uint16_u *)(v37 - 6) * 24 + 12));
        }
    L_1400eab43:
        if (v32 != 0) {
            v38 = (struct s_1400ea7f0_34 *)v5->f0x0_64;
            v39 = v38->f0xd10_32 != 0x7f3a6aa9;
            if (v39) {
                v40 = 0xbf800000;
            } else {
                v41 = *(uint8_t *)&g_147b9a44c;
                if (v41 == 0) {
                    v40 = 0xbf800000;
                } else {
                    v42 = (void *)v38->f0xc88_64;
                    v43 = *(uint64_u *)(v38->f0x0_64 + 80) + ((uint32_t)v41 << 4);
                    v40 = *(uint32_u *)(*(uint64_u *)(v5->f0x8_64 + ((uint64_t)*(uint16_u *)(v43 - 8) << 3)) + *(uint16_u *)(((char *)(v42)) + (uint64_t)*(uint16_u *)v42 * 24 + (uint64_t)*(uint16_u *)(v43 - 6) * 24 + 12));
                }
            }
            if (v39) {
                v44 = 1.0f;
            } else {
                v45 = *(uint8_t *)&g_147b9a44d;
                if (v45 == 0) {
                    v44 = 1.0f;
                } else {
                    v46 = (void *)v38->f0xc88_64;
                    v47 = *(uint64_u *)(v38->f0x0_64 + 80) + ((uint32_t)v45 << 4);
                    v44 = *(float_u *)(*(uint64_u *)(v5->f0x8_64 + ((uint64_t)*(uint16_u *)(v47 - 8) << 3)) + *(uint16_u *)(((char *)(v46)) + (uint64_t)*(uint16_u *)v46 * 24 + (uint64_t)*(uint16_u *)(v47 - 6) * 24 + 12));
                }
            }
            __unknown("unlifted vcvtps2ph",   v40,   &v48);
            __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(1.0f / f32_max_x86(v44, 0.1f)), 0, 32),   &v49);
            *(uint32_u *)&local_138[28] = ((uint32_t)v48 << 16) | (uint16_t)v49;
        }
    }
    *(uint64_u *)&local_138[40] = 0xffff0000ffff;
    v50 = sub_1400eb490(v5);
    v51 = *(uint8_t *)&g_147b9a44f;
    *(uint32_u *)&local_138[52] = v50;
    local_150 = a4;
    *(ptr_u *)&local_138[88] = this;
    if (v51 == 0) {
        v52 = 0.0f;
    } else {
        v53 = (struct s_1400ea7f0_34 *)v5->f0x0_64;
        if (v53->f0xd10_32 != 0x7f3a6aa9) {
            v52 = 0.0f;
        } else {
            v54 = (void *)v53->f0xc88_64;
            v55 = *(uint64_u *)(v53->f0x0_64 + 80) + ((uint32_t)v51 << 4);
            v52 = *(float_u *)(*(uint64_u *)(v5->f0x8_64 + ((uint64_t)*(uint16_u *)(v55 - 8) << 3)) + *(uint16_u *)(((char *)(v54)) + (uint64_t)*(uint16_u *)v54 * 24 + (uint64_t)*(uint16_u *)(v55 - 6) * 24 + 12));
        }
    }
    v56 = f32_to_i64_trunc(v52);
    v57 = a7;
    v58 = (struct s_1400ea7f0_38 *)local_148;
    *(uint32_u *)&local_138[48] = v56;
    if (__builtin_expect(!!((uint32_t)(v11 - 1) < 4), 0)) {
        v59 = (struct s_1400ea7f0_44 *)local_150;
        v60 = v59->f0xd8_32;
        if (v60 < (int32_t)v59->f0xdc_32) {
            *(uint32_u *)(local_150 + 216) = v60 + 1;
            if (v60 != -1) {
                v61 = (struct s_1400ea7f0_39 *)v58->f0x38_64;
                v62 = *(uint128_t *)(((char *)((void *)v61)) + 32);
                *(uint128_u *)(*(uint64_u *)(local_150 + 208) + ((int64_t)v60 << 4)) = insert128(v_fsub32x4(v62, v3), (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fsub32x4(*(uint128_t *)(((char *)((void *)v61)) + 48), v62)), 64, 64);
                *(uint32_u *)&local_138[44] = v60;
            }
        }
    }
    v63 = a6;
    v64 = (uint8_t)(*(uint32_u *)(v58->f0x38_64 + 72) >> 30) & 1;
    *(uint8_t *)&local_138[60] = v64;
    v65 = ((char *)((void *)v58)) + 16;
    v66 = *(uint128_t *)v65;
    v67 = ((char *)((void *)v58)) + 32;
    v68 = *(uint128_t *)v67;
    v69 = (uint8_t)sub_1400eb310(v5);
    v70 = v57 & v69;
    if (__builtin_expect(!!(v70 == 1), 0)) {
        v71 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v66, v68), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v68, v66), v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        ((void (*)(FD_ANYARGS))sub_144e5ffc0)(  &v74);
        v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
        if (*(float_u *)(local_150 + 316) > v75) {
            v76 = v58->f0x28_f32;
            v77 = (struct s_1400ea7f0_51 *)local_150;
            v77->f0x13c_f32 = v75;
            v77->f0x140_f32 = f32_max_x86(v76, as_f32((uint32_t)v74));
            v77->f0x138_8 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, *(uint128_u *)v67) & v_fcmp_ole32x4(*(uint128_t *)v65, v3)) & 7) == 0;
        }
    }
    *(ptr_u *)&local_138[80] = v67;
    *(ptr_u *)&local_138[72] = v65;
    if (__builtin_expect(!!(v63 == 0), 0)) {
        v78 = 0xffffffff;
    } else {
        v79 = *(uint128_t *)v67;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v79) & v_fcmp_ole32x4(*(uint128_t *)v65, v3)) & 3) == 0) {
            v80 = v_fsub32x4(v79, v3);
            v81 = as_f32((uint32_t)v_shuffle64x2(v80, v80, 1, 2));
            if (!(v81 > 0.0f)) {
                v82 = 0;
            } else {
                v83 = local_150 + 308;
                if (!(*(float_u *)v83 > v81)) {
                    v82 = 0;
                } else {
                    *(float_u *)v83 = v81;
                    v82 = 1;
                }
            }
        } else {
            v82 = 0;
        }
        if ((uint8_t)sub_1400eb3c0(v5, &local_140) != 0) {
            v84 = local_140;
            v85 = (void *)(*(uint64_u *)&local_138[88] + 0x3230);
            *(ptr_u *)&local_138[96] = v85;
            v86 = (uint32_t)sub_1400eb5c0(((struct s_1400eb5c0_0 *)(v85)), v5, v84, v64);
            if (v82 == 0) {
                v78 = v86;
            } else {
                *(uint32_u *)*(uint64_u *)&local_138[96] = v86;
                v78 = v86;
            }
        } else {
            v78 = 0xffffffff;
        }
        v58 = (struct s_1400ea7f0_38 *)local_148;
    }
    v87 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_138[104]));
    v88 = sub_1400eb2d0((uint32_t)v11, v87->f0x8_32, *(uint32_u *)(v58->f0x38_64 + 72), v56);
    v89 = (struct s_1400ea7f0_41 *)local_150;
    v90 = ((struct class_1463008d0 *)(*(ptr_u *)&local_138[88]));
    v91 = (uint8_t)v88 & (v69 ^ 1);
    local_b8 = v_fsub32x4(v68, v3);
    local_c8 = v_fsub32x4(v66, v3);
    *(uint8_t *)&local_138[36] = v91;
    ((struct class_1463008d0 *)(v90))->sub_144f69c60(((struct s_140308e40_1 *)(v89)), v87, &local_c8, ((uint64_t)(&local_b8)), ((uint64_t)(local_138)), ((uint64_t)(&local_13c)), v78);
    v92 = local_13c;
    if (v92 == -1) {
        return;
    }
    if (__builtin_expect(!!(v91 != 0), 1)) {
        if ((uint8_t)sub_1400eb5a0(v5) == 0) {
            return;
        }
        v93 = v_fadd32x4(v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_138[80], *(uint128_u *)*(uint64_u *)&local_138[72]), u128(0xc2800000c2800000, 0xc2800000c2800000));
        v94 = v_fmul32x4(v93, v93);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        if (!(0.1f > as_f32((uint32_t)v95))) {
            return;
        }
        v96 = v89->f0x80_32;
        if (v96 >= (int32_t)v89->f0x84_32) {
            return;
        }
        v89->f0x80_32 = v96 + 1;
        if (v96 == -1) {
            return;
        }
        v97 = (struct s_142921810_0 *)a5;
        *(v256_u *)(v89->f0x78_64 + ((int64_t)v96 << 5)) = v_eq32x8(zext256_128(v95), zext256_128(v95));
        v98 = *(ptr_u *)&local_138[80];
        *(uint128_t *)local_a8 = *(uint128_t *)*(uint64_u *)&local_138[72];
        *(uint128_t *)&local_a8[16] = *(uint128_t *)v98;
        v99 = (struct s_1400ea7f0_43 *)sub_142921810(v97, local_a8);
        if (v99 != NULL) {
            v100 = (struct s_1400ea7f0_34 *)v5->f0x0_64;
            v101 = *(uint8_t *)&g_147b9a44b;
            if (((v101 != 0) & (v100->f0xd10_32 == 0x7f3a6aa9)) != 1) {
                v102 = 0;
            } else {
                v103 = (void *)v100->f0xc88_64;
                v104 = *(uint64_u *)(v100->f0x0_64 + 80) + ((uint32_t)v101 << 4);
                v102 = f32_to_i32_trunc(*(float_u *)(*(uint64_u *)(v5->f0x8_64 + ((uint64_t)*(uint16_u *)(v104 - 8) << 3)) + *(uint16_u *)(((char *)(v103)) + (uint64_t)*(uint16_u *)v103 * 24 + (uint64_t)*(uint16_u *)(v104 - 6) * 24 + 12))) << 20;
            }
            v99->f0x0_32 = ((uint32_t)v92 & 0xfffff) | v102;
            v105 = (void *)v89->f0x20_64;
            v106 = (uint64_t)v105 + (int64_t)v92 * 84 + 68;
            *(uint32_u *)v106 = ((uint32_t)v96 & 0xfffff) | (*(uint32_u *)v106 & 0xfff00000);
            sub_142921920(v97, ((struct s_1400ea7f0_44 *)(v99)), v105, ((void *)(v89->f0x78_64)));
        }
    } else {
        v107 = (struct s_1400ea7f0_42 *)v89->f0x18_64;
        v108 = v107->f0x10_32;
        if (v108 < v107->f0x0_32) {
            v109 = (void *)v107->f0x8_64;
            v110 = *(uint32_u *)local_148;
            v107->f0x10_32 = v108 + 1;
            *(uint32_u *)(((char *)(v109)) + ((uint64_t)v108 << 2)) = (uint16_t)v92 | (v110 << 16);
        }
        if (v70 != 0) {
            v111 = v90->f0x2120_32;
            if (v111 < v90->f0x2110_32) {
                v112 = (void *)v90->f0x2118_64;
                v113 = *(uint32_u *)local_148;
                v90->f0x2120_32 = v111 + 1;
                *(uint32_u *)(((char *)(v112)) + ((uint64_t)v111 << 2)) = (uint16_t)v92 | (v113 << 16);
            }
        }
    }
    return;
}

int8_t sub_1400eb2d0(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if ((a4 & 2) != 0) {
        v1 = 0;
    } else {
        v2 = (a3 >> 27) & 7;
        v3 = sub_144f6a910(a1);
        v1 = (a2 == 0) & (uint8_t)v3 & ((v2 == 5) | (v2 == 0));
    }
    return v1;
}

int8_t sub_1400eb310(struct s_1400eb310_0 *a1)
{
    struct s_1400eb310_32 *v1;
    uint32_t v2;
    void *v3, *v5, *v7;
    uint8_t v4;
    uint64_t v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1400eb310_32 *)a1->f0x0_64;
    v2 = v1->f0xd10_32;
    if (__builtin_expect(!!(v2 != 0x7f3a6aa9), 0)) {
        if (v2 != 0xfaa24e8) {
            if (v2 != 0x27a48605) {
                return 0;
            }
            v3 = (void *)&g_147b9a451;
        } else {
            v3 = (void *)&g_147b9a452;
        }
    } else {
        if ((uint8_t)sub_144f6a930(a1) == 0) {
            return 0;
        }
        v3 = (void *)&g_147b9a450;
    }
    v4 = *(uint8_t *)v3;
    if (v4 != 0) {
        v5 = (void *)v1->f0xc88_64;
        v6 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v4 << 4);
        v7 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v6 - 8) << 3));
        return *(int32_u *)(((char *)(v7)) + *(uint16_u *)(((char *)(v5)) + (uint64_t)*(uint16_u *)v5 * 24 + (uint64_t)*(uint16_u *)(v6 - 6) * 24 + 12)) > 0;
    }
    return 0;
}

int8_t sub_1400eb3c0(struct s_1400eb3c0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v7;
    uint8_t v4;
    struct s_1400eb3c0_32 *v5;
    void *v6, *v8;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = *(uint32_u *)(a1->f0x0_64 + 3344);
    if (__builtin_expect(!!(v1 != 0x7f3a6aa9), 1)) {
        if (v1 != 0xfaa24e8) {
            if (v1 != 0x27a48605) {
                return 0;
            }
            v2 = 1;
            v3 = 1;
        } else {
            v2 = 0;
            v3 = 0;
        }
    } else {
        if ((uint8_t)sub_144f6a930(a1) == 0) {
            return 0;
        }
        v2 = 2;
        v3 = 2;
    }
    *(uint32_u *)a2 = v3;
    v4 = *(uint8_t *)(g_147b9a410 + v2 * 7);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return 0;
    }
    v5 = (struct s_1400eb3c0_32 *)a1->f0x0_64;
    v6 = (void *)v5->f0xc88_64;
    v7 = *(uint64_u *)(v5->f0x0_64 + 80) + ((uint32_t)v4 << 4);
    v8 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v7 - 8) << 3));
    return *(int32_u *)(((char *)(v8)) + *(uint16_u *)(((char *)(v6)) + (uint64_t)*(uint16_u *)v6 * 24 + (uint64_t)*(uint16_u *)(v7 - 6) * 24 + 12)) > 0;
}

float sub_1400eb490(struct s_1400eb490_0 *a1)
{
    uint64_t r8;
    struct s_1400eb490_32 *v1;
    uint32_t v2, v4, v10, v12;
    int8_t v3, v8, v9, v11, v14;
    uint64_t v5, v17;
    void *v6, *v15, *v16;
    float v7;
    struct s_1400eb490_33 *v13;

    v1 = (struct s_1400eb490_32 *)a1->f0x0_64;
    v2 = v1->f0xd10_32;
    if (__builtin_expect(!!(v2 == 0x7f3a6aa9), 1)) {
        v3 = *(uint8_t *)&g_147b9a446;
        r8 = (r8 & 0xffffffffffffff00) | v3;
        if (v3 != 0) {
            v4 = (uint8_t)r8;
            v5 = (v4 << 4) + *(uint64_u *)(v1->f0x0_64 + 80);
            v6 = (void *)v1->f0xc88_64;
            v7 = *(float_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v5 - 8) << 3)) + *(uint16_u *)(((char *)(v6)) + (uint64_t)*(uint16_u *)v6 * 24 + (uint64_t)*(uint16_u *)(v5 - 6) * 24 + 12));
            if (v7 != 0.0f) {
                return v7;
            }
            return sub_144f696c0();
        }
    }
    v8 = *(uint8_t *)&g_147b9a447;
    if (__builtin_expect(!!(((v8 != 0) & (v2 == 0xfaa24e8)) == 1), 1)) {
        v9 = v8;
        v10 = v9;
        v5 = (v10 << 4) + *(uint64_u *)(v1->f0x0_64 + 80);
        v6 = (void *)v1->f0xc88_64;
        v7 = *(float_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v5 - 8) << 3)) + *(uint16_u *)(((char *)(v6)) + (uint64_t)*(uint16_u *)v6 * 24 + (uint64_t)*(uint16_u *)(v5 - 6) * 24 + 12));
        if (v7 != 0.0f) {
            return v7;
        }
        return sub_144f696c0();
    }
    v11 = *(uint8_t *)&g_147b9a448;
    if (__builtin_expect(!!(((v11 != 0) & (v2 == 0x27a48605)) == 1), 1)) {
        v12 = v11;
        v5 = (v12 << 4) + *(uint64_u *)(v1->f0x0_64 + 80);
        v6 = (void *)v1->f0xc88_64;
        v7 = *(float_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v5 - 8) << 3)) + *(uint16_u *)(((char *)(v6)) + (uint64_t)*(uint16_u *)v6 * 24 + (uint64_t)*(uint16_u *)(v5 - 6) * 24 + 12));
        if (v7 != 0.0f) {
            return v7;
        }
        return sub_144f696c0();
    }
    v13 = (struct s_1400eb490_33 *)v1->f0x0_64;
    v14 = v13->f0x4_8;
    if (v14 == 0) {
        return sub_144f696c0();
    }
    v15 = (void *)v13->f0x50_64;
    v16 = ((char *)(v15)) + 12;
    v17 = 0;
    while (*(uint32_u *)(((char *)(v16)) - 8) != 0x2596957 || *(uint8_t *)v16 != 3) {
        v17 = v17 + 1;
        if (v14 == v17) {
            return sub_144f696c0();
        }
        v16 = ((char *)(v16)) + 16;
    }
    v5 = (uint64_t)v15 + ((uint32_t)(uint8_t)((uint32_t)v17 + 1) << 4);
    v6 = (void *)v1->f0xc88_64;
    v7 = *(float_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v5 - 8) << 3)) + *(uint16_u *)(((char *)(v6)) + (uint64_t)*(uint16_u *)v6 * 24 + (uint64_t)*(uint16_u *)(v5 - 6) * 24 + 12));
    if (v7 != 0.0f) {
        return v7;
    }
    return sub_144f696c0();
}

int8_t sub_1400eb5a0(struct s_144f6aa10_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_144f6aa10(a1) - 1 < 5;
    return v1;
}

int32_t sub_1400eb5c0(struct s_1400eb5c0_0 *a1, struct s_1400eb5c0_1 *a2, int32_t a3, uint8_t a4)
{
    uint128_t xmm0;
    uint128_t xmm3;
    uint128_t xmm1;
    uint128_t xmm4;
    int32_t v1;
    uint64_t v2, v13, v16, v25, v28;
    uint8_t v3, v11, v14, v17, v18, v20, v23, v26;
    struct s_1400eb5c0_32 *v4;
    void *v5, *v6, *v7, *v8, *v9, *v10, *v12, *v15, *v19, *v22, *v24, *v27, *v31, *v33;
    uint32_t v21;
    bool v29;
    uint128_t v30, v32;

    v1 = a1->f0x60_32;
    if (v1 > 63) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!(a3 == -1 || a3 > 2), 0)) {
        return 0xffffffff;
    }
    v2 = (int64_t)a3 * 7;
    v3 = *(uint8_t *)(g_147b9a410 + v2);
    if (v3 == 0) {
        return 0xffffffff;
    }
    v4 = (struct s_1400eb5c0_32 *)a2->f0x0_64;
    v5 = (void *)a2->f0x8_64;
    v6 = (void *)v4->f0xc88_64;
    v7 = *(ptr_u *)(v4->f0x0_64 + 80);
    v8 = ((char *)(v7)) + ((uint32_t)v3 << 4);
    v9 = ((char *)(v6)) + (uint64_t)*(uint16_u *)v6 * 24;
    if (*(uint32_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v8)) - 8) << 3)) + *(uint16_u *)(((char *)(v9)) + (uint64_t)*(uint16_u *)(((char *)(v8)) - 6) * 24 + 12)) == 0) {
        return 0xffffffff;
    }
    v10 = ((char *)(v9)) + 8;
    v11 = *(uint8_t *)(g_147b9a411 + v2);
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = ((char *)(v7)) + ((uint32_t)v11 << 4);
        v13 = *(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v12)) - 8) << 3)) + *(uint16_u *)(((char *)(v10)) + (uint64_t)*(uint16_u *)(((char *)(v12)) - 6) * 24 + 4);
        xmm0 = v_shuffle32x4((uint128_t)*(uint64_u *)v13, (uint128_t)*(uint32_u *)(v13 + 8), 0, 1, 4, 3);
    }
    v14 = *(uint8_t *)(g_147b9a412 + v2);
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = ((char *)(v7)) + ((uint32_t)v14 << 4);
        v16 = *(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v15)) - 8) << 3)) + *(uint16_u *)(((char *)(v10)) + (uint64_t)*(uint16_u *)(((char *)(v15)) - 6) * 24 + 4);
        xmm1 = v_shuffle32x4((uint128_t)*(uint64_u *)v16, (uint128_t)*(uint32_u *)(v16 + 8), 0, 1, 4, 3);
    }
    v17 = *(uint8_t *)(g_147b9a413 + v2);
    if (v17 == 0) {
        v18 = 1;
    } else {
        v19 = ((char *)(v7)) + ((uint32_t)v17 << 4);
        v18 = *(uint32_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v19)) - 8) << 3)) + *(uint16_u *)(((char *)(v10)) + (uint64_t)*(uint16_u *)(((char *)(v19)) - 6) * 24 + 4)) == 0;
    }
    v20 = *(uint8_t *)(g_147b9a414 + v2);
    if (v20 == 0) {
        v21 = 0x3f800000;
    } else {
        v22 = ((char *)(v7)) + ((uint32_t)v20 << 4);
        v21 = *(uint32_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v22)) - 8) << 3)) + *(uint16_u *)(((char *)(v10)) + (uint64_t)*(uint16_u *)(((char *)(v22)) - 6) * 24 + 4));
    }
    v23 = *(uint8_t *)(g_147b9a415 + v2);
    if (v23 != 0) {
        v24 = ((char *)(v7)) + ((uint32_t)v23 << 4);
        v25 = *(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v24)) - 8) << 3)) + *(uint16_u *)(((char *)(v10)) + (uint64_t)*(uint16_u *)(((char *)(v24)) - 6) * 24 + 4);
        xmm3 = v_shuffle32x4((uint128_t)*(uint64_u *)v25, (uint128_t)*(uint32_u *)(v25 + 8), 0, 1, 4, 3);
    }
    v26 = *(uint8_t *)(g_147b9a416 + v2);
    if (v26 != 0) {
        v27 = ((char *)(v7)) + ((uint32_t)v26 << 4);
        v28 = *(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v27)) - 8) << 3)) + *(uint16_u *)(((char *)(v10)) + (uint64_t)*(uint16_u *)(((char *)(v27)) - 6) * 24 + 4);
        xmm4 = v_shuffle32x4((uint128_t)*(uint64_u *)v28, (uint128_t)*(uint32_u *)(v28 + 8), 0, 1, 4, 3);
    }
    v29 = v18 != 0;
    if (v29) {
        xmm3 = xmm0;
    }
    v30 = v_fmul32x4(xmm1, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    if (__builtin_expect(!!(!v29), 0)) {
        xmm1 = xmm4;
    }
    v31 = (void *)a1->f0x58_64;
    v32 = v_fmul32x4(xmm1, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    a1->f0x60_32 = v1 + 1;
    v33 = ((char *)(v31)) + ((int64_t)v1 << 6);
    *(uint128_u *)v33 = v_shuffle32x4(v_fmul32x4(xmm0, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v30, 0, 1, 2, 4);
    *(uint64_u *)(((char *)(v33)) + 16) = v_shuffle32x4(v30, v30, 1, 2, 6, 7);
    *(uint32_u *)(((char *)(v33)) + 24) = ((uint32_t)a4 << 2) + ((uint64_t)(v18 ^ 1) << 1) + 1;
    *(uint32_u *)(((char *)(v33)) + 28) = v21;
    *(uint128_u *)(((char *)(v33)) + 32) = v_shuffle32x4(v_fmul32x4(xmm3, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v32, 0, 1, 2, 4);
    *(uint64_u *)(((char *)(v33)) + 48) = v_shuffle32x4(v32, v32, 1, 2, 6, 7);
    *(uint64_u *)(((char *)(v33)) + 56) = 0;
    return v1;
}
