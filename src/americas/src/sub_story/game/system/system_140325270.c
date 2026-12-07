#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_14094e6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/physics/physics_144ec7c70.h"
#include "americas/src/sub_story/game/audio/audio_144ee12a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66730.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f966a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/system/system_14555f190.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad160.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad1d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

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
    uint32_t v1, v11, v12, v13, v35, v39, v49, v69, v74, v77, v78, v81, v88, v102, v108, v134, v139;
    struct s_140325270_32 *v2, *v101, *v107;
    struct s_140325270_33 *v3;
    void *v4, *v7, *v10, *v14, *v15, *v24, *v25, *v26, *v30, *v36, *v50, *v58, *v63, *v64, *v72, *v73,
        *v85, *v103, *v109, *v126, *v127, *v130, *v133, *v140;
    uint8_t v5, v6, v20, v23, v31, v41, v60, v65, v71, v79, v90, v118, v120, v131;
    uint64_t v8, v9, v16, v17, v18, v19, v21, v22, v27, v28, v29, v33, v34, v38, v40, v42, v43, v44, v46,
        v47, v53, v55, v56, v57, v61, v62, v66, v67, v70, v76, v82, v83, v84, v87, v89, v91, v92, v94,
        v95, v96, v97, v99, v100, v104, v105, v112, v114, v115, v116, v119, v129, v135, v136, v138;
    struct s_140325270_39 *v32;
    struct s_140325270_40 *v37;
    struct s_14094e6f0_1 *v45;
    struct s_14094e6f0_0 *v48;
    struct s_1400e9be0_0 *v51;
    struct s_140325270_41 *v52, *v54;
    uint16_t v59, v68, v117, v121, v124;
    struct s_140325270_35 *v75;
    struct s_140325270_36 *v80;
    struct s_140325270_37 *v86;
    struct s_14094e6f0_1 *v93;
    struct s_144f66840_3 *v98;
    struct s_1400e9be0_0 *v106;
    struct s_144f66840_3 *v110;
    struct s_140325270_38 *v111, *v113;
    struct s_1455ad160_0 *v122;
    struct s_144f66840_3 *v123;
    struct s_140325270_43 *v125;
    struct s_140325270_44 *v128;
    struct s_140325270_45 *v132, *v137;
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
                v8 = (uint32_t)v5 << 3;
                v9 = 0;
                for (;;) {
                    v10 = v4 + v9;
                    v11 = *(uint32_u *)(v10 + 8);
                    if (v11 != 0) {
                        v12 = *(uint32_u *)(v7 + (v9 << 1) + 4);
                        if (v12 != 0 && v11 != v12) {
                            rbx = 0;
                            break;
                        }
                    }
                    v13 = *(uint32_u *)(v10 + 12);
                    v14 = v7 + (v9 << 1);
                    if ((v13 & 3) != *(uint8_t *)(v14 + 12) || ((v13 >> 2) & 0x3f) != *(uint16_u *)(v14 + 8)) {
                        rbx = 0;
                        break;
                    }
                    v9 = v9 + 8;
                    if (v8 == v9) {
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
    v15 = *(ptr_u *)a2;
    *(ptr_u *)&local_60[16] = (void *)a1 + 16;
    sub_144da62a0(v15, (void *)a1 + 16);
    local_41 = 0;
    v16 = (uint32_t)(((uint64_t)*(uint8_t *)(*(uint64_u *)a1->f0x0_64 + 1) << 3) + 15) & 0xfffffff0;
    __chkstk();
    v17 = (uint64_t)local_a8 - v16;
    *(ptr_u *)&local_60[8] = v3;
    *(ptr_u *)&local_a8[8] = a1;
    *(uint64_u *)&local_90[8] = v17;
    if (v6 == 0) {
        if (v3->f0x0_8 != 0) {
            v18 = 0;
            v19 = 0;
            do {
                sub_144da62a0(*(uint64_u *)a2, a1->f0x8_64 + v18);
                v19 = v19 + 1;
                v18 = v18 + 8;
            } while (v19 < v3->f0x0_8);
        }
        v20 = v3->f0x1_8;
        v21 = ((uint32_t)v20 + 15) & 0xfffffff0;
        __chkstk();
        v22 = v17 - v21;
        *(uint64_u *)&local_90[16] = v22;
        memset(v22, (__clobbered_rdx & 0xffffffffffffff00) | 255, v20);
        v23 = v3->f0x4_8;
        v24 = *(ptr_u *)&local_60[16];
        if (v23 != 0) {
            v25 = *(ptr_u *)&local_90[16];
            v26 = (void *)(v3->f0x50_64 + 12);
            v27 = 0;
            do {
                if (*(uint8_t *)v26 == 0) {
                    *(uint8_t *)(v25 + *(uint16_u *)(v26 - 4)) = v27;
                }
                v27 = v27 + 1;
                v26 = v26 + 16;
            } while (v27 < v23);
        }
        if (v20 != 0) {
            v28 = 0;
            do {
                v29 = v28 << 3;
                sub_144da62a0(*(uint64_u *)a2, v29 + *(uint64_u *)v24);
                v30 = *(ptr_u *)v24;
                v31 = *(uint8_t *)(*(uint64_u *)&local_90[16] + v28);
                v32 = *(ptr_u *)(v30 + v29);
                if (v32 != NULL) {
                    *(uint64_u *)local_60 = 0;
                    if ((uint16_t)((uint32_t)v32->f0x10_16 & 0x1f80) == 2432) {
                        if (v32->f0x8_32 == 0) {
                            v33 = v32->f0x30_64;
                            local_68 = v33;
                            if (v33 == 0) {
                                v34 = 0;
                                v35 = 0;
                                v36 = NULL;
                            } else {
                                v34 = 0;
                                v36 = NULL;
                                v35 = 0;
                                do {
                                    sub_144da62a0(*(uint64_u *)a2, &local_68);
                                    v37 = (struct s_140325270_40 *)local_68;
                                    v38 = v37->f0x0_64;
                                    v39 = (uint32_t)v38 & 7;
                                    if (v39 == 6) {
                                        v35 = v37->f0x8_32;
                                    } else if (v39 == 5) {
                                        v34 = v37->f0x8_64;
                                    } else if (v39 == 0) {
                                        v36 = (void *)v37 + 8;
                                    }
                                    v40 = v38 & 0xfffffffffffffff8;
                                    local_68 = v40;
                                } while (v40 != 0);
                                v41 = v36 == NULL;
                                if ((v41 | (v34 != 0)) == 0) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, v36,   &v34);
                                }
                                if (((v35 != 0) | v41) == 0) {
                                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v36,   &v42);
                                    v35 = v42;
                                }
                            }
                            v43 = (uint32_t)v31 << 4;
                            if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_60[8] + 80) + v43 + 4) == 0x2c8d7182) {
                                v44 = sub_14249aa50(v34);
                                v24 = *(ptr_u *)&local_60[16];
                                v3 = *(ptr_u *)&local_60[8];
                                goto L_b131;
                            }
                            v45 = (struct s_14094e6f0_1 *)sub_144ec7c70(v34, v35, v36, local_60);
                            if (v45 == NULL) {
                                v46 = sub_144f66960(v34);
                                *(uint64_u *)local_60 = v46;
                                if (v46 == 0) {
                                    v47 = 0;
                                    goto L_b142;
                                }
                            } else {
                                v46 = *(uint64_u *)local_60;
                                if (v46 == 0) {
                                    v3 = *(ptr_u *)&local_60[8];
                                    v48 = *(ptr_u *)*(uint64_u *)&local_a8[8];
                                    v49 = *(uint32_u *)(v3->f0x50_64 + v43);
                                    v50 = *(ptr_u *)&local_90[8];
                                    *(ptr_u *)(v22 - 16) = &local_41;
                                    v47 = sub_14094e6f0(v48, v45, v49, v50, __unset(stack_28));
                                    goto L_b143;
                                }
                            }
                            v47 = v46 | 0x8000000000000000;
                        L_b142:
                            v3 = *(ptr_u *)&local_60[8];
                        L_b143:
                            v24 = *(ptr_u *)&local_60[16];
                            *(uint64_u *)(*(uint64_u *)v24 + v29) = v47;
                            v51 = *(ptr_u *)local_60;
                            if (v51 == NULL) goto L_b133;
                            sub_1400e9be0(v51, 32);
                            goto L_b133;
                        }
                    }
                    if (*(uint32_u *)(v3->f0x50_64 + ((uint32_t)v31 << 4) + 4) != 0x2c8d7182) {
                        v44 = v32->f0x28_64;
                        goto L_b132;
                    }
                    v52 = (struct s_140325270_41 *)v32->f0x30_64;
                    if (v52 == NULL) {
                        v53 = 0;
                    } else {
                        v54 = v52;
                        do {
                            v55 = v54->f0x0_64;
                            if (((uint32_t)v55 & 7) == 5) {
                                v53 = v54->f0x8_64;
                                goto L_b127;
                            }
                            v54 = (struct s_140325270_41 *)(v55 & 0xfffffffffffffff8);
                        } while (v54 != NULL);
                        for (;;) {
                            v56 = v52->f0x0_64;
                            if (((uint8_t)v56 & 7) == 0) break;
                            v3 = *(ptr_u *)&local_60[8];
                            v24 = *(ptr_u *)&local_60[16];
                            v52 = (struct s_140325270_41 *)(v56 & 0xfffffffffffffff8);
                            if (v52 == NULL) {
                                v53 = 0;
                                goto L_b127;
                            }
                        }
                        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (void *)v52 + 8,   &v53);
                        v3 = *(ptr_u *)&local_60[8];
                        v24 = *(ptr_u *)&local_60[16];
                    }
                L_b127:
                    v44 = sub_14249aa50(v53);
                L_b131:
                    v30 = *(ptr_u *)v24;
                L_b132:
                    *(uint64_u *)(v30 + v29) = v44;
                }
            L_b133:
                if (*(uint32_u *)(v3->f0x50_64 + ((uint32_t)v31 << 4) + 4) == 0x2c8d7182) {
                    v57 = *(uint64_u *)v24 + v29;
                    *(uint64_u *)v57 = sub_1455ad160(*(uint64_u *)v57);
                }
                v28 = v28 + 1;
            } while (v28 < v3->f0x1_8);
        }
    } else {
        v58 = *(ptr_u *)local_90;
        v59 = a1->f0x3a_16;
        v60 = *(uint8_t *)v58;
        *(uint64_u *)&local_90[16] = a1->f0x8_64;
        *(uint16_u *)&local_90[38] = v59;
        if (v60 != 0) {
            v61 = 0;
            v62 = 0;
            do {
                sub_144da62a0(*(uint64_u *)a2, a1->f0x8_64 + v61);
                v62 = v62 + 1;
                v61 = v61 + 8;
            } while (v62 < *(uint8_t *)v58);
        }
        v63 = *(ptr_u *)&local_60[16];
        v64 = v58 + 1;
        v65 = *(uint8_t *)v64;
        *(uint64_u *)local_a8 = *(uint64_u *)v63;
        if (v65 != 0) {
            v66 = 0;
            v67 = 0;
            do {
                sub_144da62a0(*(uint64_u *)a2, *(uint64_u *)v63 + v66);
                v67 = v67 + 1;
                v66 = v66 + 8;
            } while (v67 < *(uint8_t *)v64);
        }
        v68 = a1->f0x38_16;
        v69 = a1->f0x3c_32;
        sub_141adce60(a1, a1->f0x0_64, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x38_16 = v68;
        a1->f0x3c_32 = v69;
        if (*(uint8_t *)(v58 + 4) != 0) {
            v70 = 0;
            do {
                v71 = v3->f0x4_8;
                if (v71 == 0) goto continue_b84;
                v72 = v58 + (v70 << 3);
                v73 = v72 + 8;
                v74 = *(uint32_u *)v73;
                v75 = *(ptr_u *)(*(uint64_u *)&local_60[8] + 80);
                v76 = 0;
                while (v74 != v75->f0x4_32) {
                    v76 = v76 + 1;
                    if (v71 == v76) goto continue_b84;
                    v75 = (void *)v75 + 16;
                }
                v77 = *(uint32_u *)(v72 + 12);
                v78 = v77 & 3;
                if (v78 != v75->f0xc_8) goto continue_b84;
                if (v78 - 1 < 2) goto continue_b84;
                v79 = (uint8_t)v76 + 1;
                if (v78 != 3) {
                    v80 = *(ptr_u *)(*(uint64_u *)local_a8 + ((uint64_t)(v77 & 0xfc) << 1));
                    if (v80 == NULL) {
                        v81 = v74;
                    } else {
                        *(uint64_u *)local_60 = 0;
                        if ((v80->f0x10_16 & 0x1f80) == 2432) {
                            if (v80->f0x8_32 == 0) {
                                v82 = v80->f0x30_64;
                                local_68 = v82;
                                if (v82 == 0) {
                                    v83 = 0;
                                    v84 = 0;
                                    v85 = NULL;
                                } else {
                                    *(uint64_u *)&local_a8[16] = 0;
                                    *(uint64_u *)&local_90[24] = 0;
                                    v85 = NULL;
                                    do {
                                        sub_144da62a0(*(uint64_u *)a2, &local_68);
                                        v86 = (struct s_140325270_37 *)local_68;
                                        v87 = v86->f0x0_64;
                                        v88 = (uint32_t)v87 & 7;
                                        if (v88 == 6) {
                                            *(uint64_u *)&local_a8[16] = v86->f0x8_32;
                                        } else if (v88 == 5) {
                                            *(uint64_u *)&local_90[24] = v86->f0x8_64;
                                        } else if (v88 == 0) {
                                            v85 = (void *)v86 + 8;
                                        }
                                        v89 = v87 & 0xfffffffffffffff8;
                                        local_68 = v89;
                                    } while (v89 != 0);
                                    v90 = v85 == NULL;
                                    if ((v90 | (*(uint64_u *)&local_90[24] != 0)) == 0) {
                                        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, v85,   &v91);
                                        *(uint64_u *)&local_90[24] = v91;
                                    }
                                    if (((*(uint32_u *)&local_a8[16] != 0) | v90) == 0) {
                                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v85,   &v92);
                                        v83 = *(uint64_u *)&local_90[24];
                                        v84 = (uint32_t)v92;
                                    } else {
                                        v83 = *(uint64_u *)&local_90[24];
                                        v84 = *(uint64_u *)&local_a8[16];
                                    }
                                }
                                if (*(uint32_u *)v73 != 0x2c8d7182) {
                                    v93 = (struct s_14094e6f0_1 *)sub_144ec7c70(v83, v84, v85, local_60);
                                    if (v93 == NULL) {
                                        v94 = sub_144f66960(v83);
                                        *(uint64_u *)local_60 = v94;
                                        if (v94 == 0) {
                                            v95 = *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) + ((uint32_t)v79 << 4);
                                            v96 = *(uint16_u *)(v95 - 8);
                                            v97 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(v95 - 4);
                                            *(uint64_u *)(v17 - 16) = 0;
                                            v98 = NULL;
                                            v99 = v17 - 48;
                                            goto L_b71;
                                        }
                                        *(uint64_u *)(a1->f0x10_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) + ((uint32_t)v79 << 4) - 8) << 3)) = v94 | 0x8000000000000000;
                                        goto L_b77;
                                    }
                                    v100 = *(uint64_u *)local_60;
                                    if (v100 != 0) {
                                        *(uint64_u *)(a1->f0x10_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) + ((uint32_t)v79 << 4) - 8) << 3)) = v100 | 0x8000000000000000;
                                        goto L_b77;
                                    }
                                    v101 = (struct s_140325270_32 *)a1->f0x0_64;
                                    v102 = v75->f0x0_32;
                                    v103 = *(ptr_u *)&local_90[8];
                                    *(ptr_u *)(v17 - 16) = &local_41;
                                    v98 = (struct s_144f66840_3 *)sub_14094e6f0(v101, v93, v102, v103, __unset(stack_28));
                                } else {
                                    v98 = (struct s_144f66840_3 *)sub_14249aa50(v83);
                                }
                                v104 = (uint32_t)v79 << 4;
                                v105 = *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) + v104;
                                v96 = *(uint16_u *)(v105 - 8);
                                v97 = (v104 & 0xffffffffffffff00) | *(uint8_t *)(v105 - 4);
                                *(uint64_u *)(v17 - 16) = 0;
                                v99 = v17 - 48;
                            L_b71:
                                sub_144f66840(a1, v96, v97, v98, __unset(stack_28));
                                v17 = v99 + 48;
                            L_b77:
                                v106 = *(ptr_u *)local_60;
                                if (v106 == NULL) goto L_b79;
                                sub_1400e9be0(v106, 32);
                                goto L_b79;
                            }
                        }
                        if (v74 != 0x2c8d7182) {
                            v107 = (struct s_140325270_32 *)a1->f0x0_64;
                            v108 = v75->f0x0_32;
                            v109 = *(ptr_u *)&local_90[8];
                            *(ptr_u *)(v17 - 16) = &local_41;
                            v110 = (struct s_144f66840_3 *)sub_14094e6f0(v107, v80, v108, v109, __unset(stack_28));
                        } else {
                            v111 = (struct s_140325270_38 *)v80->f0x30_64;
                            if (v111 == NULL) {
                                v112 = 0;
                            } else {
                                v113 = v111;
                                do {
                                    v114 = v113->f0x0_64;
                                    if (((uint32_t)v114 & 7) == 5) {
                                        v112 = v113->f0x8_64;
                                        goto L_b64;
                                    }
                                    v113 = (struct s_140325270_38 *)(v114 & 0xfffffffffffffff8);
                                } while (v113 != NULL);
                                for (;;) {
                                    v115 = v111->f0x0_64;
                                    if (((uint8_t)v115 & 7) == 0) break;
                                    v111 = (struct s_140325270_38 *)(v115 & 0xfffffffffffffff8);
                                    if (v111 == NULL) {
                                        v112 = 0;
                                        goto L_b64;
                                    }
                                }
                                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (void *)v111 + 8,   &v112);
                            }
                        L_b64:
                            v110 = (struct s_144f66840_3 *)sub_14249aa50(v112);
                        }
                        v116 = *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) + ((uint32_t)v79 << 4);
                        v117 = *(uint16_u *)(v116 - 8);
                        v118 = *(uint8_t *)(v116 - 4);
                        *(uint64_u *)(v17 - 16) = 0;
                        sub_144f66840(a1, v117, v118, v110, __unset(stack_28));
                    L_b79:
                        v81 = *(uint32_u *)v73;
                    }
                    if (v81 != 0x2c8d7182) goto continue_b84;
                    v119 = *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) + ((uint32_t)v79 << 4);
                    v120 = *(uint8_t *)(v119 - 4);
                    v121 = *(uint16_u *)(v119 - 8);
                    if (v120 != 0) {
                        v122 = NULL;
                    } else {
                        v122 = (struct s_1455ad160_0 *)sub_144ee12a0(*(uint64_u *)*(uint64_u *)&local_60[16], v121);
                    }
                    v123 = (struct s_144f66840_3 *)sub_1455ad160(v122);
                    *(uint64_u *)(v17 - 16) = 0;
                    sub_144f66840(a1, v121, v120, v123, __unset(stack_28));
                } else {
                    sub_144f96890(a1, v79, ((v77 >> 8) & 0xfff) + *(uint64_u *)(*(uint64_u *)&local_90[16] + ((uint64_t)(v77 & 0xfc) << 1)), v77 >> 20);
                }
            continue_b84:
                v58 = *(ptr_u *)local_90;
                v70 = v70 + 1;
                v3 = *(ptr_u *)&local_60[8];
            } while (v70 < *(uint8_t *)(v58 + 4));
        }
        v124 = a1->f0x3a_16;
        if (*(uint16_u *)&local_90[38] >= v124) {
            v125 = *(ptr_u *)&local_a8[8];
            v126 = (void *)v125->f0x8_64;
            v127 = *(ptr_u *)&local_90[16];
            memcpy(v127, v126, v124);
            sub_1455ad1d0(v125, v127);
            sub_1401086f0(v126);
        }
    }
    v128 = *(ptr_u *)&local_a8[8];
    v129 = sub_14555f190(v128->f0x0_64, v128->f0x8_64);
    v128->f0x3c_32 = ((uint32_t)(uint8_t)v129 << 15) | (v128->f0x3c_32 & 0xffff7fff);
    sub_144f66730(v128);
    v128->f0x28_64 = 0;
    v130 = *(ptr_u *)&local_90[8];
    v131 = local_41;
    if (v131 == 0) {
        sub_144f966a0(v128);
        return;
    }
    v132 = (struct s_140325270_45 *)sub_144f97130(16);
    *(uint128_u *)v132 = 0;
    v128->f0x28_64 = (uint64_t)v132;
    v133 = (void *)sub_144d9c140(8, (uint64_t)v131 << 3);
    v134 = v132->f0x4_32;
    if (v134 != 0) {
        memcpy(v133, v132->f0x8_64, (uint64_t)v134 << 3);
    }
    v135 = v132->f0x8_64;
    if (v135 != 0) {
        sub_144d9c130(v135);
    }
    v132->f0x8_64 = (uint64_t)v133;
    v132->f0x0_32 = v131;
    v136 = 0;
    do {
        v137 = (struct s_140325270_45 *)v128->f0x28_64;
        v138 = *(uint64_u *)(v130 + (v136 << 3));
        v136 = v136 + 1;
        v139 = v137->f0x4_32;
        v140 = (void *)v137->f0x8_64;
        v137->f0x4_32 = v139 + 1;
        *(uint64_u *)(v140 + ((uint64_t)v139 << 3)) = v138;
    } while (v131 != v136);
    sub_144f966a0(v128);
    return;
}
