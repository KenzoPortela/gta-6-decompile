#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/audio/audio_1451d7140.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_145299ca0(struct s_145299ca0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4, v6, v7, v8, v10, v21, v22, v24, v25, v30, v31, v33, v36, v51, v60, v64, v65, v67,
        v76, v79, v81, v82, v83, v84, v85, v88, v89, v90, v92, v93, v94, v95, v96, v99, v100, v101, v102,
        v103, v104, v105, v106, v109, v128, v132, v145, v151, v155, v156, v158;
    struct s_145299ca0_33 *v2;
    uint64_t v3, v5, v9, v12, v13, v17, v18, v20, v39, v54, v55, v56, v57, v59, v61, v63, v66, v69, v70,
        v74, v97, v98, v107, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v122, v126, v129,
        v133, v137, v157, v160, v161, v165;
    void *v11, *v14, *v15, *v16, *v19, *v68, *v71, *v72, *v73, *v75, *v80, *v86, *v91, *v108, *v120, *v121,
        *v123, *v125, *v127, *v130, *v136, *v138, *v140, *v141, *v143, *v144, *v147, *v149, *v150, *v154,
        *v159, *v162, *v163, *v164, *v166;
    struct s_145299ca0_43 *v23;
    int32_t v26, v27, v34, v35, v47, v48, v49, v146, v148, v152, v153;
    struct s_145299ca0_44 *v28;
    struct s_145299ca0_45 *v29;
    uint8_t v32, v77, v78, v134;
    uint128_t v37, v38, v40, v41, v42, v43, v46, v52, v87, v131, v135, v139, v142;
    float v44, v45, v53;
    struct s_145299ca0_41 *v50;
    struct s_145299ca0_35 *v58;
    struct s_145299ca0_38 *v62;
    struct s_145299ca0_46 *v124;
    uint8_t local_b9;
    uint8_t local_b8[4];
    uint8_t local_b2;
    uint8_t local_b1;
    uint8_t local_b0[40];
    uint8_t local_88[8];
    uint8_t local_80[24];

    v1 = a4;
    v2 = (struct s_145299ca0_33 *)sub_144ec2f60(a1, a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_14529a9f0(a1->f0x1c_32, a1->f0x20_64, a2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = a5;
    sub_144ec2e30(local_b0, 0.0f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)a3;
    *(uint64_u *)&local_b0[24] = a2;
    v6 = v4 & 0x3ffff;
    *(uint64_u *)local_b0 = v5;
    *(uint32_u *)&local_b0[8] = v6;
    if (a4 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = a1->f0x6c_32;
        if (v7 == a1->f0x68_32) {
            *(uint32_u *)local_b8 = a4;
            v8 = (v7 > 1 ? v7 >> 1 : 1) + v7;
            v9 = sub_144d9c140(4, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4));
            v10 = a1->f0x6c_32;
            if (v10 != 0) {
                v11 = (void *)a1->f0x70_64;
                v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
                v13 = 0;
                do {
                    v14 = (void *)(v9 + v13);
                    if (v14 != NULL) {
                        v15 = v11 + v13;
                        *(uint64_u *)v14 = *(uint64_u *)v15;
                        v16 = v14 + 8;
                        *(uint32_u *)v16 = 0;
                        *(uint32_u *)v16 = *(uint32_u *)(v15 + 8);
                        *(uint32_u *)(v14 + 12) = *(uint32_u *)(v15 + 12);
                        *(uint32_u *)(v14 + 16) = *(uint32_u *)(v15 + 16);
                        *(uint32_u *)(v14 + 20) = *(uint32_u *)(v15 + 20);
                    }
                    v13 = v13 + 24;
                } while (v12 != v13);
            }
            v17 = a1->f0x70_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a1->f0x70_64 = v9;
            a1->f0x68_32 = v8;
            v18 = a1->f0x6c_32;
            a2 = *(uint64_u *)&local_b0[24];
            v1 = *(uint32_u *)local_b8;
        } else {
            v18 = v7;
            v9 = a1->f0x70_64;
        }
        a1->f0x6c_32 = v18 + 1;
        if (v9 != 0) {
            v19 = (void *)(v9 + (uint64_t)(uint32_t)v18 * 24);
            *(uint64_u *)v19 = a2;
            *(uint32_u *)(v19 + 8) = v5;
            *(uint32_u *)(v19 + 12) = (uint32_t)(v5 >> 32);
            *(uint32_u *)(v19 + 16) = v6;
            *(uint32_u *)(v19 + 20) = v1;
        }
    }
    v20 = sub_14529a9c0(v4, 8);
    *(ptr_u *)&local_b0[32] = v2;
    *(ptr_u *)&local_b0[16] = a1;
    if ((uint8_t)v20 != 0) {
        *(uint32_u *)local_b8 = v1;
        sub_144ec2da0(a1, local_88, a2);
        v21 = *(uint32_u *)local_88;
        v22 = v2->f0x0_32;
        if (v22 == 1) {
            v23 = *(ptr_u *)&local_b0[32];
            v24 = v23->f0x8_32;
            v25 = v21 - v24;
            v26 = v23->f0xc_32 - v24;
            v27 = (int32_t)(v25 + 1) % v26;
            v28 = *(ptr_u *)&local_b0[16];
            v29 = (struct s_145299ca0_45 *)sub_144ec2e20(v28->f0x1c_32, v28->f0x20_64, *(uint64_u *)&local_b0[24]);
            if (v29 == NULL) {
                v30 = v27;
            } else {
                v31 = v29->f0x5_8;
                v32 = !((v31 >> ((uint32_t)v27 & 0x1f)) & 1);
                if ((((uint32_t)v27 != v25) & v32) != 1) {
                    v30 = v27;
                    v29 = (struct s_145299ca0_45 *)(((uint64_t)v29 & 0xffffffffffffff00) | v32);
                } else {
                    v33 = v27;
                    do {
                        v34 = v33 + 1;
                        v35 = v34 % v26;
                        v29 = (struct s_145299ca0_45 *)(uint64_t)(uint32_t)(v34 / v26);
                        v33 = v35;
                    } while (!((v31 >> (v33 & 0x1f)) & 1) && v33 != v25);
                    v30 = v35;
                }
            }
            sub_144ec3e30(local_b0, v30 + v24);
            v36 = 1;
            v2 = *(ptr_u *)&local_b0[32];
            a1 = *(ptr_u *)&local_b0[16];
            a2 = *(uint64_u *)&local_b0[24];
            v1 = *(uint32_u *)local_b8;
            goto L_b7;
        }
        v2 = *(ptr_u *)&local_b0[32];
        if (v22 != 0) {
            v36 = v22;
            a1 = *(ptr_u *)&local_b0[16];
            a2 = *(uint64_u *)&local_b0[24];
            v1 = *(uint32_u *)local_b8;
        } else {
            v37 = v2->f0x8_64;
            v38 = v_fsub32x4(v37, v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (!(as_f32((uint32_t)v38) > as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 7, 7)))) {
                v37 = v_shuffle32x4(v37, v37, 1, 1, 3, 3);
            }
            sub_144ec2e30(local_b0, v37);
            v36 = 0;
            v2 = *(ptr_u *)&local_b0[32];
            a1 = *(ptr_u *)&local_b0[16];
            a2 = *(uint64_u *)&local_b0[24];
            v1 = *(uint32_u *)local_b8;
        }
    } else {
        v36 = v2->f0x0_32;
    }
    v29 = (struct s_145299ca0_45 *)sub_14529a9c0(v4, 7);
    if ((uint8_t)(uint64_t)v29 != 0 && v36 == 0) {
        v39 = v2->f0x8_64;
        v40 = v_select32x4(v_fcmp_olt32x4((uint128_t)v39, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4((uint128_t)v39, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v41 = ~insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) == as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3))), 0, 32) & 0xbf800000;
        v42 = sub_144ec2d90(*(uint32_u *)local_b0, *(uint32_u *)&local_b0[4]);
        v43 = v_shuffle32x4((uint128_t)v39, (uint128_t)v39, 1, 1, 3, 3);
        v44 = as_f32((uint32_t)v43) - as_f32((uint32_t)v39);
        if (v44 >= 1e-6f) {
            v45 = (as_f32((uint32_t)v42) - as_f32((uint32_t)v39)) / v44;
            v46 = insert128(0x3f800000, as_u32(f32_fma(as_f32((uint32_t)(~insert128(v42, (uint32_t)-(int32_t)(v45 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v45)), 0, 32))), 1.0f - as_f32((uint32_t)v41), as_f32((uint32_t)v41))), 0, 32);
        } else {
            v46 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) <= as_f32((uint32_t)v42)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v41);
        }
        sub_144ec2e30(local_b0, v46);
    }
L_b7:
    if (*(uint32_u *)&local_b0[4] != v36) {
        return (uint64_t)v29;
    }
    if (v36 != 0) {
        if (v36 == 1) {
            v47 = v2->f0xc_32;
            v48 = v2->f0x8_32;
            v49 = *(uint32_u *)local_b0;
            sub_144ec3e30(local_b0, (uint32_t)(v49 < v48 ? v48 : (v49 < v47 ? v49 : v47)));
            v50 = (struct s_145299ca0_41 *)sub_144ec2e20(a1->f0x1c_32, a1->f0x20_64, a2);
            if (v50 != NULL) {
                v51 = (uint32_t)sub_1450487d0(*(uint32_u *)local_b0, *(uint32_u *)&local_b0[4]) - v48;
                if (!(((uint32_t)v50->f0x5_8 >> (v51 & 0x1f)) & 1)) {
                    return v51;
                }
            }
        }
    } else {
        v52 = sub_144ec2d90(*(uint32_u *)local_b0, 0);
        v53 = as_f32(v2->f0x8_32);
        sub_144ec2e30(local_b0, v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < v53), 0, 32), (uint128_t)as_u32(v53), (uint128_t)as_u32(f32_min_x86(as_f32(v2->f0xc_32), as_f32((uint32_t)v52)))));
    }
    v54 = sub_14529a9c0(v4, 1);
    v55 = sub_14529a9c0(v4, 2);
    v56 = sub_14529a9c0(v4, 3);
    v57 = sub_14529a9c0(v4, 4);
    v58 = (struct s_145299ca0_35 *)sub_1451d7f60(a1->f0x5c_32, a1->f0x60_64, a2);
    sub_144ec2e30(local_80, 0.0f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v59 = *(uint64_u *)local_b0;
    *(uint64_u *)local_88 = a2;
    v60 = *(uint32_u *)&local_b0[8];
    *(uint64_u *)local_80 = v59;
    *(uint32_u *)&local_80[8] = v60;
    *(uint32_u *)&local_80[12] = v1;
    if (((uint8_t)v56 | (uint8_t)v57 | ((uint8_t)v54 | (uint8_t)v55)) == 1) {
        v61 = *(uint64_u *)&local_b0[24];
        v62 = *(ptr_u *)&local_b0[16];
        *(uint8_t *)local_b8 = v57;
        local_b1 = v56;
        local_b2 = v55;
        if ((((uint8_t)v54 ^ 1) | (v58 != NULL)) == 0) {
            v63 = sub_144ec2e20(v62->f0x1c_32, v62->f0x20_64, v61);
            sub_1404610e0(local_80, *(uint32_u *)(v63 != 0 ? v63 : *(uint64_u *)&local_b0[32] + 4));
            v64 = v62->f0x5c_32;
            if (v64 == v62->f0x58_32) {
                v65 = (v64 > 1 ? v64 >> 1 : 1) + v64;
                v66 = sub_144d9c140(4, ((uint64_t)v65 << 3) + ((uint64_t)v65 << 4));
                v67 = v62->f0x5c_32;
                v68 = (void *)v62->f0x60_64;
                if (v67 != 0) {
                    v69 = ((uint64_t)v67 << 3) + ((uint64_t)v67 << 4);
                    v70 = 0;
                    do {
                        v71 = (void *)(v66 + v70);
                        if (v71 != NULL) {
                            v72 = v68 + v70;
                            *(uint64_u *)v71 = *(uint64_u *)v72;
                            v73 = v71 + 8;
                            *(uint32_u *)v73 = 0;
                            *(uint32_u *)v73 = *(uint32_u *)(v72 + 8);
                            *(uint32_u *)(v71 + 12) = *(uint32_u *)(v72 + 12);
                            *(uint32_u *)(v71 + 16) = *(uint32_u *)(v72 + 16);
                            *(uint32_u *)(v71 + 20) = *(uint32_u *)(v72 + 20);
                        }
                        v70 = v70 + 24;
                    } while (v69 != v70);
                    v68 = (void *)v62->f0x60_64;
                }
                if (v68 != NULL) {
                    sub_144d9c130(v68);
                }
                v62->f0x60_64 = v66;
                v62->f0x58_32 = v65;
                v74 = v62->f0x5c_32;
            } else {
                v74 = v64;
                v66 = v62->f0x60_64;
            }
            v62->f0x5c_32 = v74 + 1;
            if (v66 != 0) {
                v75 = (void *)(v66 + (uint64_t)(uint32_t)v74 * 24);
                *(uint64_u *)v75 = *(uint64_u *)local_88;
                *(uint32_u *)(v75 + 8) = *(uint32_u *)local_80;
                *(uint32_u *)(v75 + 12) = *(uint32_u *)&local_80[4];
                *(uint32_u *)(v75 + 16) = *(uint32_u *)&local_80[8];
                *(uint32_u *)(v75 + 20) = *(uint32_u *)&local_80[12];
            }
        }
        v76 = v61 >> 39;
        v77 = (uint8_t)(v61 >> 32) & 0x7f;
        v78 = v54;
        for (;;) {
            v79 = v62->f0x38_32;
            v80 = (void *)v62->f0x40_64;
            if (v79 == 0) {
                v81 = 0;
                v82 = 0;
            } else {
                v83 = v79 - 1;
                v84 = v76;
                for (;;) {
                    v85 = v84 & v83;
                    v86 = v80 + (uint64_t)v85 * 464;
                    v87 = *(uint128_t *)v86;
                    v88 = movemask8x16(v_eq8x16(v87, v_shuffle8x16((uint128_t)v77, (uint128_t)v77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v88 != 0) {
                        v89 = (uint16_t)v88;
                        for (;;) {
                            v90 = ctz32(v89);
                            *(uint64_u *)&local_80[16] = ror64(v61, 32);
                            v91 = v86 + ((uint64_t)v90 * 9 + (uint64_t)v90 * 18 + v90);
                            if ((((uint64_t)*(uint32_u *)(v91 + 16) << 32) | *(uint32_u *)(v91 + 20)) == *(uint64_u *)&local_80[16]) {
                                v92 = v79 << 4;
                                v93 = v90 | (v85 << 4);
                                if (v93 == v92) {
                                    v94 = v92;
                                } else {
                                    v95 = v93;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v80 + (uint64_t)(v95 >> 4) * 464 + (v95 & 0xf)))) {
                                            v94 = v95;
                                            goto L_b60;
                                        }
                                        v96 = v95 + 1;
                                        v95 = v96;
                                    } while (v92 != v95);
                                    v94 = v92;
                                }
                            L_b60:
                                v97 = v94 >> 4;
                                v98 = v94 & 0xf;
                                goto break_b36;
                            }
                            v99 = (v89 - 1) & v89;
                            if (v99 == 0) break;
                            v89 = v99;
                        }
                    }
                    v100 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                    if (v100 != 0) break;
                    v84 = v85 + 1;
                }
                v101 = v62->f0x3c_32;
                if (v101 != v79 * 1392 / 100) {
                    v102 = ctz32(v100);
                    *(uint8_t *)(v86 + v102) = v77;
                    v62->f0x3c_32 = v62->f0x3c_32 + 1;
                    v103 = (v85 << 4) | v102;
                    v80 = (void *)v62->f0x40_64;
                    v104 = v62->f0x38_32 << 4;
                    if (v103 == v104) {
                        v105 = v103;
                    } else {
                        v105 = v103;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v80 + (uint64_t)(v105 >> 4) * 464 + (v105 & 0xf)))) break;
                            v106 = v105 + 1;
                            if (v104 == v106) {
                                v105 = v104;
                                break;
                            }
                            v105 = v106;
                        }
                    }
                    v98 = v105 & 0xf;
                    v97 = v105 >> 4;
                    v107 = v97 * 464 + (uint64_t)v80 + (v98 * 9 + v98 * 18 + v98);
                    *(uint64_u *)(v107 + 16) = v61;
                    *(uint128_u *)(v107 + 24) = 0;
                    v108 = (void *)(v107 + 40);
                    *(uint8_t *)v108 = *(uint8_t *)v108 & 0xf0;
                    break;
                }
                v81 = v101;
                v82 = v79;
            }
            v109 = v81 << 1;
            local_b9 = v78;
            v110 = mulhi_u64((uint64_t)(v109 > 16 ? v109 : 16) * 100 + 86, 0x2f149902f149903) - 1;
            v111 = (v110 >> 1) | v110;
            v112 = (v111 >> 2) | v111;
            v113 = (v112 >> 4) | v112;
            v114 = (v113 >> 8) | v113;
            v115 = ((v114 >> 16) | v114) + 1;
            v116 = (v115 >> 4) * 464;
            v117 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(16, v116, __noarg);
            v62->f0x40_64 = v117;
            v62->f0x38_32 = (uint32_t)(v115 >> 4);
            v118 = 0;
            do {
                *(uint64_u *)(v117 + v118) = 0x8080808080808080;
                *(uint64_u *)((void *)(v117 + v118) + 8) = 0x8080808080808080;
                v118 = v118 + 464;
            } while (v116 != v118);
            v78 = local_b9;
            if (v82 != 0) {
                v119 = (uint64_t)v82 * 464 + (uint64_t)v80;
                v120 = v80;
                for (;;) {
                    v121 = v120 + 16;
                    v122 = 0;
                    do {
                        v123 = v120 + v122;
                        if (sub_overflow_s8(0, *(uint8_t *)v123)) goto continue_b134;
                        v124 = *(ptr_u *)&local_b0[16];
                        v125 = v121 + (v122 * 9 + v122 * 18 + v122);
                        v126 = *(uint64_u *)v125;
                        v127 = (void *)v124->f0x40_64;
                        v128 = v124->f0x38_32 - 1;
                        v129 = (uint32_t)(v126 >> 39) & v128;
                        for (;;) {
                            v130 = v127 + v129 * 464;
                            v131 = *(uint128_t *)v130;
                            v132 = movemask8x16(v_select8x16(v131, v_neg8x16(v131), v131) & v_ne8x16(v131, 0));
                            if (v132 != 0) break;
                            v129 = ((uint32_t)v129 + 1) & v128;
                        }
                        v133 = ctz32(v132);
                        v134 = (uint8_t)(v126 >> 32) & 0x7f;
                        *(uint8_t *)(v130 + v133) = v134;
                        v135 = *(uint128_u *)v125;
                        v136 = v130 + (v133 * 9 + v133 * 18 + v133);
                        *(uint128_u *)(v136 + 28) = *(uint128_u *)(v125 + 12);
                        *(uint128_u *)(v136 + 16) = v135;
                        *(uint8_t *)v123 = 128;
                        v78 = v134;
                    continue_b134:
                        v122 = v122 + 1;
                    } while (v122 != 16);
                    v78 = local_b9;
                    v120 = v120 + 464;
                    if ((uint64_t)v120 == v119) {
                        v62 = *(ptr_u *)&local_b0[16];
                        v61 = *(uint64_u *)&local_b0[24];
                        break;
                    }
                }
            } else {
                v61 = *(uint64_u *)&local_b0[24];
            }
            if (v80 != NULL) {
                sub_144d9c130(v80);
                v78 = local_b9;
            }
        }
    break_b36:
        v137 = v97 * 464 + (uint64_t)v80 + (v98 * 9 + v98 * 18 + v98);
        v138 = (void *)(v137 + 24);
        if (v78 != 0) {
            if ((uint8_t)sub_144df8950((uint32_t)(v59 >> 32)) != 0) {
                v139 = sub_144ec2d90(*(uint32_u *)local_b0, (uint32_t)(v59 >> 32));
                v140 = (void *)(v137 + 32);
                *(float_u *)v140 = as_f32((uint32_t)v139) + *(float_u *)v140;
                v141 = (void *)(v137 + 40);
                *(uint8_t *)v141 = *(uint8_t *)v141 | 4;
            }
        }
        if (local_b2 != 0) {
            if ((uint8_t)sub_144df8950((uint32_t)(v59 >> 32)) != 0) {
                v142 = sub_144ec2d90(*(uint32_u *)local_b0, (uint32_t)(v59 >> 32));
                v143 = (void *)(v137 + 36);
                *(float_u *)v143 = as_f32((uint32_t)v142) * *(float_u *)v143;
                v144 = (void *)(v137 + 40);
                *(uint8_t *)v144 = *(uint8_t *)v144 | 8;
            }
        }
        if (local_b1 != 0) {
            v145 = *(uint32_u *)*(uint64_u *)&local_b0[32];
            if (v145 == 1) {
                v146 = *(uint32_u *)local_b0;
                v147 = (void *)(v137 + 28);
                v148 = *(uint32_u *)v147;
                *(uint32_u *)v147 = v146 < v148 ? v146 : v148;
            } else if (v145 == 0) {
                v149 = (void *)(v137 + 28);
                *(float_u *)v149 = f32_min_x86(*(float_u *)local_b0, *(float_u *)v149);
            }
            v150 = (void *)(v137 + 40);
            *(uint8_t *)v150 = *(uint8_t *)v150 | 2;
            v62 = *(ptr_u *)&local_b0[16];
        }
        if (*(uint8_t *)local_b8 != 0) {
            v151 = *(uint32_u *)*(uint64_u *)&local_b0[32];
            if (v151 == 1) {
                v152 = *(uint32_u *)local_b0;
                v153 = *(uint32_u *)v138;
                *(uint32_u *)v138 = v152 > v153 ? v152 : v153;
            } else if (v151 == 0) {
                *(float_u *)v138 = f32_max_x86(*(float_u *)local_b0, *(float_u *)v138);
            }
            v154 = (void *)(v137 + 40);
            *(uint8_t *)v154 = *(uint8_t *)v154 | 1;
            v62 = *(ptr_u *)&local_b0[16];
        }
    } else {
        v2 = (struct s_145299ca0_33 *)sub_14529aa10((uint16_t)*(uint32_u *)(*(uint64_u *)&local_b0[32] + 20), v58 == NULL ? (uint64_t)v58 : (uint64_t)&v58->f0x8_32, local_b0);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        if (v58 != NULL) {
            v62 = *(ptr_u *)&local_b0[16];
            v58->f0x0_64 = *(uint64_u *)&local_b0[24];
            v58->f0x8_32 = v59;
            v58->f0xc_32 = (uint32_t)(v59 >> 32);
            v58->f0x10_32 = v60;
            v58->f0x14_32 = v1;
        } else {
            v62 = *(ptr_u *)&local_b0[16];
            v155 = v62->f0x5c_32;
            if (v155 == v62->f0x58_32) {
                v156 = (v155 > 1 ? v155 >> 1 : 1) + v155;
                v157 = sub_144d9c140(4, ((uint64_t)v156 << 3) + ((uint64_t)v156 << 4));
                v158 = v62->f0x5c_32;
                v159 = (void *)v62->f0x60_64;
                if (v158 != 0) {
                    v160 = ((uint64_t)v158 << 3) + ((uint64_t)v158 << 4);
                    v161 = 0;
                    do {
                        v162 = (void *)(v157 + v161);
                        if (v162 != NULL) {
                            v163 = v159 + v161;
                            *(uint64_u *)v162 = *(uint64_u *)v163;
                            v164 = v162 + 8;
                            *(uint32_u *)v164 = 0;
                            *(uint32_u *)v164 = *(uint32_u *)(v163 + 8);
                            *(uint32_u *)(v162 + 12) = *(uint32_u *)(v163 + 12);
                            *(uint32_u *)(v162 + 16) = *(uint32_u *)(v163 + 16);
                            *(uint32_u *)(v162 + 20) = *(uint32_u *)(v163 + 20);
                        }
                        v161 = v161 + 24;
                    } while (v160 != v161);
                    v159 = (void *)v62->f0x60_64;
                }
                if (v159 != NULL) {
                    sub_144d9c130(v159);
                }
                v62->f0x60_64 = v157;
                v62->f0x58_32 = v156;
                v165 = v62->f0x5c_32;
            } else {
                v165 = v155;
                v157 = v62->f0x60_64;
            }
            v62->f0x5c_32 = v165 + 1;
            if (v157 != 0) {
                v166 = (void *)(v157 + (uint64_t)(uint32_t)v165 * 24);
                *(uint64_u *)v166 = *(uint64_u *)&local_b0[24];
                *(uint32_u *)(v166 + 8) = v59;
                *(uint32_u *)(v166 + 12) = (uint32_t)(v59 >> 32);
                *(uint32_u *)(v166 + 16) = v60;
                *(uint32_u *)(v166 + 20) = v1;
            }
        }
    }
    v62->f0xf8_8 = 1;
    v2 = (struct s_145299ca0_33 *)sub_14529a9d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2088), v62);
    return (uint64_t)v2;
}

int8_t sub_14529a9c0(uint32_t a1, uint32_t a2)
{
    return (a1 >> (a2 & 0x1f)) & 1;
}

int32_t sub_14529a9d0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_14529a9d0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab2a8;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

int8_t sub_14529a9f0(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_14529a9f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14529a9f0_32 *)sub_144ec2e20(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0x5_8 != 0;
    }
    return v2;
}

int32_t sub_14529aa10(uint64_t a1, struct s_14529aa10_1 *a2, struct s_14529aa10_2 *a3)
{
    uint64_t rsi;
    bool v1, v9;
    uint32_t v2, v3, v5, v7, v12;
    uint16_t v4;
    uint8_t v6;
    uint128_t v8, v13;
    uint64_t v10, v11;
    int32_t v14;

    v1 = a2 != NULL;
    if (v1) {
        v2 = a2->f0x8_32;
        if ((v2 >> 17) & 1) {
            return 0;
        }
        v3 = a3->f0x8_32;
        if (((v2 & 2) | (v3 & 0x20001)) != 0) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
        if (((uint8_t)v2 & 1) != 0) {
            return 0;
        }
        v4 = v3;
    } else {
        v5 = a3->f0x8_32;
        if ((v5 & 0x20001) != 0) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
        v4 = v5;
    }
    if (((a1 >> 8) & 1 && (v4 >> 10) & 1) || ((a1 >> 9) & 1 && (v4 >> 11) & 1) || ((a1 >> 10) & 1 && (v4 >> 12) & 1)) {
        return 0;
    }
    if ((v1 & (uint8_t)(((uint32_t)a1 & 2) >> 1)) != 0) {
        return 0;
    }
    v6 = a2 == NULL;
    if (((((int8_t)a1 > -1) | v6) == 0 && (a2->f0x9_8 & 0x10) != 0 && !((v4 >> 12) & 1)) || (((((uint8_t)a1 & 0x20) == 0) | v6) == 0 && (a2->f0x9_8 & 4) != 0 && !((v4 >> 10) & 1))) {
        return 0;
    }
    if (((((uint8_t)a1 & 0x40) == 0) | v6) == 0 && !((v4 >> 11) & 1)) {
        if ((a2->f0x8_32 & 0x800) != 0) {
            return 0;
        }
    }
    if (((((uint8_t)a1 & 0x10) == 0) | v6) == 0) {
        v7 = a2->f0x4_32;
        if ((uint8_t)sub_144df8950(v7) != 0) {
            v8 = sub_144ec2d90(a3->f0x0_32, a3->f0x4_32);
            v9 = !(as_f32((uint32_t)sub_144ec2d90(a2->f0x0_32, v7)) > as_f32((uint32_t)v8));
            v10 = v7;
            return (v10 & 0xffffffffffffff00) | (uint8_t)!v9;
        }
        if ((uint8_t)sub_1407f5c70(v7) != 0) {
            v11 = sub_1450487d0(a3->f0x0_32, a3->f0x4_32);
            v10 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((int32_t)v11 < (int32_t)sub_1450487d0(a2->f0x0_32, v7));
            return v10;
        }
        rsi = v7;
        a1 = (uint32_t)a1;
    }
    v10 = (rsi & 0xffffffffffffff00) | 1;
    if (((((uint8_t)a1 & 8) == 0) | v6) != 0) {
        return v10;
    }
    v12 = a2->f0x4_32;
    if ((uint8_t)sub_144df8950(v12) != 0) {
        v13 = sub_144ec2d90(a3->f0x0_32, a3->f0x4_32);
        v9 = !(as_f32((uint32_t)v13) > as_f32((uint32_t)sub_144ec2d90(a2->f0x0_32, v12)));
        return (v10 & 0xffffffffffffff00) | (uint8_t)!v9;
    }
    if ((uint8_t)sub_1407f5c70(v12) == 0) {
        return v10;
    }
    v14 = (uint32_t)sub_1450487d0(a3->f0x0_32, a3->f0x4_32);
    v10 = ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | (uint8_t)(v14 > (int32_t)sub_1450487d0(a2->f0x0_32, v12));
    return v10;
}
