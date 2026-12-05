#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14116d0f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006a390.h"
#include "unsorted/1401db080.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140a70a80.h"
#include "unsorted/140bd1cc0.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/140cf2580.h"
#include "unsorted/140e50f00.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/140fbb4e0.h"
#include "unsorted/14116e280.h"
#include "unsorted/14116e5b0.h"
#include "unsorted/14116e7c0.h"
#include "unsorted/1414a6d70.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e52850.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb7050.h"
#include "unsorted/145229b60.h"
#include "unsorted/1453617d0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14116d0f0(void)
{
    sub_14116d100();
    return 1;
}

void sub_14116d100(void)
{
    struct s_14116d100_33 *v1;
    uint32_t v2, v8, v27, v35, v39, v60, v64, v66, v85, v94, v95, v97, v102, v122, v123, v124, v125, v127,
        v128, v129, v132, v133, v134, v135, v136, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v150;
    struct s_14116d100_34 *v3;
    uint8_t v4, v7, v40, v126;
    bool v5, v65;
    struct s_14116d100_35 *v6;
    uint64_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v36,
        v61, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v96,
        v99, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v130, v137, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167;
    float v26, v86;
    struct s_14116d100_41 *v28;
    int16_t v29;
    struct s_14116d100_40 *v30;
    struct s_14116d100_42 *v31;
    uint16_t v32, v34, v38, v63;
    struct s_14116d100_43 *v33;
    struct s_14116d100_47 *v37;
    uint128_t v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v84, v87, v88, v89, v90, v91, v92, v93, v131;
    struct s_14116d100_39 *v62;
    void *v98;
    struct s_14116d100_44 *v100, *v101;
    int32_t v120, v149;
    int64_t v121;
    uint16_t local_23a;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[42];
    uint8_t local_e8[68];

    sub_14116e0f0();
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e52850(v2) != 0) {
            v3 = (struct s_14116d100_34 *)sub_144dd7540(v2);
            v4 = 1;
            v5 = v3 == NULL;
            if (v5) {
                v6 = NULL;
            } else {
                v6 = (struct s_14116d100_35 *)v3->f0x898_64;
                if (((v6 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) == 0) {
                    v7 = v6->f0xfa_8;
                    if (v7 <= 6 && ((uint32_t)98 >> ((uint32_t)v7 & 0x1f)) & 1) {
                        v8 = *(uint32_u *)g_147f4a140;
                        if (v8 == 0) goto L_b226;
                        v9 = 0;
                        do {
                            v10 = v9 + (uint64_t)g_147f4a150;
                            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                                *(uint8_t *)v10 = 128;
                            }
                            v11 = v9 + (uint64_t)g_147f4a151;
                            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                                *(uint8_t *)v11 = 128;
                            }
                            v12 = v9 + (uint64_t)g_147f4a152;
                            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                                *(uint8_t *)v12 = 128;
                            }
                            v13 = v9 + (uint64_t)g_147f4a153;
                            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                                *(uint8_t *)v13 = 128;
                            }
                            v14 = v9 + (uint64_t)g_147f4a154;
                            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                                *(uint8_t *)v14 = 128;
                            }
                            v15 = v9 + (uint64_t)g_147f4a155;
                            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                                *(uint8_t *)v15 = 128;
                            }
                            v16 = v9 + (uint64_t)g_147f4a156;
                            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                                *(uint8_t *)v16 = 128;
                            }
                            v17 = v9 + (uint64_t)g_147f4a157;
                            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                                *(uint8_t *)v17 = 128;
                            }
                            v18 = v9 + (uint64_t)g_147f4a158;
                            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                                *(uint8_t *)v18 = 128;
                            }
                            v19 = v9 + (uint64_t)g_147f4a159;
                            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                                *(uint8_t *)v19 = 128;
                            }
                            v20 = v9 + (uint64_t)g_147f4a15a;
                            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                                *(uint8_t *)v20 = 128;
                            }
                            v21 = v9 + (uint64_t)g_147f4a15b;
                            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                                *(uint8_t *)v21 = 128;
                            }
                            v22 = v9 + (uint64_t)g_147f4a15c;
                            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                                *(uint8_t *)v22 = 128;
                            }
                            v23 = v9 + (uint64_t)g_147f4a15d;
                            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                                *(uint8_t *)v23 = 128;
                            }
                            v24 = v9 + (uint64_t)g_147f4a15e;
                            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                                *(uint8_t *)v24 = 128;
                            }
                            v25 = v9 + (uint64_t)g_147f4a15f;
                            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                                *(uint8_t *)v25 = 128;
                            }
                            v9 = v9 + 80;
                        } while (((uint64_t)v8 << 4) + ((uint64_t)v8 << 6) != v9);
                        goto L_b226;
                    }
                    v4 = 0;
                } else {
                    v6 = NULL;
                }
            }
            if (*(int32_u *)&g_147f568f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_147f568f0);
                if (*(uint32_u *)&g_147f568f0 == -1) {
                    *(uint16_u *)&g_147f568bc = 260;
                    *(uint32_u *)&g_147f568b8 = 0;
                    *(ptr_u *)&g_147f568b0 = (void *)&g_1466cdbc0;
                    sub_140cf2300(&g_147f568c0);
                    atexit(sub_14310f790);
                    sub_1455db934(&g_147f568f0);
                }
            }
            if (*(int32_u *)&g_147f56d50 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_147f56d50);
                if (*(uint32_u *)&g_147f56d50 == -1) {
                    memset(g_147f56900, (__clobbered_rdx & 0xffffffffffffff00) | 255, 1024);
                    *(uint64_u *)&g_147f56d28 = 0xffffffffffffffff;
                    *(uint8_t *)&g_147f56d4f = 0;
                    *(uint32_u *)&g_147f56d48 = 0;
                    *(uint128_u *)&g_147f56d38 = 0;
                    atexit(sub_14310f7c0);
                    sub_1455db934(&g_147f56d50);
                }
            }
            if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f568b8, *(uint8_t *)&g_147f568bc) == 0) {
                local_228 = *(uint128_t *)((void *)v1 + 112);
                sub_144dc3790(&local_228, &local_238);
                if (*(int32_u *)&g_147f56d58 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_147f56d58);
                    if (*(uint32_u *)&g_147f56d58 == -1) {
                        *(uint32_u *)&g_147f56d54 = 0xffffffff;
                        sub_1455db934(&g_147f56d58);
                    }
                }
                v26 = *(float_u *)&g_14a951450;
                local_23a = 0xffff;
                if (v5 || (v3->f0x11_8 & 8) == 0 || v3->f0x8e8_64 == 0) {
                    if (v4 != 0) goto L_b13;
                    v27 = v6->f0x9c_32;
                    v28 = (struct s_14116d100_41 *)sub_144e24670(v27);
                    if (v28 == NULL) goto L_b13;
                    if ((uint8_t)sub_144eb5740(v28->f0x5d0_16, v28->f0x5d8_16) != 0) {
                        v29 = v28->f0x6e8_16;
                        if (v29 >= 1) {
                            v30 = (struct s_14116d100_40 *)sub_144eb7050((void *)v28 + 1488, (uint16_t)(v29 - 1));
                            if (v30 != NULL) {
                                v31 = (struct s_14116d100_42 *)sub_145229d80((void *)v28 + 1488);
                                if (v31 == NULL) {
                                    v32 = 0xffff;
                                    goto L_b26;
                                }
                                sub_140ec4790(*(uint64_u *)&g_14a9e88c0, v30, v31->f0x14_32, &local_23a);
                                v32 = local_23a;
                                goto L_b26;
                            }
                        }
                    }
                    v33 = (struct s_14116d100_43 *)sub_144e24670(v27);
                    if ((uint8_t)sub_1402fad60(v33->f0x1d04_16) == 0) goto L_b13;
                    v34 = v33->f0x1d0c_16;
                    local_23a = v34;
                    v30 = (struct s_14116d100_40 *)sub_140a71560(v33->f0x1d04_32);
                    v32 = v34;
                } else {
                    v35 = *(uint32_u *)(*(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4256) + 0x3b60);
                    v36 = (uint64_t)v35 & 0xffff;
                    if (v36 == 0xffff || (uint32_t)v36 > 4799) goto L_b13;
                    v37 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v36 << 3) + 3120);
                    if (v37 == NULL) goto L_b13;
                    v38 = v37->f0x8_16;
                    v39 = v35 >> 16;
                    v40 = v37->f0x48_16 != 0;
                    if (v39 >= v38) goto L_b13;
                    if (((v38 != 0) | v40) == 0) goto L_b13;
                    v30 = (struct s_14116d100_40 *)((uint64_t)v39 * 52 + v37->f0x0_64);
                    v32 = 0xffff;
                }
                if (v30 == NULL) {
                L_b13:
                    v41 = *(uint128_t *)((void *)v1 + 80);
                    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = rsqrtps(v44);
                    v46 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41), 0, 0, 1, 6, 3);
                    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = rsqrtps(v49);
                    if (v4 != 0) {
                        v51 = u128(0x40a0000040a00000, 0x40a0000040a00000);
                    } else {
                        v51 = u128(0x4120000041200000, 0x4120000041200000);
                    }
                    v52 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v49), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46), 0x3f800000);
                    v53 = v_fsub32x4(local_238, *(uint128_u *)&g_147f56d60);
                    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = rsqrtps(v56);
                    if ((v_fcmp_uge32x4(v51, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v56)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v58 = v_shuffle32x4(v_fmul32x4(v52, *(uint128_u *)&g_146ab6720), 0, 0, 1, 2, 7);
                        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)), u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v60 = *(uint32_u *)&g_147f56d54;
                            v61 = (uint64_t)v60 & 0xffff;
                            if (v61 == 0xffff) {
                                v30 = NULL;
                            } else if ((uint32_t)v61 > 4799) {
                                v30 = NULL;
                            } else {
                                v62 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v61 << 3) + 3120);
                                if (v62 != NULL) {
                                    v63 = v62->f0x8_16;
                                    v64 = v60 >> 16;
                                    v65 = v62->f0x48_16 != 0;
                                    if (v64 >= v63) {
                                        v30 = NULL;
                                        v32 = *(uint16_u *)&g_146ab6712;
                                        goto L_b25;
                                    }
                                    if (((v63 != 0) | v65) == 0) {
                                        v30 = NULL;
                                        v32 = *(uint16_u *)&g_146ab6712;
                                        goto L_b25;
                                    }
                                    v30 = (struct s_14116d100_40 *)((uint64_t)v64 * 52 + v62->f0x0_64);
                                    v32 = *(uint16_u *)&g_146ab6712;
                                    goto L_b25;
                                }
                                v30 = NULL;
                            }
                            v32 = *(uint16_u *)&g_146ab6712;
                            goto L_b25;
                        }
                    }
                    *(uint128_t *)&g_146ab6720 = v52;
                    *(float_u *)&g_147f56d70 = v26;
                    sub_140e51380(local_218);
                    sub_14116e5b0(local_e8);
                    *(uint128_t *)local_e8 = local_238;
                    *(uint128_t *)&local_e8[16] = v52;
                    *(uint32_u *)&local_e8[52] = 0x42c80000;
                    *(uint64_u *)&local_e8[56] = 0x1000006;
                    *(uint32_u *)&local_e8[64] = 2047;
                    if ((uint8_t)sub_14116e7c0(local_e8, local_218) == 0) {
                        v66 = *(uint32_u *)g_147f4a140;
                        if (v66 == 0) goto L_b226;
                        v67 = 0;
                        do {
                            v68 = v67 + (uint64_t)g_147f4a150;
                            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                                *(uint8_t *)v68 = 128;
                            }
                            v69 = v67 + (uint64_t)g_147f4a151;
                            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                                *(uint8_t *)v69 = 128;
                            }
                            v70 = v67 + (uint64_t)g_147f4a152;
                            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                                *(uint8_t *)v70 = 128;
                            }
                            v71 = v67 + (uint64_t)g_147f4a153;
                            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                                *(uint8_t *)v71 = 128;
                            }
                            v72 = v67 + (uint64_t)g_147f4a154;
                            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                                *(uint8_t *)v72 = 128;
                            }
                            v73 = v67 + (uint64_t)g_147f4a155;
                            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                                *(uint8_t *)v73 = 128;
                            }
                            v74 = v67 + (uint64_t)g_147f4a156;
                            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                                *(uint8_t *)v74 = 128;
                            }
                            v75 = v67 + (uint64_t)g_147f4a157;
                            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                                *(uint8_t *)v75 = 128;
                            }
                            v76 = v67 + (uint64_t)g_147f4a158;
                            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                                *(uint8_t *)v76 = 128;
                            }
                            v77 = v67 + (uint64_t)g_147f4a159;
                            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                                *(uint8_t *)v77 = 128;
                            }
                            v78 = v67 + (uint64_t)g_147f4a15a;
                            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                                *(uint8_t *)v78 = 128;
                            }
                            v79 = v67 + (uint64_t)g_147f4a15b;
                            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                                *(uint8_t *)v79 = 128;
                            }
                            v80 = v67 + (uint64_t)g_147f4a15c;
                            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                                *(uint8_t *)v80 = 128;
                            }
                            v81 = v67 + (uint64_t)g_147f4a15d;
                            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                                *(uint8_t *)v81 = 128;
                            }
                            v82 = v67 + (uint64_t)g_147f4a15e;
                            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                                *(uint8_t *)v82 = 128;
                            }
                            v83 = v67 + (uint64_t)g_147f4a15f;
                            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                                *(uint8_t *)v83 = 128;
                            }
                            v67 = v67 + 80;
                        } while (((uint64_t)v66 << 4) + ((uint64_t)v66 << 6) != v67);
                        goto L_b226;
                    }
                    v32 = *(uint16_u *)&local_218[4];
                    *(uint128_t *)&g_147f56d60 = local_238;
                    v30 = (struct s_14116d100_40 *)sub_144eb7050(local_218, 0);
                L_b25:
                    if (v30 == NULL) {
                        v84 = local_238;
                        *(uint32_u *)&g_147f56d54 = 0xffffffff;
                        *(float_u *)&g_147f56d70 = v26;
                        *(uint16_u *)&g_146ab6712 = v32;
                        *(uint128_t *)&g_147f56d60 = v84;
                        goto L_b29;
                    }
                }
            L_b26:
                v85 = v30->f0x14_32;
                if (*(uint32_u *)&g_147f56d54 == v85 && *(uint16_u *)&g_146ab6712 == v32) {
                    v86 = v26 - *(float_u *)&g_147f56d70;
                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v86) ^ u128(0x8000000080000000, 0x8000000080000000))), v86) > 1.5707964f)) goto L_b29;
                }
                v87 = local_238;
                *(uint32_u *)&g_147f56d54 = v85;
                *(float_u *)&g_147f56d70 = v26;
                *(uint16_u *)&g_146ab6712 = v32;
                *(uint128_t *)&g_147f56d60 = v87;
                v88 = cosf(v26);
                v89 = sinf(v26);
                *(uint32_u *)&g_147f56d30 = 0;
                *(uint128_t *)&g_147f56d00 = v87;
                v90 = v89 ^ u128(0x8000000080000000, 0x8000000080000000);
                v91 = v_shuffle32x4(v_shuffle32x4(v90, v88, 0, 4, -1, -1), 0x3f800000, 0, 1, 4, 3);
                *(uint128_t *)&g_147f56d10 = v_shuffle32x4(v91, v90, 0, 1, 2, 4);
                *(float_u *)&g_147f56d24 = *(float_u *)&g_146ab4cd8 * *(float_u *)&g_146ab4cd4;
                v92 = v_shuffle32x4(v_fmul32x4(v91, local_238), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                *(uint32_u *)&g_147f56d20 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v94 = *(uint32_u *)&g_147f56d40;
                if (v94 != 0) {
                    v95 = *(uint32_u *)&g_147f56d48;
                    if (v95 != 0) {
                        v96 = 0;
                        v97 = v95;
                        for (;;) {
                            v98 = *(ptr_u *)&g_147f56d38;
                            v99 = v96 << 3;
                            v100 = *(ptr_u *)(v98 + v99);
                            if (v100 != NULL) {
                                do {
                                    v101 = (struct s_14116d100_44 *)v100->f0x20_64;
                                    sub_144d9c130(v100);
                                    v97 = v97 - 1;
                                    v100 = v101;
                                } while (v100 != NULL);
                                v98 = *(ptr_u *)&g_147f56d38;
                            }
                            *(uint64_u *)(v98 + v99) = 0;
                            v96 = v96 + 1;
                            if (v96 >= v94) break;
                            if (v97 == 0) break;
                        }
                    }
                }
                *(uint32_u *)&g_147f56d48 = 0;
                sub_140cf2300(local_218);
                *(uint32_u *)local_218 = v30->f0x14_32;
                *(ptr_u *)&local_218[8] = (void *)sub_14310f760;
                *(ptr_u *)&local_218[16] = (void *)sub_1414a6d70;
                *(ptr_u *)&local_218[32] = (void *)g_147f56900;
                *(uint8_t *)&local_218[41] = 0;
                sub_14116e280(&g_147f568b0, local_218, 2);
            }
        L_b29:
            if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f568b8, *(uint8_t *)&g_147f568bc) == 0) {
                return;
            }
            v102 = *(uint32_u *)g_147f4a140;
            if (v102 != 0) {
                v103 = 0;
                do {
                    v104 = v103 + (uint64_t)g_147f4a150;
                    if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                        *(uint8_t *)v104 = 128;
                    }
                    v105 = v103 + (uint64_t)g_147f4a151;
                    if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                        *(uint8_t *)v105 = 128;
                    }
                    v106 = v103 + (uint64_t)g_147f4a152;
                    if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                        *(uint8_t *)v106 = 128;
                    }
                    v107 = v103 + (uint64_t)g_147f4a153;
                    if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                        *(uint8_t *)v107 = 128;
                    }
                    v108 = v103 + (uint64_t)g_147f4a154;
                    if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                        *(uint8_t *)v108 = 128;
                    }
                    v109 = v103 + (uint64_t)g_147f4a155;
                    if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                        *(uint8_t *)v109 = 128;
                    }
                    v110 = v103 + (uint64_t)g_147f4a156;
                    if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                        *(uint8_t *)v110 = 128;
                    }
                    v111 = v103 + (uint64_t)g_147f4a157;
                    if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                        *(uint8_t *)v111 = 128;
                    }
                    v112 = v103 + (uint64_t)g_147f4a158;
                    if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                        *(uint8_t *)v112 = 128;
                    }
                    v113 = v103 + (uint64_t)g_147f4a159;
                    if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                        *(uint8_t *)v113 = 128;
                    }
                    v114 = v103 + (uint64_t)g_147f4a15a;
                    if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                        *(uint8_t *)v114 = 128;
                    }
                    v115 = v103 + (uint64_t)g_147f4a15b;
                    if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                        *(uint8_t *)v115 = 128;
                    }
                    v116 = v103 + (uint64_t)g_147f4a15c;
                    if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                        *(uint8_t *)v116 = 128;
                    }
                    v117 = v103 + (uint64_t)g_147f4a15d;
                    if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                        *(uint8_t *)v117 = 128;
                    }
                    v118 = v103 + (uint64_t)g_147f4a15e;
                    if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                        *(uint8_t *)v118 = 128;
                    }
                    v119 = v103 + (uint64_t)g_147f4a15f;
                    if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                        *(uint8_t *)v119 = 128;
                    }
                    v103 = v103 + 80;
                } while (((uint64_t)v102 << 4) + ((uint64_t)v102 << 6) != v103);
            }
            v120 = *(uint32_u *)&g_147f56d30;
            *(uint32_u *)&g_147f4a144 = 0;
            *(uint32_u *)&g_14a15e2a0 = 0xffffffff;
            if (v120 < 1) {
                sub_140cf2580(&g_147f568b0);
                return;
            }
            v121 = 0;
            do {
                v122 = *(uint32_u *)(g_147f56900 + (v121 << 2));
                v123 = ((v122 >> 16) ^ v122) * 0x85ebca6b;
                v124 = ((v123 >> 13) ^ v123) * 0xc2b2ae35;
                v125 = (v124 >> 16) ^ v124;
                v126 = (uint8_t)v125 & 0x7f;
                v127 = *(uint32_u *)g_147f4a140;
                if (v127 == 0) {
                    __trap("bp");
                }
                v128 = v125 >> 7;
                for (;;) {
                    v129 = v128 & (v127 - 1);
                    v130 = (uint64_t)v129 * 80 + (uint64_t)g_147f4a150;
                    v131 = *(uint128_t *)v130;
                    v132 = movemask8x16(v_eq8x16(v131, v_shuffle8x16((uint128_t)v126, (uint128_t)v126, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v132 != 0) {
                        v133 = (uint16_t)v132;
                        for (;;) {
                            v134 = ctz32(v133);
                            if (*(uint32_u *)(v130 + ((uint64_t)v134 << 2) + 16) == v122) {
                                v135 = v127 << 4;
                                v136 = v134 | (v129 << 4);
                                if (v136 == v135) goto continue_b123;
                                v137 = v136;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_147f4a140 + (uint64_t)((uint32_t)v137 >> 4) * 80 + ((uint32_t)v137 & 0xf) + 16))) goto continue_b123;
                                    if (v135 - 1 == (uint32_t)v137) goto continue_b123;
                                    v137 = (uint32_t)(v137 + 1);
                                }
                            }
                            v138 = (v133 - 1) & v133;
                            if (v138 == 0) break;
                            v133 = v138;
                        }
                    }
                    v139 = movemask8x16(v_select8x16(v131, v_neg8x16(v131), v131) & v_ne8x16(v131, 0));
                    if (v139 == 0) goto continue_14116dfd4;
                    v140 = *(uint32_u *)&g_147f4a144;
                    if (v140 == v127 * 1392 / 100) break;
                    v141 = ctz32(v139);
                    v142 = v127 << 4;
                    v143 = (v129 << 4) | v141;
                    *(uint8_t *)(v130 + v141) = v126;
                    *(uint32_u *)&g_147f4a144 = v140 + 1;
                    if (v143 == v142) {
                        v144 = v142;
                        *(uint32_u *)(g_147f4a140 + (uint64_t)(v144 >> 4) * 80 + ((uint64_t)(v144 & 0xf) << 2) + 32) = v122;
                        goto continue_b123;
                    }
                    v145 = v143;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(g_147f4a140 + (uint64_t)(v145 >> 4) * 80 + (v145 & 0xf) + 16))) goto continue_14116dfdb;
                        v146 = v145;
                        *(uint32_u *)(g_147f4a140 + (uint64_t)(v146 >> 4) * 80 + ((uint64_t)(v146 & 0xf) << 2) + 32) = v122;
                        goto continue_b123;
                    continue_14116dfdb:
                        v147 = v145 + 1;
                        v145 = v147;
                    } while (v142 != v145);
                    v148 = v142;
                    *(uint32_u *)(g_147f4a140 + (uint64_t)(v148 >> 4) * 80 + ((uint64_t)(v148 & 0xf) << 2) + 32) = v122;
                    goto continue_b123;
                continue_14116dfd4:
                    v128 = v129 + 1;
                }
                __trap("bp");
            continue_b123:
                v149 = *(uint32_u *)&g_147f56d30;
                v121 = v121 + 1;
            } while (v121 < v149);
            if (v149 >= 1) {
                *(uint32_u *)&g_14a15e2a0 = *(uint32_u *)g_147f56900;
            }
            sub_140cf2580(&g_147f568b0);
            return;
        }
    }
    v150 = *(uint32_u *)g_147f4a140;
    if (v150 != 0) {
        v151 = 0;
        do {
            v152 = v151 + (uint64_t)g_147f4a150;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = v151 + (uint64_t)g_147f4a151;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = v151 + (uint64_t)g_147f4a152;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = v151 + (uint64_t)g_147f4a153;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = v151 + (uint64_t)g_147f4a154;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = v151 + (uint64_t)g_147f4a155;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = v151 + (uint64_t)g_147f4a156;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = v151 + (uint64_t)g_147f4a157;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = v151 + (uint64_t)g_147f4a158;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = v151 + (uint64_t)g_147f4a159;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = v151 + (uint64_t)g_147f4a15a;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = v151 + (uint64_t)g_147f4a15b;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = v151 + (uint64_t)g_147f4a15c;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = v151 + (uint64_t)g_147f4a15d;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = v151 + (uint64_t)g_147f4a15e;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = v151 + (uint64_t)g_147f4a15f;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v151 = v151 + 80;
        } while (((uint64_t)v150 << 4) + ((uint64_t)v150 << 6) != v151);
    }
L_b226:
    *(uint32_u *)&g_147f4a144 = 0;
    *(uint32_u *)&g_14a15e2a0 = 0xffffffff;
    return;
}

int8_t sub_14116e0b0(uint32_t a1, uint8_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_1453617d0(a1, a2) != 2;
    return v1;
}

int8_t sub_14116e0d0(uint32_t a1, uint8_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_1453617d0(a1, a2) == 1;
    return v1;
}

void sub_14116e0f0(void)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15;
    void *v2;
    uint64_t v6, v16;
    struct s_14116e0f0_32 *v8;

    v1 = *(uint32_u *)&g_147f4a0a0;
    v2 = *(ptr_u *)&g_147f4a0a8;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v6 == (uint64_t)v3 * 9) {
        return;
    }
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = v2 + (v6 + 16);
    v9 = v3;
    v10 = v1;
    for (;;) {
        if (v8->f0x4_32 >= v7) {
            if (v4 != v9) {
                for (;;) {
                    v11 = v4 + 1;
                    if (v11 >= v9) {
                        if (v11 == v9) break;
                        v4 = v11;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) {
                            v4 = v11;
                            goto L_b19;
                        }
                        v4 = v11;
                    }
                }
                v4 = v9;
            } else {
                v9 = v4;
            }
        } else {
            if (v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
                    v12 = v4 + 1;
                    if (v9 == v12) {
                        v4 = v9;
                        break;
                    }
                    v4 = v12;
                }
            }
            sub_140fbb4e0(&g_147f4a0a0, v4);
            v13 = *(uint32_u *)&g_147f4a0a0;
            v2 = *(ptr_u *)&g_147f4a0a8;
            v14 = v13 << 4;
            if (v4 == v14) {
                v10 = v13;
                v9 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) {
                        v10 = v13;
                        v9 = v14;
                        break;
                    }
                    v15 = v4 + 1;
                    if (v14 == v15) {
                        v9 = v14;
                        v10 = v13;
                        v4 = v9;
                        break;
                    }
                    v4 = v15;
                }
            }
        }
    L_b19:
        v16 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
        if (v16 == (uint64_t)(v10 << 4) * 9) break;
        v8 = v2 + v16 + 16;
    }
    return;
}
