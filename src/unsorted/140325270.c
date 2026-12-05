#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140325270.h"
#include "unsorted/140007b80.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1400e9be0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14094e6f0.h"
#include "unsorted/140b59e40.h"
#include "unsorted/141adc9b0.h"
#include "unsorted/142493550.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da62a0.h"
#include "unsorted/144ec7c70.h"
#include "unsorted/144ee12a0.h"
#include "unsorted/144f66730.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f966a0.h"
#include "unsorted/144f96890.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"
#include "unsorted/14555f190.h"
#include "unsorted/1455ad160.h"
#include "unsorted/1455ad1d0.h"
#include "unsorted/145647140.h"

void sub_140325270(struct s_140325270_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v10, v11, v12, v33, v37, v47, v67, v72, v75, v76, v79, v86, v100, v106, v132, v137;
    struct s_140325270_32 *v2, *v99, *v105;
    struct s_140325270_33 *v3;
    void *v4, *v7, *v9, *v13, *v14, *v22, *v23, *v24, *v28, *v34, *v48, *v56, *v61, *v62, *v70, *v71,
        *v82, *v101, *v107, *v124, *v125, *v128, *v131, *v138;
    uint8_t v5, v6, v19, v21, v29, v39, v58, v63, v69, v77, v88, v116, v118, v129;
    uint64_t v8, v15, v16, v17, v18, v20, v25, v26, v27, v31, v32, v36, v38, v40, v41, v42, v44, v45,
        v51, v53, v54, v55, v59, v60, v64, v65, v68, v74, v80, v81, v83, v85, v87, v89, v90, v92, v93,
        v94, v95, v97, v98, v102, v103, v110, v112, v113, v114, v117, v127, v133, v134, v136;
    struct s_140325270_39 *v30;
    struct s_140325270_40 *v35;
    struct s_14094e6f0_1 *v43;
    struct s_14094e6f0_0 *v46;
    struct s_1400e9be0_0 *v49;
    struct s_140325270_41 *v50, *v52;
    uint16_t v57, v66, v115, v119, v122;
    struct s_140325270_35 *v73;
    struct s_140325270_36 *v78;
    struct s_140325270_37 *v84;
    struct s_14094e6f0_1 *v91;
    struct s_144f66840_3 *v96;
    struct s_1400e9be0_0 *v104;
    struct s_144f66840_3 *v108;
    struct s_140325270_38 *v109, *v111;
    struct s_1455ad160_0 *v120;
    struct s_144f66840_3 *v121;
    struct s_140325270_43 *v123;
    struct s_140325270_44 *v126;
    struct s_140325270_45 *v130, *v135;
    uint8_t local_a8[24];
    uint8_t local_90[40];
    uint64_t local_68;
    uint8_t local_60[24];
    uint8_t local_41;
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
    v1 = a1->f0x4_32;
    v2 = (struct s_140325270_32 *)sub_140b5a4f0(a1->f0x0_32);
    a1->f0x0_64 = (uint64_t)v2;
    if (v2 == NULL) {
        v2 = *(ptr_u *)&g_148fdc510;
        a1->f0x0_64 = (uint64_t)v2;
        if (v2 == NULL) {
            __trap("bp");
        }
    }
    *(uint64_u *)local_90 = a1->f0x20_64;
    v3 = (struct s_140325270_33 *)v2->f0x0_64;
    if (v1 != 0x6d657461) {
        __trap("bp");
    }
    sub_144da62a0(*(uint64_u *)a2, local_90);
    if (a1->f0x3a_16 >= v3->f0x6_16) {
        v4 = *(ptr_u *)local_90;
        if (*(uint8_t *)v4 == v3->f0x0_8 && *(uint8_t *)(v4 + 1) == v3->f0x1_8) {
            v5 = *(uint8_t *)(v4 + 4);
            if (v5 == v3->f0x4_8) {
                if (v5 == 0) {
                    v6 = 0;
                    goto L_b20;
                }
                v7 = (void *)v3->f0x50_64;
                v8 = 0;
                for (;;) {
                    v9 = v4 + v8;
                    v10 = *(uint32_u *)(v9 + 8);
                    if (v10 != 0) {
                        v11 = *(uint32_u *)(v7 + (v8 << 1) + 4);
                        if (v11 != 0 && v10 != v11) {
                            rbx = 0;
                            break;
                        }
                    }
                    v12 = *(uint32_u *)(v9 + 12);
                    v13 = v7 + (v8 << 1);
                    if ((v12 & 3) != *(uint8_t *)(v13 + 12) || ((v12 >> 2) & 0x3f) != *(uint16_u *)(v13 + 8)) {
                        rbx = 0;
                        break;
                    }
                    v8 = v8 + 8;
                    if ((uint32_t)v5 << 3 == v8) {
                        v6 = 0;
                        goto L_b20;
                    }
                }
            }
        }
    }
    v6 = 1;
L_b20:
    sub_144da62a0(*(uint64_u *)a2, (void *)a1 + 8);
    v14 = *(ptr_u *)a2;
    *(ptr_u *)&local_60[16] = (void *)a1 + 16;
    sub_144da62a0(v14, (void *)a1 + 16);
    local_41 = 0;
    v15 = (uint32_t)(((uint64_t)*(uint8_t *)(*(uint64_u *)a1->f0x0_64 + 1) << 3) + 15) & 0xfffffff0;
    __chkstk();
    v16 = (uint64_t)local_a8 - v15;
    *(ptr_u *)&local_60[8] = v3;
    *(ptr_u *)&local_a8[8] = a1;
    *(uint64_u *)&local_90[8] = v16;
    if (v6 == 0) {
        if (v3->f0x0_8 != 0) {
            v17 = 0;
            v18 = 0;
            do {
                sub_144da62a0(*(uint64_u *)a2, a1->f0x8_64 + v17);
                v18 = v18 + 1;
                v17 = v17 + 8;
            } while (v18 < v3->f0x0_8);
        }
        v19 = v3->f0x1_8;
        __chkstk();
        v20 = v16 - (((uint32_t)v19 + 15) & 0xfffffff0);
        *(uint64_u *)&local_90[16] = v20;
        memset(v20, (__clobbered_rdx & 0xffffffffffffff00) | 255, v19);
        v21 = v3->f0x4_8;
        v22 = *(ptr_u *)&local_60[16];
        if (v21 != 0) {
            v23 = *(ptr_u *)&local_90[16];
            v24 = (void *)(v3->f0x50_64 + 12);
            v25 = 0;
            do {
                if (*(uint8_t *)v24 == 0) {
                    *(uint8_t *)(v23 + *(uint16_u *)(v24 - 4)) = v25;
                }
                v25 = v25 + 1;
                v24 = v24 + 16;
            } while (v25 < v21);
        }
        if (v19 != 0) {
            v26 = 0;
            do {
                v27 = v26 << 3;
                sub_144da62a0(*(uint64_u *)a2, v27 + *(uint64_u *)v22);
                v28 = *(ptr_u *)v22;
                v29 = *(uint8_t *)(*(uint64_u *)&local_90[16] + v26);
                v30 = *(ptr_u *)(v28 + v27);
                if (v30 != NULL) {
                    *(uint64_u *)local_60 = 0;
                    if ((v30->f0x10_16 & 0x1f80) == 2432) {
                        if (v30->f0x8_32 == 0) {
                            v31 = v30->f0x30_64;
                            local_68 = v31;
                            if (v31 == 0) {
                                v32 = 0;
                                v33 = 0;
                                v34 = NULL;
                            } else {
                                v32 = 0;
                                v34 = NULL;
                                v33 = 0;
                                do {
                                    sub_144da62a0(*(uint64_u *)a2, &local_68);
                                    v35 = (struct s_140325270_40 *)local_68;
                                    v36 = v35->f0x0_64;
                                    v37 = (uint32_t)v36 & 7;
                                    if (v37 == 6) {
                                        v33 = v35->f0x8_32;
                                    } else if (v37 == 5) {
                                        v32 = v35->f0x8_64;
                                    } else if (v37 == 0) {
                                        v34 = (void *)v35 + 8;
                                    }
                                    v38 = v36 & 0xfffffffffffffff8;
                                    local_68 = v38;
                                } while (v38 != 0);
                                v39 = v34 == NULL;
                                if ((v39 | (v32 != 0)) == 0) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, v34,   &v32);
                                }
                                if (((v33 != 0) | v39) == 0) {
                                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v34,   &v40);
                                    v33 = v40;
                                }
                            }
                            v41 = (uint32_t)v29 << 4;
                            if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_60[8] + 80) + v41 + 4) == 0x2c8d7182) {
                                v42 = sub_14249aa50(v32);
                                v22 = *(ptr_u *)&local_60[16];
                                v3 = *(ptr_u *)&local_60[8];
                                goto L_b131;
                            }
                            v43 = (struct s_14094e6f0_1 *)sub_144ec7c70(v32, v33, v34, local_60);
                            if (v43 == NULL) {
                                v44 = sub_144f66960(v32);
                                *(uint64_u *)local_60 = v44;
                                if (v44 == 0) {
                                    v45 = 0;
                                    goto L_b142;
                                }
                            } else {
                                v44 = *(uint64_u *)local_60;
                                if (v44 == 0) {
                                    v3 = *(ptr_u *)&local_60[8];
                                    v46 = *(ptr_u *)*(uint64_u *)&local_a8[8];
                                    v47 = *(uint32_u *)(v3->f0x50_64 + v41);
                                    v48 = *(ptr_u *)&local_90[8];
                                    *(ptr_u *)(v20 - 16) = &local_41;
                                    v45 = sub_14094e6f0(v46, v43, v47, v48, __unset(stack_28));
                                    goto L_b143;
                                }
                            }
                            v45 = v44 | 0x8000000000000000;
                        L_b142:
                            v3 = *(ptr_u *)&local_60[8];
                        L_b143:
                            v22 = *(ptr_u *)&local_60[16];
                            *(uint64_u *)(*(uint64_u *)v22 + v27) = v45;
                            v49 = *(ptr_u *)local_60;
                            if (v49 == NULL) goto L_b133;
                            sub_1400e9be0(v49, 32);
                            goto L_b133;
                        }
                    }
                    if (*(uint32_u *)(v3->f0x50_64 + ((uint32_t)v29 << 4) + 4) != 0x2c8d7182) {
                        v42 = v30->f0x28_64;
                        goto L_b132;
                    }
                    v50 = (struct s_140325270_41 *)v30->f0x30_64;
                    if (v50 == NULL) {
                        v51 = 0;
                    } else {
                        v52 = v50;
                        do {
                            v53 = v52->f0x0_64;
                            if (((uint32_t)v53 & 7) == 5) {
                                v51 = v52->f0x8_64;
                                goto L_b127;
                            }
                            v52 = (struct s_140325270_41 *)(v53 & 0xfffffffffffffff8);
                        } while (v52 != NULL);
                        for (;;) {
                            v54 = v50->f0x0_64;
                            if (((uint8_t)v54 & 7) == 0) break;
                            v3 = *(ptr_u *)&local_60[8];
                            v22 = *(ptr_u *)&local_60[16];
                            v50 = (struct s_140325270_41 *)(v54 & 0xfffffffffffffff8);
                            if (v50 == NULL) {
                                v51 = 0;
                                goto L_b127;
                            }
                        }
                        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (void *)v50 + 8,   &v51);
                        v3 = *(ptr_u *)&local_60[8];
                        v22 = *(ptr_u *)&local_60[16];
                    }
                L_b127:
                    v42 = sub_14249aa50(v51);
                L_b131:
                    v28 = *(ptr_u *)v22;
                L_b132:
                    *(uint64_u *)(v28 + v27) = v42;
                }
            L_b133:
                if (*(uint32_u *)(v3->f0x50_64 + ((uint32_t)v29 << 4) + 4) == 0x2c8d7182) {
                    v55 = *(uint64_u *)v22 + v27;
                    *(uint64_u *)v55 = sub_1455ad160(*(uint64_u *)v55);
                }
                v26 = v26 + 1;
            } while (v26 < v3->f0x1_8);
        }
    } else {
        v56 = *(ptr_u *)local_90;
        v57 = a1->f0x3a_16;
        v58 = *(uint8_t *)v56;
        *(uint64_u *)&local_90[16] = a1->f0x8_64;
        *(uint16_u *)&local_90[38] = v57;
        if (v58 != 0) {
            v59 = 0;
            v60 = 0;
            do {
                sub_144da62a0(*(uint64_u *)a2, a1->f0x8_64 + v59);
                v60 = v60 + 1;
                v59 = v59 + 8;
            } while (v60 < *(uint8_t *)v56);
        }
        v61 = *(ptr_u *)&local_60[16];
        v62 = v56 + 1;
        v63 = *(uint8_t *)v62;
        *(uint64_u *)local_a8 = *(uint64_u *)v61;
        if (v63 != 0) {
            v64 = 0;
            v65 = 0;
            do {
                sub_144da62a0(*(uint64_u *)a2, *(uint64_u *)v61 + v64);
                v65 = v65 + 1;
                v64 = v64 + 8;
            } while (v65 < *(uint8_t *)v62);
        }
        v66 = a1->f0x38_16;
        v67 = a1->f0x3c_32;
        sub_141adce60(a1, a1->f0x0_64, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x38_16 = v66;
        a1->f0x3c_32 = v67;
        if (*(uint8_t *)(v56 + 4) != 0) {
            v68 = 0;
            do {
                v69 = v3->f0x4_8;
                if (v69 == 0) goto continue_b84;
                v70 = v56 + (v68 << 3);
                v71 = v70 + 8;
                v72 = *(uint32_u *)v71;
                v73 = *(ptr_u *)(*(uint64_u *)&local_60[8] + 80);
                v74 = 0;
                while (v72 != v73->f0x4_32) {
                    v74 = v74 + 1;
                    if (v69 == v74) goto continue_b84;
                    v73 = (void *)v73 + 16;
                }
                v75 = *(uint32_u *)(v70 + 12);
                v76 = v75 & 3;
                if (v76 != v73->f0xc_8 || v76 - 1 < 2) goto continue_b84;
                v77 = (uint8_t)v74 + 1;
                if (v76 != 3) {
                    v78 = *(ptr_u *)(*(uint64_u *)local_a8 + ((uint64_t)(v75 & 0xfc) << 1));
                    if (v78 == NULL) {
                        v79 = v72;
                    } else {
                        *(uint64_u *)local_60 = 0;
                        if ((v78->f0x10_16 & 0x1f80) == 2432) {
                            if (v78->f0x8_32 == 0) {
                                v80 = v78->f0x30_64;
                                local_68 = v80;
                                if (v80 == 0) {
                                    v81 = 0;
                                    v82 = NULL;
                                    v83 = 0;
                                } else {
                                    *(uint64_u *)&local_a8[16] = 0;
                                    *(uint64_u *)&local_90[24] = 0;
                                    v82 = NULL;
                                    do {
                                        sub_144da62a0(*(uint64_u *)a2, &local_68);
                                        v84 = (struct s_140325270_37 *)local_68;
                                        v85 = v84->f0x0_64;
                                        v86 = (uint32_t)v85 & 7;
                                        if (v86 == 6) {
                                            *(uint64_u *)&local_a8[16] = v84->f0x8_32;
                                        } else if (v86 == 5) {
                                            *(uint64_u *)&local_90[24] = v84->f0x8_64;
                                        } else if (v86 == 0) {
                                            v82 = (void *)v84 + 8;
                                        }
                                        v87 = v85 & 0xfffffffffffffff8;
                                        local_68 = v87;
                                    } while (v87 != 0);
                                    v88 = v82 == NULL;
                                    if ((v88 | (*(uint64_u *)&local_90[24] != 0)) == 0) {
                                        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, v82,   &v89);
                                        *(uint64_u *)&local_90[24] = v89;
                                    }
                                    if (((*(uint32_u *)&local_a8[16] != 0) | v88) == 0) {
                                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v82,   &v90);
                                        v81 = *(uint64_u *)&local_90[24];
                                        v83 = (uint32_t)v90;
                                    } else {
                                        v81 = *(uint64_u *)&local_90[24];
                                        v83 = *(uint64_u *)&local_a8[16];
                                    }
                                }
                                if (*(uint32_u *)v71 != 0x2c8d7182) {
                                    v91 = (struct s_14094e6f0_1 *)sub_144ec7c70(v81, v83, v82, local_60);
                                    if (v91 == NULL) {
                                        v92 = sub_144f66960(v81);
                                        *(uint64_u *)local_60 = v92;
                                        if (v92 == 0) {
                                            v93 = *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) + ((uint32_t)v77 << 4);
                                            v94 = *(uint16_u *)(v93 - 8);
                                            v95 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(v93 - 4);
                                            *(uint64_u *)(v16 - 16) = 0;
                                            v96 = NULL;
                                            v97 = v16 - 48;
                                            goto L_b71;
                                        }
                                        *(uint64_u *)(a1->f0x10_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) + ((uint32_t)v77 << 4) - 8) << 3)) = v92 | 0x8000000000000000;
                                        goto L_b77;
                                    }
                                    v98 = *(uint64_u *)local_60;
                                    if (v98 != 0) {
                                        *(uint64_u *)(a1->f0x10_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) + ((uint32_t)v77 << 4) - 8) << 3)) = v98 | 0x8000000000000000;
                                        goto L_b77;
                                    }
                                    v99 = (struct s_140325270_32 *)a1->f0x0_64;
                                    v100 = v73->f0x0_32;
                                    v101 = *(ptr_u *)&local_90[8];
                                    *(ptr_u *)(v16 - 16) = &local_41;
                                    v96 = (struct s_144f66840_3 *)sub_14094e6f0(v99, v91, v100, v101, __unset(stack_28));
                                } else {
                                    v96 = (struct s_144f66840_3 *)sub_14249aa50(v81);
                                }
                                v102 = (uint32_t)v77 << 4;
                                v103 = *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) + v102;
                                v94 = *(uint16_u *)(v103 - 8);
                                v95 = (v102 & 0xffffffffffffff00) | *(uint8_t *)(v103 - 4);
                                *(uint64_u *)(v16 - 16) = 0;
                                v97 = v16 - 48;
                            L_b71:
                                sub_144f66840(a1, v94, v95, v96, __unset(stack_28));
                                v16 = v97 + 48;
                            L_b77:
                                v104 = *(ptr_u *)local_60;
                                if (v104 == NULL) goto L_b79;
                                sub_1400e9be0(v104, 32);
                                goto L_b79;
                            }
                        }
                        if (v72 != 0x2c8d7182) {
                            v105 = (struct s_140325270_32 *)a1->f0x0_64;
                            v106 = v73->f0x0_32;
                            v107 = *(ptr_u *)&local_90[8];
                            *(ptr_u *)(v16 - 16) = &local_41;
                            v108 = (struct s_144f66840_3 *)sub_14094e6f0(v105, v78, v106, v107, __unset(stack_28));
                        } else {
                            v109 = (struct s_140325270_38 *)v78->f0x30_64;
                            if (v109 == NULL) {
                                v110 = 0;
                            } else {
                                v111 = v109;
                                do {
                                    v112 = v111->f0x0_64;
                                    if (((uint32_t)v112 & 7) == 5) {
                                        v110 = v111->f0x8_64;
                                        goto L_b64;
                                    }
                                    v111 = (struct s_140325270_38 *)(v112 & 0xfffffffffffffff8);
                                } while (v111 != NULL);
                                for (;;) {
                                    v113 = v109->f0x0_64;
                                    if (((uint8_t)v113 & 7) == 0) break;
                                    v109 = (struct s_140325270_38 *)(v113 & 0xfffffffffffffff8);
                                    if (v109 == NULL) {
                                        v110 = 0;
                                        goto L_b64;
                                    }
                                }
                                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (void *)v109 + 8,   &v110);
                            }
                        L_b64:
                            v108 = (struct s_144f66840_3 *)sub_14249aa50(v110);
                        }
                        v114 = *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) + ((uint32_t)v77 << 4);
                        v115 = *(uint16_u *)(v114 - 8);
                        v116 = *(uint8_t *)(v114 - 4);
                        *(uint64_u *)(v16 - 16) = 0;
                        sub_144f66840(a1, v115, v116, v108, __unset(stack_28));
                    L_b79:
                        v79 = *(uint32_u *)v71;
                    }
                    if (v79 != 0x2c8d7182) goto continue_b84;
                    v117 = *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) + ((uint32_t)v77 << 4);
                    v118 = *(uint8_t *)(v117 - 4);
                    v119 = *(uint16_u *)(v117 - 8);
                    if (v118 != 0) {
                        v120 = NULL;
                    } else {
                        v120 = (struct s_1455ad160_0 *)sub_144ee12a0(*(uint64_u *)*(uint64_u *)&local_60[16], v119);
                    }
                    v121 = (struct s_144f66840_3 *)sub_1455ad160(v120);
                    *(uint64_u *)(v16 - 16) = 0;
                    sub_144f66840(a1, v119, v118, v121, __unset(stack_28));
                } else {
                    sub_144f96890(a1, v77, ((v75 >> 8) & 0xfff) + *(uint64_u *)(*(uint64_u *)&local_90[16] + ((uint64_t)(v75 & 0xfc) << 1)), v75 >> 20);
                }
            continue_b84:
                v56 = *(ptr_u *)local_90;
                v68 = v68 + 1;
                v3 = *(ptr_u *)&local_60[8];
            } while (v68 < *(uint8_t *)(v56 + 4));
        }
        v122 = a1->f0x3a_16;
        if (*(uint16_u *)&local_90[38] >= v122) {
            v123 = *(ptr_u *)&local_a8[8];
            v124 = (void *)v123->f0x8_64;
            v125 = *(ptr_u *)&local_90[16];
            memcpy(v125, v124, v122);
            sub_1455ad1d0(v123, v125);
            sub_1401086f0(v124);
        }
    }
    v126 = *(ptr_u *)&local_a8[8];
    v127 = sub_14555f190(v126->f0x0_64, v126->f0x8_64);
    v126->f0x3c_32 = ((uint32_t)(uint8_t)v127 << 15) | (v126->f0x3c_32 & 0xffff7fff);
    sub_144f66730(v126);
    v126->f0x28_64 = 0;
    v128 = *(ptr_u *)&local_90[8];
    v129 = local_41;
    if (v129 == 0) {
        sub_144f966a0(v126);
        return;
    }
    v130 = (struct s_140325270_45 *)sub_144f97130(16);
    *(uint128_u *)v130 = 0;
    v126->f0x28_64 = (uint64_t)v130;
    v131 = (void *)sub_144d9c140(8, (uint64_t)v129 << 3);
    v132 = v130->f0x4_32;
    if (v132 != 0) {
        memcpy(v131, v130->f0x8_64, (uint64_t)v132 << 3);
    }
    v133 = v130->f0x8_64;
    if (v133 != 0) {
        sub_144d9c130(v133);
    }
    v130->f0x8_64 = (uint64_t)v131;
    v130->f0x0_32 = v129;
    v134 = 0;
    do {
        v135 = (struct s_140325270_45 *)v126->f0x28_64;
        v136 = *(uint64_u *)(v128 + (v134 << 3));
        v134 = v134 + 1;
        v137 = v135->f0x4_32;
        v138 = (void *)v135->f0x8_64;
        v135->f0x4_32 = v137 + 1;
        *(uint64_u *)(v138 + ((uint64_t)v137 << 3)) = v136;
    } while (v129 != v134);
    sub_144f966a0(v126);
    return;
}
