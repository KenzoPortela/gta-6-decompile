#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1454faf30.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/audio/audio_141157f70.h"
#include "americas/src/sub_story/game/peds/peds_1431c9690.h"
#include "americas/src/sub_story/game/peds/peds_145157940.h"
#include "americas/src/sub_story/game/peds/peds_145157970.h"
#include "americas/src/sub_story/game/peds/peds_1451579d0.h"
#include "americas/src/sub_story/game/peds/peds_145157a50.h"
#include "americas/src/sub_story/game/camera/camera_145157fe0.h"
#include "americas/src/sub_story/game/camera/camera_145158140.h"

void sub_1454faf30(struct s_1454faf30_0 *a1, void *a2, struct s_1454faf30_2 *a3, uint64_t a4)
{
    float v1, v22, v81;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23,
        v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v51, v61, v64, v66, v71, v82, v87, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v110, v122, v124, v130;
    int32_t v4, v26, v29, v30, v50, v53, v74, v79, v85, v88, v89, v109, v112, v133;
    void *v21, *v25, *v76, *v80, *v83, *v135;
    uint64_t v24, v27, v57, v58, v59, v70, v72, v84, v86, v117, v118, v119, v120, v129, v131;
    bool v52, v60, v111, v121;
    uint32_t v54, v65, v67, v68, v69, v114, v125, v126, v127, v128;
    int64_t v55, v56, v115, v116;
    struct s_1454faf30_33 *v62;
    uint8_t v63, v123;
    struct s_1454faf30_34 *v73;
    v256_t v75, v134;
    struct s_1454faf30_35 *v77;
    struct s_1454faf30_36 *v78;
    struct s_1454faf30_37 *v113;
    struct s_1454faf30_38 *v132;
    uint8_t local_f38[48];
    uint8_t local_f08[64];
    uint8_t local_ec8[48];
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint128_t local_da8;
    uint128_t local_d98;
    uint128_t local_d88;
    uint128_t local_d78;
    uint128_t local_d68;
    uint128_t local_d58;
    uint128_t local_d48;
    uint128_t local_d38;
    uint8_t local_cd8[3056];

    v1 = a1->f0x94_f32;
    v2 = a1->f0x94_32;
    v3 = *(uint128_t *)a1;
    v4 = a3->f0x8_32;
    *(uint64_u *)&local_ec8[24] = a4;
    *(ptr_u *)&local_f08[56] = a2;
    *(ptr_u *)&local_f38[40] = a1;
    v5 = (uint128_t)as_u32(v1 * 0.63661975f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v13 = v8 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
    v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
    v17 = v_fmul32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 1, 0, 7, 7), 0x3f800000);
    v20 = v_fadd32x4(v17, v19);
    *(uint128_t *)&local_ec8[32] = v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 0, 6, 5), v_fsub32x4(v19, v17), 5, 1, -1, 3);
    if (v4 >= 2) {
        v21 = (void *)a3->f0x0_64;
        v22 = *(float_u *)(*(uint64_u *)&local_f38[40] + 244);
        v23 = *(uint128_t *)v21;
        v24 = (uint64_t)local_cd8;
        v25 = v21 + 16;
        v26 = v4;
        v27 = 1;
        v28 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v29 = v4;
        v30 = v4 - 1;
        do {
            *(uint128_t *)(v24 - 16) = v23;
            v31 = *(uint128_t *)v25;
            v32 = v_fsub32x4(v31, v23);
            *(uint128_t *)v24 = v32;
            if (v22 > -1.0f) {
                v33 = v_fsub32x4(v23, v3);
                v34 = v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0);
                v35 = v_fmul32x4(v33, v33);
                v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                v38 = rsqrtps(v37);
                v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v33);
                v40 = v_fadd32x4(v32, v39);
                v41 = v_fmul32x4(v40, v40);
                v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                v44 = rsqrtps(v43);
                v45 = *(uint128_t *)&local_ec8[32];
                v46 = v_fmul32x4(v39, v45);
                v47 = v_fmul32x4(v_fmul32x4(v40, v45), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44));
                v48 = (uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v49 = (uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                if (((v_fcmp_ole32x4(v34, v_shuffle32x4(v48, v48, 0, 0, 0, 0)) | v_fcmp_ole32x4(v34, v_shuffle32x4(v49, v49, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint8_t *)(local_f38 + v27 + 527) = 0;
                    v26 = v4;
                    goto continue_b7;
                }
            }
            local_db8 = v32;
            local_da8 = v_fsub32x4(v3, v23);
            sub_145157940(local_f08, &local_da8, &local_db8);
            if ((v_fcmp_ole32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), *(uint128_u *)local_f08) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint8_t *)(local_f38 + v27 + 527) = 0;
                v26 = v4;
            } else {
                local_d38 = v3;
                local_dd8 = v32;
                local_dc8 = v23;
                v50 = v26 >= (int32_t)v27 ? (uint32_t)v27 : (uint32_t)v26;
                sub_1451579d0(local_ec8, &local_dc8, &local_dd8, &local_d38, local_f08);
                v51 = *(uint128_t *)local_ec8;
                v52 = (v_fcmp_uge32x4(v51, v28) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                if (!v52) {
                    v51 = v28;
                }
                v53 = v52 ? v50 : v29;
                *(uint8_t *)(local_f38 + v27 + 527) = 1;
                v26 = v50;
                v28 = v51;
                v29 = v53;
                v30 = v53 == v50 ? (uint32_t)v27 : (uint32_t)v30;
            }
        continue_b7:
            v27 = v27 + 1;
            v23 = v31;
            v24 = v24 + 48;
            v25 = v25 + 16;
        } while ((uint32_t)v4 != v27);
        if (v29 <= v30) {
            v54 = v30 + 1;
            v55 = v29;
            for (;;) {
                if (*(uint8_t *)(local_f38 + v55 + 527) == 0) {
                    v55 = v55 + 1;
                } else {
                    v56 = v55 + 1;
                    v57 = (uint64_t)local_f38 + (v55 - 1) * 48;
                    v58 = v57 + 592;
                    v59 = v57 + 608;
                    *(uint64_u *)(v57 + 624) = 0;
                    v60 = v56 >= (int64_t)(uint64_t)(uint32_t)v4;
                    v61 = *(uint128_t *)(v60 ? v59 : (uint64_t)local_f38 + v55 * 48 + 608);
                    if (v60) {
                        v62 = *(ptr_u *)&local_f38[40];
                        v63 = 1;
                    } else {
                        v64 = *(uint128_t *)v59;
                        local_d48 = v61;
                        local_d58 = v64;
                        if ((uint8_t)sub_145157970(&local_d58, &local_d48) == 0) {
                            v65 = 0;
                            v63 = 1;
                            v62 = *(ptr_u *)&local_f38[40];
                            *(uint32_u *)(v57 + 628) = v65;
                        } else {
                            v66 = *(uint128_t *)v59;
                            local_df8 = v61;
                            local_de8 = v66;
                            if ((uint8_t)sub_145157fe0(&local_de8, &local_df8) != 0) {
                                v67 = 3;
                                v63 = 0;
                                v62 = *(ptr_u *)&local_f38[40];
                                *(uint32_u *)(v57 + 628) = v67;
                            } else {
                                v68 = 0;
                                v63 = 1;
                                v62 = *(ptr_u *)&local_f38[40];
                                *(uint32_u *)(v57 + 628) = v68;
                            }
                        }
                    }
                    v69 = v62->f0x10c_32;
                    if (v69 != 1) {
                        if (v69 != 3) {
                            if (v69 != 2) {
                                v55 = v56;
                                goto continue_b21;
                            }
                            v70 = sub_141157f70(*(uint64_u *)&local_f38[40], v58, local_f08);
                        } else {
                            v70 = sub_141157f70(v62, v58, local_f08);
                        }
                    } else {
                        v70 = sub_145157a50(v62, v58, local_f08);
                    }
                    if ((uint32_t)v70 == 0) {
                        v55 = v56;
                        goto continue_b21;
                    }
                    if (v63 == 0) {
                        v71 = *(uint128_t *)&local_f08[16];
                        local_e18 = v61;
                        local_e08 = v71;
                        v72 = sub_145157fe0(&local_e08, &local_e18);
                        if (!v60 && (uint8_t)v72 == 0) {
                            v55 = v56;
                            goto continue_b21;
                        }
                    }
                    v73 = *(ptr_u *)&local_f08[56];
                    *(uint32_u *)&local_f08[8] = 0;
                    *(uint32_u *)&local_f08[24] = 0;
                    *(uint8_t *)&local_f08[36] = 8;
                    *(uint32_u *)&local_f08[32] = 0x3f800000;
                    if ((uint8_t)sub_145158140(v73, local_f08) == 0) {
                        v55 = v56;
                        goto continue_b21;
                    }
                    v74 = v73->f0x540_32;
                    if (v74 > 27) break;
                    v73->f0x540_32 = v74 + 1;
                    v75 = *(v256_u *)local_f08;
                    v76 = (void *)v73 + (int64_t)v74 * 48;
                    *(v256_u *)(v76 + 16) = *(v256_u *)&local_f08[16];
                    *(v256_u *)v76 = v75;
                    v55 = v56;
                }
            continue_b21:
                if (v54 == (uint32_t)v55) break;
            }
        }
    }
    v77 = *(ptr_u *)&local_ec8[24];
    v78 = *(ptr_u *)&local_f38[40];
    v79 = v77->f0x8_32;
    if (v79 < 2) {
        return;
    }
    v80 = (void *)v77->f0x0_64;
    v81 = v78->f0xf4_f32;
    v82 = *(uint128_t *)v80;
    v83 = v80 + 16;
    v84 = (uint64_t)local_cd8;
    v85 = v79;
    v86 = 1;
    v87 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v88 = v79;
    v89 = v79 - 1;
    do {
        v90 = *(uint128_t *)v83;
        v91 = v_fsub32x4(v82, v90);
        *(uint128_t *)(v84 - 16) = v90;
        *(uint128_t *)v84 = v91;
        if (v81 > -1.0f) {
            v92 = v_fsub32x4(v90, v3);
            v93 = v_shuffle32x4((uint128_t)as_u32(v81), (uint128_t)as_u32(v81), 0, 0, 0, 0);
            v94 = v_fmul32x4(v92, v92);
            v95 = (uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
            v97 = rsqrtps(v96);
            v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v92);
            v99 = v_fadd32x4(v91, v98);
            v100 = v_fmul32x4(v99, v99);
            v101 = (uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
            v103 = rsqrtps(v102);
            v104 = *(uint128_t *)&local_ec8[32];
            v105 = v_fmul32x4(v98, v104);
            v106 = v_fmul32x4(v_fmul32x4(v99, v104), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103));
            v107 = (uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v108 = (uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            if (((v_fcmp_ole32x4(v93, v_shuffle32x4(v107, v107, 0, 0, 0, 0)) | v_fcmp_ole32x4(v93, v_shuffle32x4(v108, v108, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint8_t *)(local_f38 + v86 + 527) = 0;
                v85 = v79;
                goto continue_b40;
            }
        }
        local_e38 = v91;
        local_e28 = v_fsub32x4(v3, v90);
        sub_145157940(local_ec8, &local_e28, &local_e38);
        if ((v_fcmp_ole32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), *(uint128_u *)local_ec8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint8_t *)(local_f38 + v86 + 527) = 0;
            v85 = v79;
        } else {
            local_d78 = v3;
            local_e58 = v91;
            local_e48 = v90;
            v109 = v85 >= (int32_t)v86 ? (uint32_t)v86 : (uint32_t)v85;
            sub_1451579d0(&local_d68, &local_e48, &local_e58, &local_d78, local_ec8);
            v110 = local_d68;
            v111 = (v_fcmp_uge32x4(v110, v87) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v112 = v111 ? v109 : v88;
            if (!v111) {
                v110 = v87;
            }
            *(uint8_t *)(local_f38 + v86 + 527) = 1;
            v85 = v109;
            v87 = v110;
            v88 = v112;
            v89 = v112 == v109 ? (uint32_t)v86 : (uint32_t)v89;
        }
    continue_b40:
        v113 = *(ptr_u *)&local_f38[40];
        v86 = v86 + 1;
        v82 = v90;
        v83 = v83 + 16;
        v84 = v84 + 48;
    } while ((uint32_t)v79 != v86);
    if (v88 > v89) {
        return;
    }
    v114 = v89 + 1;
    v115 = v88;
    do {
        if (*(uint8_t *)(local_f38 + v115 + 527) == 0) {
            v115 = v115 + 1;
        } else {
            v116 = v115 + 1;
            v117 = (uint64_t)local_f38 + (v115 - 1) * 48;
            v118 = v117 + 592;
            v119 = v117 + 608;
            v120 = v117 + 624;
            *(uint64_u *)v120 = 0;
            v121 = v116 >= (int64_t)(uint64_t)(uint32_t)v79;
            v122 = *(uint128_t *)(v121 ? v119 : (uint64_t)local_f38 + v115 * 48 + 608);
            if (v121) {
                v123 = 1;
            } else {
                v124 = *(uint128_t *)v119;
                local_d88 = v122;
                local_d98 = v124;
                if ((uint8_t)sub_145157970(&local_d98, &local_d88) == 0) {
                    v125 = 0;
                    v123 = 1;
                    v113 = *(ptr_u *)&local_f38[40];
                    *(uint32_u *)v120 = v125;
                } else {
                    local_e78 = *(uint128_t *)v119;
                    local_e68 = v122;
                    if ((uint8_t)sub_145157fe0(&local_e68, &local_e78) != 0) {
                        v126 = 3;
                        v123 = 0;
                        v113 = *(ptr_u *)&local_f38[40];
                        *(uint32_u *)v120 = v126;
                    } else {
                        v127 = 0;
                        v123 = 1;
                        v113 = *(ptr_u *)&local_f38[40];
                        *(uint32_u *)v120 = v127;
                    }
                }
            }
            v128 = v113->f0x10c_32;
            if (v128 != 1) {
                if (v128 != 3) {
                    if (v128 != 2) {
                        v115 = v116;
                        continue;
                    }
                    v129 = sub_141157f70(v113, v118, local_f08);
                } else {
                    v129 = sub_141157f70(v113, v118, local_f08);
                }
            } else {
                v129 = sub_145157a50(v113, v118, local_f08);
            }
            if ((uint32_t)v129 == 0) {
                v115 = v116;
                v113 = *(ptr_u *)&local_f38[40];
                continue;
            }
            if (v123 == 0) {
                v130 = *(uint128_u *)&local_f08[16] ^ u128(0x8000000080000000, 0x8000000080000000);
                local_e98 = v122;
                local_e88 = v130;
                v131 = sub_145157fe0(&local_e88, &local_e98);
                if (!v121 && (uint8_t)v131 == 0) {
                    v115 = v116;
                    v113 = *(ptr_u *)&local_f38[40];
                    continue;
                }
            }
            v132 = *(ptr_u *)&local_f08[56];
            *(uint32_u *)&local_f08[8] = 0;
            *(uint32_u *)&local_f08[24] = 0;
            *(uint8_t *)&local_f08[36] = 16;
            *(uint32_u *)&local_f08[32] = 0x3f800000;
            if ((uint8_t)sub_145158140(v132, local_f08) == 0) {
                v115 = v116;
                v113 = *(ptr_u *)&local_f38[40];
            } else {
                v133 = v132->f0x540_32;
                v113 = *(ptr_u *)&local_f38[40];
                if (v133 > 27) {
                    return;
                }
                v132->f0x540_32 = v133 + 1;
                v134 = *(v256_u *)local_f08;
                v135 = (void *)v132 + (int64_t)v133 * 48;
                *(v256_u *)(v135 + 16) = *(v256_u *)&local_f08[16];
                *(v256_u *)v135 = v134;
                v115 = v116;
            }
        }
    } while (v114 != (uint32_t)v115);
    return;
}
