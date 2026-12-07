#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145156df0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/audio/audio_141157f70.h"
#include "americas/src/sub_story/game/peds/peds_1431c9690.h"
#include "americas/src/sub_story/game/peds/peds_145157940.h"
#include "americas/src/sub_story/game/peds/peds_145157970.h"
#include "americas/src/sub_story/game/peds/peds_1451579d0.h"
#include "americas/src/sub_story/game/peds/peds_145157a50.h"
#include "americas/src/sub_story/game/camera/camera_145157fe0.h"
#include "americas/src/sub_story/game/camera/camera_145158140.h"

void sub_145156df0(struct s_145156df0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    float v1, v23, v82;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v24, v29,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v52, v63, v65, v67, v71, v83, v88, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v111, v122, v125, v130;
    uint64_t v20, v21, v25, v28, v59, v60, v61, v70, v72, v76, v79, v85, v87, v117, v118, v119, v120,
        v129, v131;
    int32_t v22, v27, v30, v31, v51, v54, v73, v81, v86, v89, v90, v110, v113, v133;
    void *v26, *v75, *v78, *v80, *v84, *v136;
    bool v53, v62, v112, v121;
    struct s_145156df0_32 *v55;
    uint32_t v56, v66, v68, v69, v77, v114, v126, v127, v128;
    int64_t v57, v58, v115, v116;
    uint8_t v64, v124;
    v256_t v74, v135;
    struct s_145156df0_34 *v123;
    struct s_145156df0_35 *v132;
    struct s_145156df0_36 *v134;
    uint8_t local_f48[80];
    uint8_t local_ef8[48];
    uint128_t local_ec8;
    uint8_t local_eb8[48];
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
    *(ptr_u *)&local_f48[64] = a2;
    *(ptr_u *)&local_f48[48] = a1;
    v4 = (uint128_t)as_u32(v1 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
    v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
    v16 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 1, 0, 7, 7), 0x3f800000);
    v19 = v_fadd32x4(v16, v18);
    *(uint128_t *)&local_eb8[32] = v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 0, 6, 5), v_fsub32x4(v18, v16), 5, 1, -1, 3);
    if (a3 != 0) {
        *(ptr_u *)&local_f48[56] = a4;
        *(uint64_u *)&local_eb8[16] = a3;
        *(ptr_u *)&local_f48[72] = a4 + 32;
        v20 = 0;
        do {
            *(uint64_u *)&local_eb8[24] = v20;
            v21 = v20 * 208;
            v22 = *(uint32_u *)(a4 + v21 + 4);
            if (v22 < 2) goto continue_b34;
            v23 = a1->f0xf4_f32;
            v24 = *(uint128_t *)(v21 + *(uint64_u *)&local_f48[56] + 16);
            v25 = (uint64_t)local_cd8;
            v26 = *(ptr_u *)&local_f48[72];
            v27 = v22;
            v28 = 1;
            v29 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v30 = v22;
            v31 = v22 - 1;
            do {
                *(uint128_t *)(v25 - 16) = v24;
                v32 = *(uint128_t *)v26;
                v33 = v_fsub32x4(v32, v24);
                *(uint128_t *)v25 = v33;
                if (v23 > -1.0f) {
                    v34 = v_fsub32x4(v24, v3);
                    v35 = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
                    v36 = v_fmul32x4(v34, v34);
                    v37 = (uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = rsqrtps(v38);
                    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v34);
                    v41 = v_fadd32x4(v33, v40);
                    v42 = v_fmul32x4(v41, v41);
                    v43 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                    v45 = rsqrtps(v44);
                    v46 = *(uint128_t *)&local_eb8[32];
                    v47 = v_fmul32x4(v46, v40);
                    v48 = v_fmul32x4(v_fmul32x4(v46, v41), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45));
                    v49 = (uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    if (((v_fcmp_ole32x4(v35, v_shuffle32x4(v49, v49, 0, 0, 0, 0)) | v_fcmp_ole32x4(v35, v_shuffle32x4(v50, v50, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint8_t *)(local_f48 + v28 + 543) = 0;
                        v27 = v22;
                        goto continue_b9;
                    }
                }
                local_da8 = v33;
                local_d98 = v_fsub32x4(v3, v24);
                sub_145157940(&local_ec8, &local_d98, &local_da8);
                if ((v_fcmp_ole32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), local_ec8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint8_t *)(local_f48 + v28 + 543) = 0;
                    v27 = v22;
                } else {
                    local_d38 = v3;
                    local_dc8 = v33;
                    local_db8 = v24;
                    v51 = v27 >= (int32_t)v28 ? (uint32_t)v28 : (uint32_t)v27;
                    sub_1451579d0(local_eb8, &local_db8, &local_dc8, &local_d38, &local_ec8);
                    v52 = *(uint128_t *)local_eb8;
                    v53 = (v_fcmp_uge32x4(v52, v29) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    if (!v53) {
                        v52 = v29;
                    }
                    v54 = v53 ? v51 : v30;
                    *(uint8_t *)(local_f48 + v28 + 543) = 1;
                    v27 = v51;
                    v29 = v52;
                    v30 = v54;
                    v31 = v54 == v51 ? (uint32_t)v28 : (uint32_t)v31;
                }
            continue_b9:
                v28 = v28 + 1;
                v24 = v32;
                v25 = v25 + 48;
                v26 = v26 + 16;
            } while ((uint32_t)v22 != v28);
            v55 = *(ptr_u *)&local_f48[64];
            a1 = *(ptr_u *)&local_f48[48];
            if (v30 > v31) goto continue_b34;
            v56 = v31 + 1;
            v57 = v30;
            for (;;) {
                if (*(uint8_t *)(local_f48 + v57 + 543) == 0) {
                    v57 = v57 + 1;
                } else {
                    v58 = v57 + 1;
                    v59 = (uint64_t)local_f48 + (v57 - 1) * 48;
                    v60 = v59 + 608;
                    v61 = v59 + 624;
                    *(uint64_u *)(v59 + 640) = 0;
                    v62 = v58 >= (int64_t)(uint64_t)(uint32_t)v22;
                    v63 = *(uint128_t *)(v62 ? v61 : (uint64_t)local_f48 + v57 * 48 + 624);
                    if (v62) {
                        v64 = 1;
                    } else {
                        v65 = *(uint128_t *)v61;
                        local_d48 = v63;
                        local_d58 = v65;
                        if ((uint8_t)sub_145157970(&local_d58, &local_d48) == 0) {
                            v66 = 0;
                            v64 = 1;
                            *(uint32_u *)(v59 + 644) = v66;
                        } else {
                            v67 = *(uint128_t *)v61;
                            local_de8 = v63;
                            local_dd8 = v67;
                            if ((uint8_t)sub_145157fe0(&local_dd8, &local_de8) == 0) {
                                v68 = 0;
                                v64 = 1;
                            } else {
                                v68 = 3;
                                v64 = 0;
                            }
                            *(uint32_u *)(v59 + 644) = v68;
                        }
                    }
                    v69 = a1->f0x10c_32;
                    if (v69 != 1) {
                        if (v69 != 3) {
                            if (v69 != 2) {
                                a1 = *(ptr_u *)&local_f48[48];
                                v55 = *(ptr_u *)&local_f48[64];
                                v57 = v58;
                                goto continue_b25;
                            }
                            a1 = *(ptr_u *)&local_f48[48];
                            v70 = sub_141157f70(a1, v60, local_ef8);
                            v55 = *(ptr_u *)&local_f48[64];
                        } else {
                            v70 = sub_141157f70(a1, v60, local_ef8);
                        }
                    } else {
                        v70 = sub_145157a50(a1, v60, local_ef8);
                    }
                    if ((uint32_t)v70 != 0) {
                        if (v64 == 0) {
                            v71 = *(uint128_t *)&local_ef8[16];
                            local_e08 = v63;
                            local_df8 = v71;
                            v72 = sub_145157fe0(&local_df8, &local_e08);
                            if (!v62 && (uint8_t)v72 == 0) {
                                v57 = v58;
                                goto continue_b25;
                            }
                        }
                        *(uint32_u *)&local_ef8[8] = 0;
                        *(uint32_u *)&local_ef8[24] = 0;
                        *(uint8_t *)&local_ef8[36] = 8;
                        *(uint32_u *)&local_ef8[32] = 0x3f800000;
                        if ((uint8_t)sub_145158140(v55, local_ef8) == 0) {
                            v57 = v58;
                            goto continue_b25;
                        }
                        v73 = v55->f0x540_32;
                        if (v73 > 27) break;
                        v55->f0x540_32 = v73 + 1;
                        v74 = *(v256_u *)local_ef8;
                        v75 = (void *)v55 + (int64_t)v73 * 48;
                        *(v256_u *)(v75 + 16) = *(v256_u *)&local_ef8[16];
                        *(v256_u *)v75 = v74;
                        v57 = v58;
                    } else {
                        v57 = v58;
                    }
                }
            continue_b25:
                if (v56 == (uint32_t)v57) break;
            }
        continue_b34:
            v76 = *(uint64_u *)&local_eb8[24];
            *(uint64_u *)&local_f48[72] = *(uint64_u *)&local_f48[72] + 208;
            v20 = v76 + 1;
            a4 = *(ptr_u *)&local_f48[56];
        } while (v20 != *(uint64_u *)&local_eb8[16]);
    }
    v77 = a5;
    if (v77 == 0) {
        return;
    }
    v78 = (void *)a6;
    *(uint64_u *)&local_f48[72] = v77;
    *(ptr_u *)&local_f48[56] = v78 + 32;
    v79 = 0;
    do {
        v80 = v78 + v79 * 208;
        v81 = *(uint32_u *)(v80 + 4);
        if (v81 < 2) goto continue_b68;
        v82 = *(float_u *)(*(uint64_u *)&local_f48[48] + 244);
        v83 = *(uint128_t *)(v80 + 16);
        v84 = *(ptr_u *)&local_f48[56];
        v85 = (uint64_t)local_cd8;
        v86 = v81;
        v87 = 1;
        v88 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v89 = v81;
        v90 = v81 - 1;
        do {
            v91 = *(uint128_t *)v84;
            v92 = v_fsub32x4(v83, v91);
            *(uint128_t *)(v85 - 16) = v91;
            *(uint128_t *)v85 = v92;
            if (v82 > -1.0f) {
                v93 = v_fsub32x4(v91, v3);
                v94 = v_shuffle32x4((uint128_t)as_u32(v82), (uint128_t)as_u32(v82), 0, 0, 0, 0);
                v95 = v_fmul32x4(v93, v93);
                v96 = (uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
                v98 = rsqrtps(v97);
                v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v93);
                v100 = v_fadd32x4(v92, v99);
                v101 = v_fmul32x4(v100, v100);
                v102 = (uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
                v104 = rsqrtps(v103);
                v105 = *(uint128_t *)&local_eb8[32];
                v106 = v_fmul32x4(v99, v105);
                v107 = v_fmul32x4(v_fmul32x4(v100, v105), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104));
                v108 = (uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                v109 = (uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                if (((v_fcmp_ole32x4(v94, v_shuffle32x4(v108, v108, 0, 0, 0, 0)) | v_fcmp_ole32x4(v94, v_shuffle32x4(v109, v109, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint8_t *)(local_f48 + v87 + 543) = 0;
                    v86 = v81;
                    goto continue_b44;
                }
            }
            local_e28 = v92;
            local_e18 = v_fsub32x4(v3, v91);
            sub_145157940(&local_ec8, &local_e18, &local_e28);
            if ((v_fcmp_ole32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), local_ec8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint8_t *)(local_f48 + v87 + 543) = 0;
                v86 = v81;
            } else {
                local_d68 = v3;
                local_e48 = v92;
                local_e38 = v91;
                v110 = v86 >= (int32_t)v87 ? (uint32_t)v87 : (uint32_t)v86;
                sub_1451579d0(local_eb8, &local_e38, &local_e48, &local_d68, &local_ec8);
                v111 = *(uint128_t *)local_eb8;
                v112 = (v_fcmp_uge32x4(v111, v88) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v113 = v112 ? v110 : v89;
                if (!v112) {
                    v111 = v88;
                }
                *(uint8_t *)(local_f48 + v87 + 543) = 1;
                v86 = v110;
                v88 = v111;
                v89 = v113;
                v90 = v113 == v110 ? (uint32_t)v87 : (uint32_t)v90;
            }
        continue_b44:
            v87 = v87 + 1;
            v83 = v91;
            v84 = v84 + 16;
            v85 = v85 + 48;
        } while ((uint32_t)v81 != v87);
        v78 = (void *)a6;
        if (v89 > v90) goto continue_b68;
        v114 = v90 + 1;
        v115 = v89;
        for (;;) {
            if (*(uint8_t *)(local_f48 + v115 + 543) == 0) {
                v115 = v115 + 1;
            } else {
                v116 = v115 + 1;
                v117 = (uint64_t)local_f48 + (v115 - 1) * 48;
                v118 = v117 + 608;
                v119 = v117 + 624;
                v120 = v117 + 640;
                *(uint64_u *)v120 = 0;
                v121 = v116 >= (int64_t)(uint64_t)(uint32_t)v81;
                v122 = *(uint128_t *)(v121 ? v119 : (uint64_t)local_f48 + v115 * 48 + 624);
                if (v121) {
                    v123 = *(ptr_u *)&local_f48[48];
                    v124 = 1;
                } else {
                    v125 = *(uint128_t *)v119;
                    local_d78 = v122;
                    local_d88 = v125;
                    if ((uint8_t)sub_145157970(&local_d88, &local_d78) == 0) {
                        v126 = 0;
                        v124 = 1;
                        v123 = *(ptr_u *)&local_f48[48];
                        *(uint32_u *)v120 = v126;
                    } else {
                        local_e68 = *(uint128_t *)v119;
                        local_e58 = v122;
                        if ((uint8_t)sub_145157fe0(&local_e58, &local_e68) == 0) {
                            v127 = 0;
                            v124 = 1;
                        } else {
                            v127 = 3;
                            v124 = 0;
                        }
                        v123 = *(ptr_u *)&local_f48[48];
                        *(uint32_u *)v120 = v127;
                    }
                }
                v128 = v123->f0x10c_32;
                if (v128 != 1) {
                    if (v128 != 3) {
                        if (v128 != 2) {
                            v115 = v116;
                            goto continue_b59;
                        }
                        v129 = sub_141157f70(*(uint64_u *)&local_f48[48], v118, local_ef8);
                    } else {
                        v129 = sub_141157f70(v123, v118, local_ef8);
                    }
                } else {
                    v129 = sub_145157a50(v123, v118, local_ef8);
                }
                if ((uint32_t)v129 == 0) {
                    v115 = v116;
                    goto continue_b59;
                }
                if (v124 == 0) {
                    v130 = *(uint128_u *)&local_ef8[16] ^ u128(0x8000000080000000, 0x8000000080000000);
                    local_e88 = v122;
                    local_e78 = v130;
                    v131 = sub_145157fe0(&local_e78, &local_e88);
                    if (!v121 && (uint8_t)v131 == 0) {
                        v115 = v116;
                        goto continue_b59;
                    }
                }
                v132 = *(ptr_u *)&local_f48[64];
                *(uint32_u *)&local_ef8[8] = 0;
                *(uint32_u *)&local_ef8[24] = 0;
                *(uint8_t *)&local_ef8[36] = 16;
                *(uint32_u *)&local_ef8[32] = 0x3f800000;
                if ((uint8_t)sub_145158140(v132, local_ef8) == 0) {
                    v115 = v116;
                    goto continue_b59;
                }
                v133 = v132->f0x540_32;
                if (v133 > 27) break;
                v134 = *(ptr_u *)&local_f48[64];
                v134->f0x540_32 = v133 + 1;
                v135 = *(v256_u *)local_ef8;
                v136 = (void *)v134 + (int64_t)v133 * 48;
                *(v256_u *)(v136 + 16) = *(v256_u *)&local_ef8[16];
                *(v256_u *)v136 = v135;
                v115 = v116;
            }
        continue_b59:
            if (v114 == (uint32_t)v115) break;
        }
    continue_b68:
        *(uint64_u *)&local_f48[56] = *(uint64_u *)&local_f48[56] + 208;
        v79 = v79 + 1;
    } while (v79 != *(uint64_u *)&local_f48[72]);
    return;
}
