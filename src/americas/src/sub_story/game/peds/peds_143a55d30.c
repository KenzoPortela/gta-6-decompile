#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a55d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/peds/peds_141a03790.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"

uint128_t sub_143a55d30(struct s_143a55d30_0 *a1)
{
    uint32_t v1, v2, v14, v15, v18, v19, v21, v25, v28, v29, v34, v35, v36, v40, v41, v43, v49, v50, v53,
        v54, v56, v60, v63, v64, v69, v70, v71, v75, v76, v78, v85, v86, v89, v90, v92, v96, v99, v100,
        v105, v106, v107, v111, v112, v114, v120, v121, v124, v125, v127, v131, v134, v135, v140, v141,
        v142, v146, v147, v149;
    uint128_t v3;
    struct s_143a55d30_32 *v4, *v80;
    struct s_143a55d30_33 *v5;
    void *v6, *v7, *v32, *v67, *v81, *v82, *v103, *v138;
    uint64_t v8, v9, v16, v17, v20, v23, v30, v31, v33, v38, v44, v45, v47, v51, v52, v55, v58, v65, v66,
        v68, v73, v79, v87, v88, v91, v94, v101, v102, v104, v109, v115, v116, v122, v123, v126, v129,
        v136, v137, v139, v144, v150;
    struct s_143a55d30_44 *v10;
    float v11, v12, v27, v62, v98, v133;
    struct s_143a55d30_45 *v13, *v48;
    struct s_143a55d30_46 *v22;
    bool v24, v39, v59, v74, v95, v110, v130, v145;
    struct s_143a55d30_47 *v26;
    struct s_143a55d30_48 *v37;
    struct s_143a55d30_49 *v42;
    int32_t v46, v117, v118;
    struct s_143a55d30_50 *v57;
    struct s_143a55d30_51 *v61;
    struct s_143a55d30_52 *v72;
    struct s_143a55d30_53 *v77;
    struct s_143a55d30_34 *v83;
    struct s_143a55d30_35 *v84, *v119;
    struct s_143a55d30_36 *v93;
    struct s_143a55d30_37 *v97;
    struct s_143a55d30_38 *v108;
    struct s_143a55d30_39 *v113;
    struct s_143a55d30_40 *v128;
    struct s_143a55d30_41 *v132;
    struct s_143a55d30_42 *v143;
    struct s_143a55d30_43 *v148;
    uint64_t local_d0;
    uint8_t local_c8[64];

    v1 = a1->f0xd0_32;
    v2 = (int32_t)(v1 << 7) >> 25;
    if (v2 < 2) {
        return 0;
    }
    if (v2 == 2) {
        ((__regs_t (*)(FD_ANYARGS))sub_141a03790)(v1, a1->f0x6b8_64,   &v3);
        v4 = (struct s_143a55d30_32 *)a1->f0x7d8_64;
        if (v4 != NULL) {
            v5 = (struct s_143a55d30_33 *)sub_141bb7df0(v4->f0x780_64, v4->f0x7c8_32);
            if (v5 != NULL) {
                v6 = (void *)v5->f0x2a0_64;
                if (v6 != NULL) {
                    v7 = (void *)v5->f0xf8_64;
                    if (v7 == NULL) {
                        v8 = 0;
                    } else {
                        VCALL(v7, 5)(v7, v5->f0x1a0_64,   &v9);
                        v8 = (uint32_t)v9;
                    }
                    v10 = (struct s_143a55d30_44 *)VCALL(v6, 37)(v6, v8);
                    if (v10 == NULL) {
                        v11 = 1.0f;
                        v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                        return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
                    }
                    v13 = (struct s_143a55d30_45 *)v10->f0x40_64;
                    *(ptr_u *)local_c8 = v13;
                    *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_c8[40] = 0x7ea9dfc47ea9dfc4;
                    *(uint32_u *)&local_c8[48] = 0xaf73417f;
                    v14 = v13->f0x1c_32;
                    *(uint64_u *)&local_c8[24] = 0;
                    *(uint64_u *)&local_c8[8] = 0xffffffff;
                    *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
                    v15 = v14 & 0x7fffffff;
                    if (v15 != 0) {
                        local_d0 = (uint64_t)v10;
                        *(uint64_u *)&local_c8[56] = v15;
                        v16 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 6);
                        v17 = 0;
                        v18 = 0;
                        v19 = 0;
                        v20 = 0;
                        for (;;) {
                            v21 = (int32_t)(v17 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v17 & 0x1f);
                            if ((v21 & v18) == 0) {
                                v22 = *(ptr_u *)local_c8;
                                v23 = v22->f0x20_64;
                                v24 = (uint8_t)sub_140a0dee0(local_c8, (v23 != 1 ? v23 + (uint64_t)v22 + 32 : 0) + v20) != 0;
                                if (v24) {
                                    v25 = v21;
                                } else {
                                    v25 = 0;
                                }
                                if (v24) break;
                                v18 = v18 | v21;
                                v19 = v19 | v25;
                            } else if ((v21 & v19) != 0) break;
                            v20 = v20 + 80;
                            if (v16 == v20) {
                                v17 = *(uint64_u *)&local_c8[56];
                                break;
                            }
                            v17 = v17 + 1;
                        }
                        v26 = *(ptr_u *)local_c8;
                        v27 = *(float_u *)&local_c8[32];
                        v28 = v26->f0x1c_32;
                        *(uint32_u *)&local_c8[16] = v17;
                        v29 = v28 & 0x7fffffff;
                        if (!(v27 > 0.0f)) {
                            v30 = 0;
                            v10 = (struct s_143a55d30_44 *)local_d0;
                        } else {
                            v10 = (struct s_143a55d30_44 *)local_d0;
                            if (v29 == 0) goto L_b98;
                            v31 = v26->f0x20_64;
                            v32 = (void *)((v31 == 1 ? 0 : v31 + (uint64_t)v26 + 32) + 72);
                            v30 = 0;
                            for (;;) {
                                if (*(float_u *)v32 >= v27) break;
                                v30 = v30 + 1;
                                if (v29 == v30) {
                                    v30 = 0;
                                    break;
                                }
                                v32 = v32 + 80;
                            }
                        }
                        *(uint32_u *)&local_c8[12] = v30;
                        *(uint32_u *)&local_c8[8] = 0xffffffff;
                        *(uint32_u *)&local_c8[28] = 0;
                        *(uint64_u *)&local_c8[20] = 0xffffffff;
                        if (v29 != 0) {
                            v33 = 0;
                            v34 = 0;
                            v35 = 0;
                            for (;;) {
                                v36 = (int32_t)(v33 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v33 & 0x1f);
                                if ((v36 & v34) == 0) {
                                    v37 = *(ptr_u *)local_c8;
                                    v38 = v37->f0x20_64;
                                    v39 = (uint8_t)sub_140a0dee0(local_c8, (uint64_t)((uint32_t)(v30 + v33) % v29) * 80 + (v38 != 1 ? v38 + (uint64_t)v37 + 32 : 0)) != 0;
                                    v40 = v39 ? v36 : 0;
                                    if (v39) break;
                                    v34 = v34 | v36;
                                    v35 = v35 | v40;
                                } else if ((v36 & v35) != 0) break;
                                v41 = (uint32_t)v33 + 1;
                                if (v29 == v41) {
                                    v33 = v29;
                                    break;
                                }
                                v33 = v41;
                            }
                            v42 = *(ptr_u *)local_c8;
                            v10 = (struct s_143a55d30_44 *)local_d0;
                            v43 = v42->f0x1c_32 & 0x7fffffff;
                            if ((uint32_t)v33 < v43) {
                                v44 = v42->f0x20_64;
                                v45 = (uint64_t)&v42->f0x20_64 + v44;
                                if (((v45 == 0) | (v44 == 1)) == 0) {
                                    v46 = (uint32_t)v33 + *(uint32_u *)&local_c8[12];
                                    v47 = v43;
                                    goto L_b130;
                                }
                            }
                        }
                    }
                L_b98:
                    v48 = (struct s_143a55d30_45 *)v10->f0x40_64;
                    *(ptr_u *)local_c8 = v48;
                    *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_c8[40] = 0x7ea9dfc47ea9dfc4;
                    *(uint32_u *)&local_c8[48] = 0x17714d32;
                    v49 = v48->f0x1c_32;
                    *(uint64_u *)&local_c8[24] = 0;
                    *(uint64_u *)&local_c8[8] = 0xffffffff;
                    *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
                    v50 = v49 & 0x7fffffff;
                    if (v50 == 0) {
                        v11 = 1.0f;
                        v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                        return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
                    }
                    local_d0 = v50;
                    v51 = ((uint64_t)v50 << 4) + ((uint64_t)v50 << 6);
                    v52 = 0;
                    v53 = 0;
                    v54 = 0;
                    v55 = 0;
                    for (;;) {
                        v56 = (int32_t)(v52 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v52 & 0x1f);
                        if ((v56 & v53) == 0) {
                            v57 = *(ptr_u *)local_c8;
                            v58 = v57->f0x20_64;
                            v59 = (uint8_t)sub_140a0dee0(local_c8, (v58 != 1 ? v58 + (uint64_t)v57 + 32 : 0) + v55) != 0;
                            if (v59) {
                                v60 = v56;
                            } else {
                                v60 = 0;
                            }
                            if (v59) break;
                            v53 = v53 | v56;
                            v54 = v54 | v60;
                        } else if ((v56 & v54) != 0) break;
                        v55 = v55 + 80;
                        if (v51 == v55) {
                            v52 = local_d0;
                            break;
                        }
                        v52 = v52 + 1;
                    }
                    v61 = *(ptr_u *)local_c8;
                    v62 = *(float_u *)&local_c8[32];
                    v63 = v61->f0x1c_32;
                    *(uint32_u *)&local_c8[16] = v52;
                    v64 = v63 & 0x7fffffff;
                    if (!(v62 > 0.0f)) {
                        v65 = 0;
                    } else {
                        if (v64 == 0) {
                            v11 = 1.0f;
                            v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                            return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
                        }
                        v66 = v61->f0x20_64;
                        v67 = (void *)((v66 == 1 ? 0 : v66 + (uint64_t)v61 + 32) + 72);
                        v65 = 0;
                        for (;;) {
                            if (*(float_u *)v67 >= v62) break;
                            v65 = v65 + 1;
                            if (v64 == v65) {
                                v65 = 0;
                                break;
                            }
                            v67 = v67 + 80;
                        }
                    }
                    *(uint32_u *)&local_c8[12] = v65;
                    *(uint32_u *)&local_c8[8] = 0xffffffff;
                    *(uint32_u *)&local_c8[28] = 0;
                    *(uint64_u *)&local_c8[20] = 0xffffffff;
                    if (v64 == 0) {
                        v11 = 1.0f;
                        v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                        return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
                    }
                    v68 = 0;
                    v69 = 0;
                    v70 = 0;
                    for (;;) {
                        v71 = (int32_t)(v68 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v68 & 0x1f);
                        if ((v71 & v69) == 0) {
                            v72 = *(ptr_u *)local_c8;
                            v73 = v72->f0x20_64;
                            v74 = (uint8_t)sub_140a0dee0(local_c8, (uint64_t)((uint32_t)(v65 + v68) % v64) * 80 + (v73 != 1 ? v73 + (uint64_t)v72 + 32 : 0)) != 0;
                            v75 = v74 ? v71 : 0;
                            if (v74) break;
                            v69 = v69 | v71;
                            v70 = v70 | v75;
                        } else if ((v71 & v70) != 0) break;
                        v76 = (uint32_t)v68 + 1;
                        if (v64 == v76) {
                            v68 = v64;
                            break;
                        }
                        v68 = v76;
                    }
                    v77 = *(ptr_u *)local_c8;
                    v78 = v77->f0x1c_32 & 0x7fffffff;
                    if ((uint32_t)v68 >= v78) {
                        v11 = 1.0f;
                        v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                        return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
                    }
                    v79 = v77->f0x20_64;
                    v45 = (uint64_t)&v77->f0x20_64 + v79;
                    if (((v45 == 0) | (v79 == 1)) != 0) {
                        v11 = 1.0f;
                        v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                        return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
                    }
                    v46 = (uint32_t)v68 + *(uint32_u *)&local_c8[12];
                    v47 = v78;
                L_b130:
                    v11 = *(float_u *)(v45 + (uint64_t)(uint32_t)(v46 % (int32_t)v47) * 80 + 72);
                    v80 = (struct s_143a55d30_32 *)a1->f0x7d8_64;
                    v81 = (void *)sub_141bb7df0(v80->f0x780_64, v80->f0x7c8_32);
                    v82 = *(ptr_u *)v81;
                    v3 = VTCALL(v82, 11)(v81, v82, v47);
                    v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                    return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
                }
            }
        }
        v83 = (struct s_143a55d30_34 *)sub_141bb7bc0(a1);
        if (v83 == NULL) {
            v11 = 1.0f;
            v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
            return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
        }
        v84 = (struct s_143a55d30_35 *)v83->f0x40_64;
        *(ptr_u *)local_c8 = v84;
        *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
        *(uint64_u *)&local_c8[40] = 0x7ea9dfc47ea9dfc4;
        *(uint32_u *)&local_c8[48] = 0xaf73417f;
        v85 = v84->f0x1c_32;
        *(uint64_u *)&local_c8[24] = 0;
        *(uint64_u *)&local_c8[8] = 0xffffffff;
        *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
        v86 = v85 & 0x7fffffff;
        if (v86 != 0) {
            local_d0 = (uint64_t)v83;
            *(uint64_u *)&local_c8[56] = v86;
            v87 = ((uint64_t)v86 << 4) + ((uint64_t)v86 << 6);
            v88 = 0;
            v89 = 0;
            v90 = 0;
            v91 = 0;
            for (;;) {
                v92 = (int32_t)(v88 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v88 & 0x1f);
                if ((v92 & v89) == 0) {
                    v93 = *(ptr_u *)local_c8;
                    v94 = v93->f0x20_64;
                    v95 = (uint8_t)sub_140a0dee0(local_c8, (v94 != 1 ? v94 + (uint64_t)v93 + 32 : 0) + v91) != 0;
                    if (v95) {
                        v96 = v92;
                    } else {
                        v96 = 0;
                    }
                    if (v95) break;
                    v89 = v89 | v92;
                    v90 = v90 | v96;
                } else if ((v92 & v90) != 0) break;
                v91 = v91 + 80;
                if (v87 == v91) {
                    v88 = *(uint64_u *)&local_c8[56];
                    break;
                }
                v88 = v88 + 1;
            }
            v97 = *(ptr_u *)local_c8;
            v98 = *(float_u *)&local_c8[32];
            v99 = v97->f0x1c_32;
            *(uint32_u *)&local_c8[16] = v88;
            v100 = v99 & 0x7fffffff;
            if (!(v98 > 0.0f)) {
                v101 = 0;
                v83 = (struct s_143a55d30_34 *)local_d0;
            } else {
                v83 = (struct s_143a55d30_34 *)local_d0;
                if (v100 == 0) goto L_b38;
                v102 = v97->f0x20_64;
                v103 = (void *)((v102 == 1 ? 0 : v102 + (uint64_t)v97 + 32) + 72);
                v101 = 0;
                while (!(*(float_u *)v103 >= v98)) {
                    v101 = v101 + 1;
                    if (v100 == v101) {
                        v101 = 0;
                        break;
                    }
                    v103 = v103 + 80;
                }
            }
            *(uint32_u *)&local_c8[12] = v101;
            *(uint32_u *)&local_c8[8] = 0xffffffff;
            *(uint32_u *)&local_c8[28] = 0;
            *(uint64_u *)&local_c8[20] = 0xffffffff;
            if (v100 != 0) {
                v104 = 0;
                v105 = 0;
                v106 = 0;
                for (;;) {
                    v107 = (int32_t)(v104 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v104 & 0x1f);
                    if ((v107 & v105) == 0) {
                        v108 = *(ptr_u *)local_c8;
                        v109 = v108->f0x20_64;
                        v110 = (uint8_t)sub_140a0dee0(local_c8, (uint64_t)((uint32_t)(v101 + v104) % v100) * 80 + (v109 != 1 ? v109 + (uint64_t)v108 + 32 : 0)) != 0;
                        v111 = v110 ? v107 : 0;
                        if (v110) break;
                        v105 = v105 | v107;
                        v106 = v106 | v111;
                    } else if ((v107 & v106) != 0) break;
                    v112 = (uint32_t)v104 + 1;
                    if (v100 == v112) {
                        v104 = v100;
                        break;
                    }
                    v104 = v112;
                }
                v113 = *(ptr_u *)local_c8;
                v83 = (struct s_143a55d30_34 *)local_d0;
                v114 = v113->f0x1c_32 & 0x7fffffff;
                if ((uint32_t)v104 < v114) {
                    v115 = v113->f0x20_64;
                    v116 = (uint64_t)&v113->f0x20_64 + v115;
                    if (((v116 == 0) | (v115 == 1)) == 0) {
                        v117 = (uint32_t)v104 + *(uint32_u *)&local_c8[12];
                        v118 = v114;
                        v11 = *(float_u *)(v116 + (uint64_t)(uint32_t)(v117 % v118) * 80 + 72);
                        v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                        return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
                    }
                }
            }
        }
    L_b38:
        v119 = (struct s_143a55d30_35 *)v83->f0x40_64;
        *(ptr_u *)local_c8 = v119;
        *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
        *(uint64_u *)&local_c8[40] = 0x7ea9dfc47ea9dfc4;
        *(uint32_u *)&local_c8[48] = 0x17714d32;
        v120 = v119->f0x1c_32;
        *(uint64_u *)&local_c8[24] = 0;
        *(uint64_u *)&local_c8[8] = 0xffffffff;
        *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
        v121 = v120 & 0x7fffffff;
        if (v121 == 0) {
            v11 = 1.0f;
            v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
            return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
        }
        local_d0 = v121;
        v122 = ((uint64_t)v121 << 4) + ((uint64_t)v121 << 6);
        v123 = 0;
        v124 = 0;
        v125 = 0;
        v126 = 0;
        for (;;) {
            v127 = (int32_t)(v123 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v123 & 0x1f);
            if ((v127 & v124) == 0) {
                v128 = *(ptr_u *)local_c8;
                v129 = v128->f0x20_64;
                v130 = (uint8_t)sub_140a0dee0(local_c8, (v129 != 1 ? v129 + (uint64_t)v128 + 32 : 0) + v126) != 0;
                if (v130) {
                    v131 = v127;
                } else {
                    v131 = 0;
                }
                if (v130) break;
                v124 = v124 | v127;
                v125 = v125 | v131;
            } else if ((v127 & v125) != 0) break;
            v126 = v126 + 80;
            if (v122 == v126) {
                v123 = local_d0;
                break;
            }
            v123 = v123 + 1;
        }
        v132 = *(ptr_u *)local_c8;
        v133 = *(float_u *)&local_c8[32];
        v134 = v132->f0x1c_32;
        *(uint32_u *)&local_c8[16] = v123;
        v135 = v134 & 0x7fffffff;
        if (!(v133 > 0.0f)) {
            v136 = 0;
        } else {
            if (v135 == 0) {
                v11 = 1.0f;
                v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
            }
            v137 = v132->f0x20_64;
            v138 = (void *)((v137 == 1 ? 0 : v137 + (uint64_t)v132 + 32) + 72);
            v136 = 0;
            while (!(*(float_u *)v138 >= v133)) {
                v136 = v136 + 1;
                if (v135 == v136) {
                    v136 = 0;
                    break;
                }
                v138 = v138 + 80;
            }
        }
        *(uint32_u *)&local_c8[12] = v136;
        *(uint32_u *)&local_c8[8] = 0xffffffff;
        *(uint32_u *)&local_c8[28] = 0;
        *(uint64_u *)&local_c8[20] = 0xffffffff;
        if (v135 == 0) {
            v11 = 1.0f;
            v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
            return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
        }
        v139 = 0;
        v140 = 0;
        v141 = 0;
        for (;;) {
            v142 = (int32_t)(v139 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v139 & 0x1f);
            if ((v142 & v140) == 0) {
                v143 = *(ptr_u *)local_c8;
                v144 = v143->f0x20_64;
                v145 = (uint8_t)sub_140a0dee0(local_c8, (uint64_t)((uint32_t)(v136 + v139) % v135) * 80 + (v144 != 1 ? v144 + (uint64_t)v143 + 32 : 0)) != 0;
                v146 = v145 ? v142 : 0;
                if (v145) break;
                v140 = v140 | v142;
                v141 = v141 | v146;
            } else if ((v142 & v141) != 0) break;
            v147 = (uint32_t)v139 + 1;
            if (v135 == v147) {
                v139 = v135;
                break;
            }
            v139 = v147;
        }
        v148 = *(ptr_u *)local_c8;
        v149 = v148->f0x1c_32 & 0x7fffffff;
        if ((uint32_t)v139 >= v149) {
            v11 = 1.0f;
            v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
            return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
        }
        v150 = v148->f0x20_64;
        v116 = (uint64_t)&v148->f0x20_64 + v150;
        if (((v116 == 0) | (v150 == 1)) != 0) {
            v11 = 1.0f;
            v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
            return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
        }
        v117 = (uint32_t)v139 + *(uint32_u *)&local_c8[12];
        v118 = v149;
        v11 = *(float_u *)(v116 + (uint64_t)(uint32_t)(v117 % v118) * 80 + 72);
        v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
        return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
    }
    return 0x3f800000;
}
