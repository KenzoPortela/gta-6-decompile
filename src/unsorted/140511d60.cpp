#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140511d60.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140031a00.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140058310.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400b2080.h"
#include "unsorted/1401412a0.h"
#include "unsorted/140229490.h"
#include "unsorted/1402dd990.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140dfbbc0.h"
#include "unsorted/14179d660.h"
#include "unsorted/144ad8960.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144e98420.h"
#include "unsorted/144ed1440.h"
#include "unsorted/144ed2180.h"
#include "unsorted/145017c20.h"
#include "unsorted/1450a73a0.h"
#include "unsorted/14525bad0.h"
#include "unsorted/1454bb2b0.h"
#include "unsorted/1455a4c70.h"
#include "unsorted/1455d91a0.h"
#include "unsorted/1455d97f0.h"
#include "unsorted/1455d9800.h"
#include "unsorted/1455d98e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/140134e10.h"

void sub_140511d60(struct s_140511d60_0 *a1, uint128_t a2, struct s_144ed1b50_1 *a3, uint64_t a4)
{
    float v1, v2, v4, v70, v72, v78, v80;
    uint32_t v3, v11, v36, v43, v44, v47, v50, v51, v52, v56, v85;
    uint64_t v5, v6, v7, v8, v9, v10, v31, v76, v83, v88, v91;
    struct s_140511d60_33 *v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v28, v32, v33, v34, v35, v37,
        v38, v41, v48, v49, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69;
    struct s_140511d60_34 *v24, *v75, *v86;
    struct s_140511d60_35 *v26;
    struct s_140511d60_37 *v27;
    uint16_t v29;
    struct s_140511d60_38 *v30;
    void *v39, *v40, *v42, *v77, *v89;
    struct s_140511d60_39 *v45;
    struct s_144e4bf10_0 *v46;
    uint8_t v71;
    int32_t v73, v74;
    struct s_140511d60_40 *v79;
    struct s_140511d60_41 *v81;
    struct s_140511d60_42 *v82;
    struct s_140511d60_45 *v84;
    struct s_1455d98e0_0 *v87;
    struct s_140511d60_47 *v90;
    uint8_t local_1f8[104];
    uint8_t local_181[89];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_e1[89];

    v1 = a1->f0x2c4_f32;
    if (v1 > 0.0f) {
        v2 = v1 - *(float_u *)&g_14abbef4c;
        a1->f0x2c4_f32 = v2;
        if (0.0f >= v2) {
            a1->f0x2c4_32 = 0;
            sub_140b6c9d0(a1);
        }
    }
    v3 = a1->f0x3c0_32;
    if (((uint8_t)v3 & 4) != 0) {
        v4 = a1->f0x378_f32;
        if (v4 > 0.0f) {
            a1->f0x3c0_32 = v3 | 8;
            a2 = (uint128_t)as_u32(v4 + as_f32((uint32_t)a2));
        }
    }
    v5 = (uint64_t)local_181 & 0xfffffffffffffff0;
    if (v5 != 0) {
        *(ptr_u *)v5 = a1;
    }
    v6 = (uint64_t)&local_1f8[15] & 0xfffffffffffffff0;
    *(ptr_u *)&local_181[65] = (void *)sub_1455d97f0;
    *(ptr_u *)&local_181[73] = (void *)sub_14525bad0;
    *(ptr_u *)&local_181[81] = (void *)sub_144e89130;
    if (v6 == 0) {
        v7 = (uint64_t)sub_1455d97f0;
        v8 = (uint64_t)sub_144e89130;
    } else {
        *(uint64_u *)v6 = *(uint64_u *)v5;
        v7 = *(uint64_u *)&local_181[65];
        v8 = *(uint64_u *)&local_181[81];
    }
    *(uint64_u *)&local_1f8[80] = v7;
    *(ptr_u *)&local_1f8[88] = (void *)sub_14525bad0;
    *(uint64_u *)&local_1f8[96] = v8;
    v9 = (uint64_t)local_e1 & 0xfffffffffffffff0;
    if (v9 != 0) {
        *(uint64_u *)v9 = *(uint64_u *)v6;
        v7 = *(uint64_u *)&local_1f8[80];
        v8 = *(uint64_u *)&local_1f8[96];
    }
    *(uint64_u *)&local_e1[65] = v7;
    *(ptr_u *)&local_e1[73] = (void *)sub_14525bad0;
    *(uint64_u *)&local_e1[81] = v8;
    if (v8 != 0) {
        ((fn_t)v8)(v6, v8, v7);
    }
    v10 = *(uint64_u *)&local_181[81];
    if (v10 != 0) {
        ((fn_t)v10)(v5);
    }
    sub_144ed2180(a1);
    sub_1454bb2b0(a1, a2, 0);
    sub_1450a73a0(a1, (uint8_t)((a1->f0x3c0_32 & 4) >> 2));
    if ((a1->f0x3c0_8 & 2) != 0) {
        sub_140dfbbc0(a1);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 592), *(uint128_u *)(((char *)((void *)a1)) + 528))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 608), *(uint128_u *)(((char *)((void *)a1)) + 544))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 624), *(uint128_u *)(((char *)((void *)a1)) + 560))) & 7) != 0) {
        v11 = 16;
    } else {
        v11 = (uint32_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 640), *(uint128_u *)(((char *)((void *)a1)) + 576))) & 7) != 0) << 4;
    }
    a1->f0x3c0_32 = (a1->f0x3c0_32 & 0xffffffef) | v11;
    v12 = (struct s_140511d60_33 *)a1->f0xa60_64;
    if (v12 != NULL && v12->f0x8_32 == 2) {
        v13 = *(uint128_t *)(((char *)((void *)a1)) + 2688);
        v14 = *(uint128_t *)(((char *)((void *)a1)) + 2720);
        v15 = *(uint128_t *)(((char *)((void *)a1)) + 2704);
        v16 = a1->f0xab0_32;
        v17 = a1->f0xab4_32;
        v18 = a1->f0xab8_32;
        v19 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
        v20 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        v21 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
        v22 = v_shuffle32x4(v19, v20, 2, 6, 3, 7);
        v23 = v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        *(uint128_t *)local_1f8 = v21;
        *(uint128_t *)&local_1f8[16] = v22;
        *(uint128_t *)&local_1f8[32] = v23;
        *(uint128_t *)&local_1f8[48] = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v22, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))));
        sub_14179d660(((struct s_14179d660_0 *)(v12)), local_1f8);
    }
    v24 = (struct s_140511d60_34 *)a1->f0x0_64;
    v25 = a1->f0xc3c_32;
    v26 = (struct s_140511d60_35 *)v24->f0x48_64;
    v27 = ((struct s_140511d60_37 *)(*(ptr_u *)(v24->f0x200_64 + 16)));
    v28 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v27->f0x10_16;
    if (v29 != 0) {
        v30 = (struct s_140511d60_38 *)v27->f0x8_64;
        v31 = (uint64_t)v29 - 1;
        v32 = *(uint128_t *)(((char *)((void *)v30)) + ((uint64_t)(uint32_t)v31 << 5) + 16);
        if (v29 != 1) {
            v33 = v30->f0x20_32;
            v34 = *(uint128_t *)&v30->f0x20_32;
            v35 = *(uint128_t *)(((char *)((void *)v30)) + 48);
            if ((v_fcmp_uge32x4(v28, v_shuffle32x4(v33, v33, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v36 = *(uint128_t *)v30;
                v37 = v34;
                v38 = v35;
                v35 = *(uint128_t *)(((char *)((void *)v30)) + 16);
            } else {
                v39 = ((char *)((void *)v30)) + 80;
                for (;;) {
                    if (v31 == 1) goto L_b29;
                    v40 = ((char *)(v39)) - 16;
                    v41 = *(uint32_u *)v40;
                    v37 = *(uint128_t *)v40;
                    v38 = *(uint128_t *)v39;
                    if ((v_fcmp_uge32x4(v28, v_shuffle32x4(v41, v41, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v36 = v34;
                        break;
                    }
                    v31 = v31 - 1;
                    v39 = ((char *)(v39)) + 32;
                    v34 = v37;
                    v35 = v38;
                }
            }
            v32 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fsub32x4(v28, v_shuffle32x4((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0))), v_fsub32x4(v38, v35), v35);
        }
    } else {
        v42 = (void *)v27->f0x20_64;
        if (v42 == NULL) {
            v32 = 0;
        } else {
            v32 = *(uint128_t *)v42;
        }
    }
L_b29:
    if (v26 != NULL) {
        v43 = v26->f0x28_32;
        if (v43 != 0) {
            v44 = v27->f0x28_32;
            v45 = ((struct s_140511d60_39 *)(*(ptr_u *)(v26->f0x20_64 + ((uint64_t)(v44 % v43) << 3))));
            if (v45 != NULL) {
                for (;;) {
                    if (v44 == v45->f0x0_32) {
                        v46 = (struct s_144e4bf10_0 *)v45->f0x8_64;
                        if (v46 == NULL) break;
                        *(uint128_t *)local_1f8 = v28;
                        local_108 = v32;
                        sub_144e4bf10(v46, &local_118, &local_108, local_1f8, ((uint64_t)(((char *)((void *)a1)) + 944)));
                        v32 = local_118;
                        break;
                    }
                    v45 = (struct s_140511d60_39 *)v45->f0x10_64;
                    if (v45 == NULL) break;
                }
            }
        }
    }
    v47 = a1->f0x2a0_32;
    v48 = (uint32_t)v32;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = v47 * 0x19660d + 0xf7a22ddc;
    v51 = v47 * 0x17385ca9 + 0x89e4f65d;
    v52 = ((v51 >> 16) ^ v51) * 0x19660d + ((v50 >> 16) ^ v50);
    v53 = (uint128_t)as_u32(as_f32(((v52 >> 9) ^ (v52 >> 25)) | 0x3f800000) + -1.0f);
    v54 = (uint128_t)as_u32(a1->f0x35c_f32 * 0.01f);
    v55 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v49), v49), v_shuffle32x4(v54, v54, 0, 0, 0, 0));
    if ((a1->f0x3e8_8 & 8) == 0) {
        v56 = v55;
    } else {
        v56 = v_fmul32x4(v55, *(uint128_u *)(((char *)((void *)a1)) + 996));
    }
    a1->f0x2b4_32 = v56;
    sub_1455d9800(((struct s_144ad8b90_0 *)(a1->f0x1020_64)));
    sub_1455a4c70(a1, a3);
    if ((*(uint64_u *)&g_14a942c50 | *(uint64_u *)&g_14a942c40) != 0) {
        *(v256_u *)local_1f8 = *(v256_u *)&g_14a942c40;
        ((fn_t)*(uint64_u *)&local_1f8[24])(local_1f8, a1);
    }
    if (a1->f0x2c2_8 != 1) {
        if (!(as_f32((uint32_t)a2) > 1.1920929e-7f)) {
            v57 = 0;
        } else {
            v58 = (uint32_t)a2;
            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            v60 = rcpps(v59);
            v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v60, v59, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60)), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 640), *(uint128_u *)(((char *)((void *)a1)) + 576)));
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v61 = *(uint128_u *)(((char *)((void *)a1)) + 2756);
            v62 = a1->f0xac0_32;
            v63 = *(uint32_u *)&g_14a943774;
            v64 = rcpps(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
            v65 = v_fneg32x4(v64);
            v66 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), u128(0x3f8000003f800000, 0x3f8000003f800000))), v64, v65), v_shuffle32x4(v63, v63, 0, 0, 0, 0)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v67 = v_ftosi_rne32x4(v_fadd32x4(v66, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v68 = v_fsub32x4(v66, v_sitof32x4(v67));
            v69 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v67, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v62, (uint64_t)v61, 64, 64), v61, 0, 2, 5, 7), v62, 0, 1, 2, 4), v57), v57);
            a1->f0xac0_64 = v69;
            a1->f0xac8_32 = (uint32_t)(v69 >> 64);
        }
        sub_1455d91a0(a1, a2);
        if (a1->f0x2c3_8 == 1) {
            v70 = a1->f0xc3c_f32;
            if (1.0f > v70) {
                a1->f0x2b0_f32 = v70;
                if ((a1->f0x3c0_8 & 8) != 0) {
                    v71 = 0;
                } else {
                    v72 = f32_fma(as_f32((uint32_t)a2), a1->f0x2ac_f32, v70);
                    a1->f0xc3c_f32 = v72;
                    if (!(v72 >= 1.0f)) {
                        v71 = 0;
                    } else {
                        v73 = *(uint32_u *)(a1->f0x0_64 + 80);
                        v74 = a1->f0x2a4_32;
                        if (((v74 < v73) | (v73 < 0)) != 1) {
                            v71 = 0;
                        } else {
                            a1->f0xc3c_f32 = v72 - f32_round_trunc(v72);
                            a1->f0x2a4_32 = v74 + f32_to_i32_trunc(v72);
                            sub_144ad8960(a1);
                            v71 = 1;
                        }
                    }
                }
                if (as_f32((uint32_t)a2) > 0.0f) {
                    a1->f0xc5a_8 = 0;
                    v75 = (struct s_140511d60_34 *)a1->f0x0_64;
                    if (v75->f0x40_16 != 0) {
                        v76 = 0;
                        v77 = ((char *)((void *)a1)) + 8;
                        do {
                            v78 = a1->f0x2b0_f32;
                            v79 = ((struct s_14002c4f0_0 *)(*(ptr_u *)(v75->f0x38_64 + (v76 << 3))));
                            v80 = v79->f0x10_f32;
                            if (v71 == 0) {
                                if (!(v80 >= v78)) goto L_b66;
                            } else {
                                if (1.0f >= v80 && v80 >= v78) goto L_b65;
                                if (!(v80 >= 0.0f)) goto L_b66;
                            }
                            if (a1->f0xc3c_f32 >= v80) {
                            L_b65:
                                VCALL(v79, 1)(v79, a1, v77, a3, a4);
                            }
                        L_b66:
                            v81 = (struct s_140511d60_41 *)sub_144ed1510(*(uint32_u *)v77);
                            if (v81 == NULL) goto continue_b72;
                            if ((a1->f0x3c0_8 & 8) != 0) {
                                v81->f0x74_8 = v81->f0x74_8 | 0x40;
                            }
                            v82 = (struct s_140511d60_42 *)v81->f0x90_64;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            a1->f0xc5a_8 = a1->f0xc5a_8 | v82->f0x41c_8;
                        continue_b72:
                            v75 = (struct s_140511d60_34 *)a1->f0x0_64;
                            v76 = v76 + 1;
                            v77 = ((char *)(v77)) + 12;
                        } while (v76 < v75->f0x40_16);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if ((a1->f0xc5a_8 & 2) != 0) {
                        v83 = *(uint64_u *)&g_14a924830;
                        v84 = ((struct s_14005bce0_47 *)(*(ptr_u *)&g_146b16378));
                        *(uint32_u *)local_1f8 = 0;
                        local_128 = *(uint128_t *)(((char *)((void *)a1)) + 576);
                        if ((uint8_t)((fn_t)v84->f0x50_64)(v83, &local_128, local_1f8)   != 0) {
                            v85 = *(uint32_u *)local_1f8;
                        } else {
                            v85 = 0xcb189680;
                        }
                        a1->f0xc50_32 = v85;
                    } else {
                        a1->f0xc50_32 = 0xcb189680;
                    }
                }
            }
        }
    } else {
        sub_140dfbbc0(a1);
    }
    v86 = (struct s_140511d60_34 *)a1->f0x0_64;
    if (v86->f0x40_16 != 0) {
        v87 = ((struct s_1455d98e0_0 *)(*(ptr_u *)&g_14a943760));
        v88 = 0;
        v89 = ((char *)((void *)a1)) + 8;
        do {
            if (*(uint32_u *)(*(uint64_u *)(v86->f0x38_64 + (v88 << 3)) + 12) != 0) goto continue_b91;
            v90 = (struct s_140511d60_47 *)sub_144ed1510(*(uint32_u *)v89);
            if (v90 != NULL) {
                *(uint32_u *)local_1f8 = (uint32_t)sub_144e98420(((uint64_t)(a1)));
                *(uint32_u *)&local_1f8[4] = v88;
                *(uint32_u *)&local_1f8[8] = (uint32_t)sub_14501ab80(((struct class_1466d0d20 *)(v90)));
                *(uint32_u *)&local_1f8[12] = (uint32_t)VCALL(v90, 5)(v90);
                ((struct class_1466d16a0 *)(v87))->sub_1455d98e0(local_1f8);
            }
        continue_b91:
            v86 = (struct s_140511d60_34 *)a1->f0x0_64;
            v88 = v88 + 1;
            v89 = ((char *)(v89)) + 12;
        } while (v88 < v86->f0x40_16);
    }
    ((fn_t)*(uint64_u *)&local_e1[65])(v9);
    v91 = *(uint64_u *)&local_e1[81];
    if (v91 != 0) {
        ((fn_t)v91)(v9);
    }
    return;
}
