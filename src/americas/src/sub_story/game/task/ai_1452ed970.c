#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ed970.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/vfx/vfx_140523d80.h"
#include "americas/src/sub_story/game/vfx/vfx_140524100.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee12a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1452ed970(struct s_1452ed970_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v10, v79, v110, v113, v115, v117, v152, v154;
    uint32_t v2, v3, v25, v38, v41, v53, v69, v72, v76, v77, v80, v81, v82, v83, v102, v111, v129, v130,
        v140, v143, v144, v166, v167, v177, v180, v181;
    void *v4, *v5, *v8, *v9, *v26, *v33, *v35, *v48, *v49, *v55, *v60, *v61, *v74, *v92, *v105, *v135,
        *v139, *v142, *v145, *v146, *v148, *v172, *v176, *v179, *v182, *v183, *v185, *v189;
    uint64_t v6, v7, v11, v12, v13, v20, v23, v27, v29, v30, v34, v36, v39, v43, v46, v47, v50, v52, v54,
        v56, v58, v59, v62, v63, v67, v68, v73, v75, v78, v86, v91, v98, v100, v103, v112, v116, v121,
        v122, v127, v128, v132, v133, v136, v137, v138, v141, v147, v149, v153, v158, v159, v164, v165,
        v169, v170, v173, v174, v175, v178, v184, v186, v187, v188, v190;
    bool v14, v71;
    struct s_1452ed970_32 *v15;
    uint8_t v16, v134, v171;
    int32_t v17, v28;
    v256_t v18, v19, v21, v22, v24, v85, v87, v88, v90, v93, v94, v96;
    struct s_1452ed970_33 *v31, *v32;
    struct s_1452ed970_34 *v37;
    struct s_1430274d0_0 *v40, *v57;
    struct s_1452ed970_57 *v42;
    struct s_1430274d0_1 *v44, *v45;
    struct s_1452ed970_49 *v51;
    int64_t v64, v106, v107;
    struct s_1452ed970_35 *v65;
    uint128_t v66, v89, v95, v97;
    struct s_1452ed970_46 *v70, *v84, *v99, *v101, *v131, *v168;
    struct s_1452ed970_48 *v104;
    struct s_1452ed970_36 *v108;
    struct s_1452ed970_37 *v109;
    struct s_1452ed970_50 *v114;
    struct s_1452ed970_51 *v118;
    struct s_1452ed970_52 *v119;
    struct s_1452ed970_53 *v120;
    struct s_1452ed970_54 *v123;
    struct s_1452ed970_55 *v124;
    struct s_1452ed970_56 *v125, *v126;
    struct s_1452ed970_38 *v150;
    struct s_1452ed970_39 *v151;
    struct s_1452ed970_40 *v155;
    struct s_1452ed970_41 *v156;
    struct s_1452ed970_42 *v157;
    struct s_1452ed970_43 *v160;
    struct s_1452ed970_44 *v161;
    struct s_1452ed970_45 *v162, *v163;
    struct s_1452ed970_47 *v191, *v192;
    uint64_t local_148;
    uint8_t local_140[8];
    uint8_t local_138[8];
    uint64_t local_130;
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_118[32];
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint8_t local_c8[93];

    if (a1->f0x80_8 != 0) {
        return;
    }
    local_f8 = a1->f0x8_64;
    v1 = a1->f0x38_16;
    local_120 = v1;
    local_148 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = a1->f0x64_32;
        v3 = 0;
        v4 = NULL;
        v5 = (void *)a1 + 100;
        v6 = 0;
    } else {
        *(v256_u *)local_e8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        *(uint64_u *)local_138 = 0;
        v7 = 0;
        v6 = 0;
        v4 = NULL;
        v3 = 0;
        do {
            v8 = (void *)a1->f0x30_64;
            local_f0 = v7;
            v9 = v8 + v7 * 24;
            v10 = *(uint16_u *)(v9 + 8);
            *(uint64_u *)local_118 = v10;
            if (v10 == 0) goto continue_b31;
            local_130 = (uint64_t)v9;
            v11 = 0;
            do {
                v12 = *(uint64_u *)local_130 + (v11 << 4);
                v13 = *(uint64_u *)v12;
                if (v13 == 0) goto continue_b30;
                v14 = (uint32_t)v6 == 0;
                if (!v14) {
                    v15 = *(ptr_u *)(v4 + ((v13 % (uint32_t)v6) << 3));
                    if (v15 != NULL) {
                        for (;;) {
                            if (v13 == v15->f0x0_64) goto continue_b30;
                            v15 = (struct s_1452ed970_32 *)v15->f0x10_64;
                            if (v15 == NULL) {
                                if (v14) goto L_b12;
                                break;
                            }
                        }
                    }
                    v16 = *(uint8_t *)local_138 == 0;
                    goto L_b16;
                }
            L_b12:
                v17 = (uint32_t)sub_1400f6200(10);
                v4 = (void *)sub_144f97130(v17 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v17 << 3);
                *(uint64_u *)local_138 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                if (v17 == 0) {
                    v6 = (uint32_t)v17;
                    v16 = 0;
                } else {
                    v18 = *(v256_u *)local_e8;
                    v19 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v20 = ((uint64_t)(uint32_t)v17 + 3) & 0x1fffffffc;
                    v21 = zext256_64((uint64_t)(uint32_t)v17 - 1);
                    v22 = xor256(v_shuffle64x4(v21, v21, 0, 0, 0, 0), v18);
                    v23 = 0;
                    do {
                        v24 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v18), v22), v_eq32x8(v19, v19));
                        __unknown("unlifted vpmaskmovq mem=rw",   v23,   v4,   trunc128_256(v24),   0,   extract128_256(v24, 128),   0);
                        v23 = v23 + 4;
                    } while (v20 != v23);
                    v6 = (uint32_t)v17;
                    v16 = 0;
                }
            L_b16:
                v25 = v3 + 1;
                *(uint32_u *)local_140 = v25;
                if (v25 != (uint32_t)v6 || v16 != 0) {
                    v26 = v4;
                    v27 = (uint32_t)v6;
                } else {
                    v28 = (uint32_t)sub_1400f6200((uint32_t)v6);
                    *(uint32_u *)local_128 = v28;
                    v29 = (uint64_t)(uint32_t)v28 << 3;
                    v26 = (void *)sub_144f97130(v28 < 0 ? 0xffffffffffffffff : v29);
                    memset(v26, 0, v29);
                    if ((uint32_t)v6 != 0) {
                        v30 = 0;
                        do {
                            v31 = *(ptr_u *)(v4 + (v30 << 3));
                            while (v31 != NULL) {
                                v32 = (struct s_1452ed970_33 *)v31->f0x10_64;
                                v33 = v26 + ((v31->f0x0_64 % (uint32_t)v28) << 3);
                                v31->f0x10_64 = *(uint64_u *)v33;
                                *(ptr_u *)v33 = v31;
                                v31 = v32;
                            }
                            v30 = v30 + 1;
                        } while (v30 != (uint32_t)v6);
                    }
                    if (v4 != NULL) {
                        sub_144d9c130(v4);
                    }
                    v27 = (uint32_t)v28;
                    v6 = *(uint32_u *)local_128;
                }
                v34 = *(uint64_u *)v12;
                v35 = v26 + ((v34 % v27) << 3);
                v36 = *(uint64_u *)v35;
                v37 = (struct s_1452ed970_34 *)sub_144f97130(24);
                if (v37 != NULL) {
                    v37->f0x0_64 = v34;
                    v37->f0x10_64 = v36;
                }
                v3 = *(uint32_u *)local_140;
                *(ptr_u *)v35 = v37;
                v37->f0x8_8 = 1;
                v4 = v26;
            continue_b30:
                v11 = v11 + 1;
            } while (v11 != *(uint64_u *)local_118);
        continue_b31:
            a1 = (struct s_1452ed970_0 *)local_148;
            v7 = local_f0 + 1;
        } while (v7 != local_120);
        v38 = a1->f0x64_32;
        if (v38 < v3) {
            if (a1->f0x60_32 < v3) {
                v39 = v3;
                v40 = (struct s_1430274d0_0 *)sub_144d9c140(8, v39 << 4);
                v41 = a1->f0x64_32;
                if (v41 != 0) {
                    local_130 = (uint64_t)v4;
                    *(uint64_u *)local_140 = v6;
                    v42 = (struct s_1452ed970_57 *)local_148;
                    v43 = (uint64_t)v41 << 4;
                    *(ptr_u *)local_118 = v40;
                    v44 = (struct s_1430274d0_1 *)v42->f0x68_64;
                    v45 = v44;
                    v46 = v43;
                    do {
                        if (v40 != NULL) {
                            *(uint128_u *)v40 = 0;
                            sub_1430274d0(v40, v45);
                        }
                        v40 = (void *)v40 + 16;
                        v45 = (void *)v45 + 16;
                        v46 = v46 - 16;
                    } while (v46 != 0);
                    v6 = *(uint64_u *)local_140;
                    v4 = (void *)local_130;
                    v47 = 0;
                    do {
                        v48 = (void *)v44 + v47;
                        *(uint32_u *)(v48 + 4) = 0;
                        v49 = v48 + 8;
                        v50 = *(uint64_u *)v49;
                        if (v50 != 0) {
                            sub_144d9c130(v50);
                        }
                        v40 = *(ptr_u *)local_118;
                        *(uint32_u *)v48 = 0;
                        *(uint64_u *)v49 = 0;
                        v47 = v47 + 16;
                    } while (v43 != v47);
                }
                v51 = (struct s_1452ed970_49 *)local_148;
                v52 = v51->f0x68_64;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                v51->f0x68_64 = (uint64_t)v40;
                v51->f0x60_32 = v3;
                v53 = v51->f0x64_32;
                v3 = v39;
            } else {
                v53 = v38;
                v39 = v3;
                v40 = (struct s_1430274d0_0 *)a1->f0x68_64;
            }
            if (v53 == v3) {
                v5 = (void *)a1 + 100;
                a1 = (struct s_1452ed970_0 *)local_148;
                goto L_b41;
            }
            v54 = (uint64_t)v53 << 4;
            v55 = (void *)v40 + v54;
            v56 = (v39 << 4) - v54;
            do {
                if (v55 != NULL) {
                    *(uint128_u *)v55 = 0;
                }
                v55 = v55 + 16;
                v56 = v56 - 16;
            } while (v56 != 0);
            v5 = (void *)a1 + 100;
            a1 = (struct s_1452ed970_0 *)local_148;
            goto L_b41;
        }
        v2 = v38;
        v5 = (void *)a1 + 100;
    }
    if (v2 > v3) {
        v57 = (struct s_1430274d0_0 *)a1->f0x68_64;
        v58 = (uint64_t)v2 << 4;
        v59 = (uint64_t)v3 << 4;
        do {
            v60 = (void *)v57 + v59;
            *(uint32_u *)(v60 + 4) = 0;
            v61 = v60 + 8;
            v62 = *(uint64_u *)v61;
            if (v62 != 0) {
                sub_144d9c130(v62);
            }
            *(uint32_u *)v60 = 0;
            *(uint64_u *)v61 = 0;
            v59 = v59 + 16;
        } while (v58 != v59);
        a1 = (struct s_1452ed970_0 *)local_148;
    }
L_b41:
    *(uint32_u *)v5 = v3;
    *(uint64_u *)local_140 = v6;
    if ((int32_t)v6 >= 1) {
        v63 = *(uint32_u *)local_140;
        v64 = 0;
        do {
            v65 = *(ptr_u *)(v4 + (v64 << 3));
            if (v65 == NULL) goto continue_1452edc9e;
            v66 = v_eq32x4(xmm7, xmm7);
            *(uint64_u *)local_128 = v63;
            *(v256_u *)local_118 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v67 = 0;
            for (;;) {
                v68 = v65->f0x0_64;
                *(uint64_u *)local_138 = v67;
                local_130 = (uint32_t)(v67 + 1);
                for (;;) {
                    v69 = a1->f0x70_32;
                    v70 = (struct s_1452ed970_46 *)a1->f0x78_64;
                    v71 = v69 == 0;
                    if (!v71) {
                        v72 = v69 - 1;
                        v73 = v72 & (uint32_t)v68;
                        v74 = (void *)v70 + (v73 << 4);
                        v75 = *(uint64_u *)v74;
                        if (v75 != v68) {
                            while (v75 != 0) {
                                v73 = (uint32_t)(((uint64_t)v74 - (uint64_t)v70 + 16) >> 4) & v72;
                                v74 = (void *)v70 + (v73 << 4);
                                v75 = *(uint64_u *)v74;
                                if (v75 == v68) goto L_b117;
                            }
                            if (a1->f0x74_32 == v69 * 75 / 100) goto L_b94;
                            *(uint64_u *)v74 = v68;
                            a1->f0x74_32 = a1->f0x74_32 + 1;
                            v70 = (struct s_1452ed970_46 *)a1->f0x78_64;
                            v76 = (uint32_t)(((uint64_t)v74 - (uint64_t)v70) >> 4);
                            v77 = a1->f0x70_32;
                            if (v77 == v76) {
                                v78 = v76;
                                v79 = *(uint64_u *)local_138;
                                v67 = local_130;
                                break;
                            }
                            v67 = local_130;
                            v79 = *(uint64_u *)local_138;
                            v78 = v76;
                            for (;;) {
                                if (*(uint64_u *)((void *)v70 + ((uint64_t)(uint32_t)v78 << 4)) != 0) goto break_b119;
                                v80 = (uint32_t)v78 + 1;
                                if (v77 == v80) {
                                    v78 = v77;
                                    goto break_b119;
                                }
                                v78 = v80;
                            }
                        }
                    L_b117:
                        if (v69 == (uint32_t)v73) {
                            v78 = v69;
                            v79 = *(uint64_u *)local_138;
                            v67 = local_130;
                            break;
                        }
                        v67 = local_130;
                        v79 = *(uint64_u *)local_138;
                        for (;;) {
                            v78 = (uint32_t)v73;
                            if (*(uint64_u *)((void *)v70 + (v78 << 4)) != 0) break;
                            v81 = (uint32_t)v73 + 1;
                            if (v69 == v81) {
                                v78 = v69;
                                goto break_b119;
                            }
                            v73 = v81;
                        }
                        break;
                    }
                L_b94:
                    v82 = v69 << 1;
                    v83 = v82 < 33 ? 32 : v82;
                    v84 = (struct s_1452ed970_46 *)sub_144d9c140(8, (uint64_t)v83 << 4);
                    v85 = *(v256_u *)local_118;
                    a1->f0x78_64 = (uint64_t)v84;
                    a1->f0x70_32 = v83;
                    v86 = ((uint64_t)v83 + 3) & 0x1fffffffc;
                    v87 = zext256_64((uint64_t)v83 - 1);
                    v88 = v_shuffle64x4(v87, v87, 0, 0, 0, 0);
                    v89 = trunc128_256(v88) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v90 = xor256(v88, v85);
                    v91 = 0;
                    v92 = (void *)v84 + 48;
                    do {
                        v93 = v_shuffle64x4(zext256_64(v91), zext256_64(v91), 0, 0, 0, 0);
                        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v93) ^ u128(0x8000000000000000, 0x8000000000000000), v89) & 1) != 0) {
                            *(uint64_u *)(v92 - 48) = 0;
                        }
                        v94 = or256(v93, v256(0x3, 0x2, 0x1, 0x0));
                        v95 = v_sgt64x2(trunc128_256(v94) ^ u128(0x8000000000000000, 0x8000000000000000), v89);
                        if (((uint8_t)((v_shuffle32x4(v95, v95, 2, 2, 2, 2) ^ v66) >> 32) & 1) != 0) {
                            *(uint64_u *)(v92 - 32) = 0;
                        }
                        v96 = v_sgt64x4(xor256(v94, v85), v90);
                        v97 = extract64_256(v96, 128);
                        if (((uint8_t)((v_shuffle64x2(v97, v97, 0, 0) ^ v66) >> 64) & 1) != 0) {
                            *(uint64_u *)(v92 - 16) = 0;
                        }
                        if (((uint8_t)((v_shuffle32x4(extract128_256(v96, 128), extract128_256(v96, 128), 2, 2, 2, 2) ^ v66) >> 96) & 1) != 0) {
                            *(uint64_u *)v92 = 0;
                        }
                        v91 = v91 + 4;
                        v92 = v92 + 64;
                    } while (v86 != v91);
                    a1 = (struct s_1452ed970_0 *)local_148;
                    if (!v71) {
                        v98 = ((uint64_t)v69 << 4) + (uint64_t)v70;
                        v99 = v70;
                        do {
                            v100 = v99->f0x0_64;
                            if (v100 == 0) goto continue_b112;
                            v101 = (struct s_1452ed970_46 *)a1->f0x78_64;
                            v102 = a1->f0x70_32 - 1;
                            v103 = (uint32_t)v100 & v102;
                            v104 = (void *)v101 + (v103 << 4);
                            if (v104->f0x0_64 != 0) {
                                v105 = (void *)v101 + 16;
                                do {
                                    v103 = (uint32_t)(((v103 << 4) + (uint64_t)v105 - (uint64_t)v101) >> 4) & v102;
                                    v104 = (void *)v101 + (v103 << 4);
                                } while (v104->f0x0_64 != 0);
                            }
                            v104->f0x0_64 = v100;
                            v104->f0x8_16 = v99->f0x8_16;
                            v99->f0x0_64 = 0;
                        continue_b112:
                            v99 = (void *)v99 + 16;
                        } while ((uint64_t)v99 != v98);
                    }
                    if (v70 != NULL) {
                        sub_144d9c130(v70);
                    }
                }
            break_b119:
                *(uint16_u *)((void *)v70 + ((uint64_t)(uint32_t)v78 << 4) + 8) = v79;
                v65 = (struct s_1452ed970_35 *)v65->f0x10_64;
                if (v65 != NULL) continue;
                v106 = *(uint64_u *)local_128;
                v107 = (int32_t)v64;
                for (;;) {
                    v64 = v107 + 1;
                    if (v64 >= v106) goto break_b45;
                    v65 = *(ptr_u *)(v4 + (v107 << 3) + 8);
                    if (v65 != NULL) break;
                    v107 = v64;
                }
            }
        continue_1452edc9e:
            v64 = v64 + 1;
        } while (v63 != (uint64_t)v64);
    }
break_b45:
    v108 = (struct s_1452ed970_36 *)local_f8;
    v109 = (struct s_1452ed970_37 *)sub_144e4c850(v108->f0x58_32, v108->f0x84_8);
    if (v109 != NULL) {
        v110 = v109->f0x30_16;
        v111 = *(uint64_u *)local_140;
        if (v110 != 0) {
            v112 = 0;
            v113 = v110;
            for (;;) {
                v114 = *(ptr_u *)(v109->f0x18_64 + v112 * 272 + 16);
                v115 = v114->f0x18_16;
                if (v115 != 0) {
                    *(uint64_u *)local_118 = v112;
                    local_130 = (uint64_t)v109;
                    v116 = 0;
                    v117 = v115;
                    do {
                        v118 = *(ptr_u *)(v114->f0x10_64 + (v116 << 3));
                        v119 = (struct s_1452ed970_52 *)v118->f0x0_64;
                        v120 = (struct s_1452ed970_53 *)v119->f0x0_64;
                        if (v120->f0x4_8 == 0) goto continue_b166;
                        v121 = 0;
                        do {
                            v121 = v121 + 1;
                            sub_140523d80(v120->f0x50_64, v119->f0xc88_64, (uint8_t)v121, local_c8);
                            if (*(uint8_t *)&local_c8[92] != 2) goto continue_b143;
                            v122 = *(uint64_u *)(*(uint64_u *)v118->f0x0_64 + 80) + (v121 << 4);
                            if (*(uint8_t *)(v122 - 4) != 0) goto continue_b143;
                            v123 = (struct s_1452ed970_54 *)sub_144ee12a0(v118->f0x10_64, *(uint16_u *)(v122 - 8));
                            if (v123 == NULL) goto continue_b143;
                            v124 = (struct s_1452ed970_55 *)v123->f0x8_64;
                            if (v124 == NULL) goto continue_b143;
                            v125 = (struct s_1452ed970_56 *)v124->f0x30_64;
                            if (v125 == NULL) goto continue_b143;
                            v126 = v125;
                            for (;;) {
                                v127 = v126->f0x0_64;
                                if (((uint32_t)v127 & 7) != 5) goto continue_1452ee614;
                                v128 = v126->f0x8_64;
                            L_b152:
                                if (v128 == 0) break;
                                v129 = a1->f0x70_32;
                                if (v129 == 0) break;
                                v130 = v129 - 1;
                                v131 = (struct s_1452ed970_46 *)a1->f0x78_64;
                                v132 = v130 & (uint32_t)v128;
                                v133 = *(uint64_u *)((void *)v131 + (v132 << 4));
                                v134 = v133 != 0;
                                if (v133 != 0 && v133 != v128) {
                                    v135 = (void *)v131 + 16;
                                    for (;;) {
                                        v132 = (uint32_t)(((v132 << 4) + (uint64_t)v135 - (uint64_t)v131) >> 4) & v130;
                                        v136 = v132 << 4;
                                        v137 = *(uint64_u *)((void *)v131 + v136);
                                        v134 = v137 != 0;
                                        if (v137 == 0 || v137 == v128) break;
                                    }
                                }
                                if (v134 == 0) break;
                                v138 = a1->f0x68_64 + ((uint32_t)*(uint16_u *)((void *)v131 + (v132 << 4) + 8) << 4);
                                v139 = (void *)(v138 + 4);
                                v140 = *(uint32_u *)v139;
                                if (v140 != *(uint32_u *)v138) {
                                    v141 = v140;
                                    v142 = *(ptr_u *)(v138 + 8);
                                } else {
                                    v143 = (v140 < 2 ? 1 : v140 >> 1) + v140;
                                    v142 = (void *)sub_144d9c140(4, ((uint64_t)v143 << 2) + ((uint64_t)v143 << 3));
                                    v144 = *(uint32_u *)v139;
                                    if (v144 != 0) {
                                        v145 = *(ptr_u *)(v138 + 8);
                                        *(ptr_u *)local_138 = v142;
                                        memcpy(v142, v145, ((uint64_t)v144 << 2) + ((uint64_t)v144 << 3));
                                        v142 = *(ptr_u *)local_138;
                                    }
                                    v146 = (void *)(v138 + 8);
                                    v147 = *(uint64_u *)v146;
                                    if (v147 != 0) {
                                        *(ptr_u *)local_138 = v142;
                                        sub_144d9c130(v147);
                                        v142 = *(ptr_u *)local_138;
                                    }
                                    *(ptr_u *)v146 = v142;
                                    *(uint32_u *)v138 = v143;
                                    v141 = *(uint32_u *)v139;
                                }
                                v111 = *(uint64_u *)local_140;
                                *(uint32_u *)v139 = v141 + 1;
                                a1 = (struct s_1452ed970_0 *)local_148;
                                v148 = v142 + (uint64_t)(uint32_t)v141 * 12;
                                *(uint32_u *)v148 = *(uint64_u *)local_118;
                                *(uint32_u *)(v148 + 8) = v121;
                                *(uint32_u *)(v148 + 4) = v116;
                                break;
                            continue_1452ee614:
                                v126 = (struct s_1452ed970_56 *)(v127 & 0xfffffffffffffff8);
                                if (v126 == NULL) {
                                    do {
                                        v149 = v125->f0x0_64;
                                        if (((uint8_t)v149 & 7) == 0) {
                                            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (void *)v125 + 8,   &v128);
                                            a1 = (struct s_1452ed970_0 *)local_148;
                                            v111 = *(uint64_u *)local_140;
                                            goto L_b152;
                                        }
                                        a1 = (struct s_1452ed970_0 *)local_148;
                                        v111 = *(uint64_u *)local_140;
                                        v125 = (struct s_1452ed970_56 *)(v149 & 0xfffffffffffffff8);
                                    } while (v125 != NULL);
                                    break;
                                }
                            }
                        continue_b143:
                            v119 = (struct s_1452ed970_52 *)v118->f0x0_64;
                            v120 = (struct s_1452ed970_53 *)v119->f0x0_64;
                        } while (v121 < v120->f0x4_8);
                        v117 = v114->f0x18_16;
                    continue_b166:
                        v116 = v116 + 1;
                    } while (v116 < v117);
                    v109 = (struct s_1452ed970_37 *)local_130;
                    v112 = *(uint64_u *)local_118;
                    v113 = v109->f0x30_16;
                }
                v112 = v112 + 1;
                if (v112 >= v113) break;
            }
        }
    } else {
        v150 = (struct s_1452ed970_38 *)sub_144e91330(v108);
        v111 = *(uint64_u *)local_140;
        if (v150 != NULL) {
            v151 = (struct s_1452ed970_39 *)v150->f0x10_64;
            v152 = v151->f0x18_16;
            if (v152 != 0) {
                v153 = 0;
                v154 = v152;
                do {
                    v155 = *(ptr_u *)(v151->f0x10_64 + (v153 << 3));
                    v156 = (struct s_1452ed970_41 *)v155->f0x0_64;
                    v157 = (struct s_1452ed970_42 *)v156->f0x0_64;
                    if (v157->f0x4_8 == 0) goto continue_b71;
                    v158 = 0;
                    do {
                        v158 = v158 + 1;
                        sub_140523d80(v157->f0x50_64, v156->f0xc88_64, (uint8_t)v158, local_c8);
                        if (*(uint8_t *)&local_c8[92] != 2) goto continue_b52;
                        v159 = *(uint64_u *)(*(uint64_u *)v155->f0x0_64 + 80) + (v158 << 4);
                        if (*(uint8_t *)(v159 - 4) != 0) goto continue_b52;
                        v160 = (struct s_1452ed970_43 *)sub_144ee12a0(v155->f0x10_64, *(uint16_u *)(v159 - 8));
                        if (v160 == NULL) goto continue_b52;
                        v161 = (struct s_1452ed970_44 *)v160->f0x8_64;
                        if (v161 == NULL) goto continue_b52;
                        v162 = (struct s_1452ed970_45 *)v161->f0x30_64;
                        if (v162 == NULL) goto continue_b52;
                        v163 = v162;
                        for (;;) {
                            v164 = v163->f0x0_64;
                            if (((uint32_t)v164 & 7) != 5) goto continue_1452ee649;
                            v165 = v163->f0x8_64;
                        L_b61:
                            if (v165 == 0) break;
                            v166 = a1->f0x70_32;
                            if (v166 == 0) break;
                            v167 = v166 - 1;
                            v168 = (struct s_1452ed970_46 *)a1->f0x78_64;
                            v169 = v167 & (uint32_t)v165;
                            v170 = *(uint64_u *)((void *)v168 + (v169 << 4));
                            v171 = v170 != 0;
                            if (v170 != 0 && v170 != v165) {
                                v172 = (void *)v168 + 16;
                                for (;;) {
                                    v169 = (uint32_t)(((v169 << 4) + (uint64_t)v172 - (uint64_t)v168) >> 4) & v167;
                                    v173 = v169 << 4;
                                    v174 = *(uint64_u *)((void *)v168 + v173);
                                    v171 = v174 != 0;
                                    if (v174 == 0 || v174 == v165) break;
                                }
                            }
                            if (v171 == 0) break;
                            v175 = a1->f0x68_64 + ((uint32_t)*(uint16_u *)((void *)v168 + (v169 << 4) + 8) << 4);
                            v176 = (void *)(v175 + 4);
                            v177 = *(uint32_u *)v176;
                            if (v177 != *(uint32_u *)v175) {
                                v178 = v177;
                                v179 = *(ptr_u *)(v175 + 8);
                            } else {
                                v180 = (v177 < 2 ? 1 : v177 >> 1) + v177;
                                v179 = (void *)sub_144d9c140(4, ((uint64_t)v180 << 2) + ((uint64_t)v180 << 3));
                                v181 = *(uint32_u *)v176;
                                if (v181 != 0) {
                                    v182 = *(ptr_u *)(v175 + 8);
                                    *(ptr_u *)local_118 = v179;
                                    memcpy(v179, v182, ((uint64_t)v181 << 2) + ((uint64_t)v181 << 3));
                                    v179 = *(ptr_u *)local_118;
                                }
                                v183 = (void *)(v175 + 8);
                                v184 = *(uint64_u *)v183;
                                if (v184 != 0) {
                                    *(ptr_u *)local_118 = v179;
                                    sub_144d9c130(v184);
                                    v179 = *(ptr_u *)local_118;
                                }
                                *(ptr_u *)v183 = v179;
                                *(uint32_u *)v175 = v180;
                                v178 = *(uint32_u *)v176;
                            }
                            v111 = *(uint64_u *)local_140;
                            *(uint32_u *)v176 = v178 + 1;
                            a1 = (struct s_1452ed970_0 *)local_148;
                            v185 = v179 + (uint64_t)(uint32_t)v178 * 12;
                            *(uint32_u *)v185 = 0;
                            *(uint32_u *)(v185 + 8) = v158;
                            *(uint32_u *)(v185 + 4) = v153;
                            break;
                        continue_1452ee649:
                            v163 = (struct s_1452ed970_45 *)(v164 & 0xfffffffffffffff8);
                            if (v163 == NULL) {
                                do {
                                    v186 = v162->f0x0_64;
                                    if (((uint8_t)v186 & 7) == 0) {
                                        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (void *)v162 + 8,   &v165);
                                        a1 = (struct s_1452ed970_0 *)local_148;
                                        v111 = *(uint64_u *)local_140;
                                        goto L_b61;
                                    }
                                    a1 = (struct s_1452ed970_0 *)local_148;
                                    v111 = *(uint64_u *)local_140;
                                    v162 = (struct s_1452ed970_45 *)(v186 & 0xfffffffffffffff8);
                                } while (v162 != NULL);
                                break;
                            }
                        }
                    continue_b52:
                        v156 = (struct s_1452ed970_41 *)v155->f0x0_64;
                        v157 = (struct s_1452ed970_42 *)v156->f0x0_64;
                    } while (v158 < v157->f0x4_8);
                    v154 = v151->f0x18_16;
                continue_b71:
                    v153 = v153 + 1;
                } while (v153 < v154);
            }
        }
    }
    v187 = 20;
    v188 = 0;
    while (local_120 != v188) {
        v189 = (void *)a1->f0x58_64;
        if (*(uint32_u *)(v189 + v187) != 0) {
            sub_140524100(a1->f0x30_64, v189, (uint32_t)v188);
        }
        v188 = v188 + 1;
        v187 = v187 + 32;
    }
    a1->f0x80_8 = 1;
    if (v111 == 0) {
        if (v4 == NULL) {
            return;
        }
        sub_144d9c130(v4); return;
    }
    v190 = 0;
    do {
        v191 = *(ptr_u *)(v4 + (v190 << 3));
        while (v191 != NULL) {
            v192 = (struct s_1452ed970_47 *)v191->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v191, 24);
            v191 = v192;
        }
        v190 = v190 + 1;
    } while (v190 < v111);
    if (v4 != NULL) {
        sub_144d9c130(v4); return;
    }
    return;
}
