#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454a7b70.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c41f0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/peds/peds_140c7c1c0.h"
#include "americas/src/sub_story/game/peds/peds_140c7c260.h"
#include "americas/src/sub_story/game/peds/peds_140c7caa0.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/physics/physics_141a22df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"

void sub_1454a7b70(struct s_1454a7b70_0 *a1)
{
    uint64_t v1, v4, v13, v14, v15, v16, v38, v39, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61,
        v67, v68, v71, v82, v83, v84, v88, v89, v91, v92, v96, v98, v99, v100, v104, v105, v107, v108,
        v110, v111, v112, v122, v137, v143;
    void *v2, *v21, *v27, *v30, *v60, *v62, *v63, *v72, *v73, *v74, *v76, *v78, *v79, *v85, *v86, *v87,
        *v90, *v93, *v101, *v102, *v103, *v106, *v113, *v114, *v119, *v138;
    struct s_1454a7b70_32 *v3;
    struct s_1454a7b70_33 *v5;
    struct s_1454a7b70_34 *v6;
    struct s_1454a7b70_37 *v7;
    uint32_t v8, v9, v10, v11, v12, v17, v19, v20, v22, v23, v24, v25, v26, v29, v31, v32, v33, v34, v35,
        v36, v37, v40, v41, v43, v44, v45, v46, v47, v48, v50, v64, v65, v66, v70, v75, v77, v80, v81,
        v95, v97, v115, v116, v139, v140, v141;
    uint8_t v18;
    uint128_t v28, v69, v120, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135;
    struct s_1454a7b70_38 *v42;
    uint16_t v94, v109;
    int32_t v117, v118;
    struct s_1454a7b70_39 *v121;
    struct s_140c7c1d0_0 *v136;
    struct s_1454a7b70_35 *v142;
    uint64_t local_150;
    uint32_t local_144;
    uint64_t local_140;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_12c[68];
    uint8_t local_e8[48];
    uint8_t local_b8[64];

    v1 = a1->f0x8_64;
    local_150 = (uint64_t)a1;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v2 + 48) != 2) {
        return;
    }
    v3 = (struct s_1454a7b70_32 *)VCALL(v2, 21)(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint64_u *)(v2 + 32);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_1454a7b70_33 *)sub_144e258f0(v2);
    if (v5 != NULL) {
        v6 = (struct s_1454a7b70_34 *)sub_144e98ae0(v5->f0x170_64);
        if (v6 != NULL && v6->f0x98_16 != 0xffff) {
            if (*(uint8_t *)(local_150 + 472) != 0) {
                return;
            }
            v7 = (struct s_1454a7b70_37 *)local_150;
            *(ptr_u *)&local_12c[44] = v6;
            v8 = v7->f0x18_32;
            local_140 = v7->f0x20_64;
            v9 = v8 << 4;
            local_134 = v9;
            if (v9 == 0) {
                local_144 = 0;
            } else {
                v10 = 0;
                for (;;) {
                    local_144 = v10;
                    if (!sub_overflow_s8(0, *(uint8_t *)((v10 & 0xf) + ((uint64_t)(v10 >> 4) * 1808 + local_140)))) break;
                    v11 = local_144 + 1;
                    if (local_134 == v11) {
                        local_144 = local_134;
                        break;
                    }
                    v10 = v11;
                }
            }
            v12 = local_144;
            v13 = (uint64_t)(v8 & 0xfffffff) * 1808;
            *(uint64_u *)&local_12c[36] = v13;
            v14 = (uint64_t)(v12 >> 4) * 1808 + (v12 & 0xf) * 112;
            if (v14 == v13) {
                v7->f0x1d8_8 = 1;
                return;
            }
            *(uint64_u *)&local_12c[36] = *(uint64_u *)&local_12c[36] + 16;
            *(ptr_u *)&local_12c[4] = v3;
            *(uint64_u *)&local_e8[24] = v4;
            v15 = v14 + 16;
            do {
                v16 = local_140;
                *(uint64_u *)&local_12c[12] = v15;
                v17 = *(uint32_u *)(v16 + v15);
                local_130 = v17;
                v18 = (uint8_t)v17 & 0x7f;
                *(uint32_u *)&local_12c[28] = v17 >> 7;
                *(uint32_u *)&local_12c[24] = ((uint64_t)v17 & 0xffffffffffffff00) | v18;
                v19 = v17;
                for (;;) {
                    v20 = v7->f0x1c8_32;
                    v21 = (void *)v7->f0x1d0_64;
                    if (v20 == 0) {
                        v22 = 0;
                        v23 = 0;
                    } else {
                        v24 = v20 - 1;
                        v25 = *(uint32_u *)&local_12c[28];
                        for (;;) {
                            v26 = v25 & v24;
                            v27 = v21 + (uint64_t)v26 * 400;
                            v28 = *(uint128_t *)v27;
                            v29 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v28));
                            if (v29 != 0) {
                                v30 = v27 + 16;
                                v31 = (uint16_t)v29;
                                do {
                                    v32 = ctz32(v31);
                                    if (*(uint32_u *)(v30 + (uint64_t)v32 * 24) != v19) goto continue_1454a7db0;
                                    v33 = v20 << 4;
                                    v34 = v32 | (v26 << 4);
                                    if (v34 != v33) {
                                        v35 = v34;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v35 >> 4) * 400 + (v35 & 0xf)))) {
                                                v36 = v35;
                                                goto L_b54;
                                            }
                                            v37 = v35 + 1;
                                            v35 = v37;
                                        } while (v33 != v35);
                                        v36 = v33;
                                    } else {
                                        v36 = v33;
                                    }
                                L_b54:
                                    v38 = v36 >> 4;
                                    v39 = v36 & 0xf;
                                    goto break_b55;
                                continue_1454a7db0:
                                    v40 = (v31 - 1) & v31;
                                    v31 = v40;
                                } while (v31 != 0);
                            }
                            v41 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                            if (v41 != 0) break;
                            v25 = v26 + 1;
                        }
                        v42 = (struct s_1454a7b70_38 *)local_150;
                        v43 = v42->f0x1cc_32;
                        if (v43 != v20 * 1392 / 100) {
                            v44 = ctz32(v41);
                            *(uint8_t *)(v27 + v44) = *(uint32_u *)&local_12c[24];
                            v42->f0x1cc_32 = v42->f0x1cc_32 + 1;
                            v21 = (void *)v42->f0x1d0_64;
                            v45 = (v26 << 4) | v44;
                            v46 = v42->f0x1c8_32 << 4;
                            if (v45 != v46) {
                                v47 = v45;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v47 >> 4) * 400 + (v47 & 0xf)))) break;
                                    v48 = v47 + 1;
                                    if (v46 == v48) {
                                        v47 = v46;
                                        break;
                                    }
                                    v47 = v48;
                                }
                            } else {
                                v47 = v45;
                            }
                            v3 = *(ptr_u *)&local_12c[4];
                            v39 = v47 & 0xf;
                            v38 = v47 >> 4;
                            v49 = v38 * 400 + (uint64_t)v21 + v39 * 24;
                            *(uint32_u *)(v49 + 16) = local_130;
                            *(uint128_u *)(v49 + 24) = 0;
                            break;
                        }
                        v22 = v43;
                        v23 = v20;
                    }
                    v50 = v22 << 1;
                    *(ptr_u *)&local_12c[52] = v21;
                    v51 = mulhi_u64((uint64_t)(v50 < 17 ? 16 : v50) * 100 + 86, 0x2f149902f149903) - 1;
                    v52 = (v51 >> 1) | v51;
                    v53 = (v52 >> 2) | v52;
                    v54 = (v53 >> 4) | v53;
                    v55 = (v54 >> 8) | v54;
                    v56 = ((v55 >> 16) | v55) + 1;
                    v57 = (v56 >> 4) * 400;
                    v58 = sub_144d9c140(16, v57);
                    v7 = (struct s_1454a7b70_37 *)local_150;
                    v7->f0x1d0_64 = v58;
                    v7->f0x1c8_32 = (uint32_t)(v56 >> 4);
                    v59 = 0;
                    do {
                        *(uint64_u *)(v58 + v59) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v58 + v59) + 8) = 0x8080808080808080;
                        v59 = v59 + 400;
                    } while (v57 != v59);
                    if (v23 != 0) {
                        v60 = *(ptr_u *)&local_12c[52];
                        *(ptr_u *)&local_e8[32] = v60 + (uint64_t)v23 * 400;
                        do {
                            *(ptr_u *)&local_e8[40] = v60 + 16;
                            v61 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v60 + v61))) goto continue_b30;
                                v62 = *(ptr_u *)&local_e8[40];
                                *(uint64_u *)&local_12c[60] = v61;
                                v63 = v62 + v61 * 24;
                                v64 = v7->f0x1c8_32;
                                v65 = *(uint32_u *)v63;
                                *(uint32_u *)&local_12c[32] = ((uint64_t)v65 & 0xffffffffffffff00) | ((uint8_t)v65 & 0x7f);
                                v66 = (v64 - 1) & (v65 >> 7);
                                v67 = v64;
                                do {
                                    v68 = v7->f0x1d0_64 + (uint64_t)v66 * 400;
                                    v69 = *(uint128_t *)v68;
                                    v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                                    if (v70 == 0) goto continue_b35;
                                    v71 = ctz32(v70);
                                    v72 = (void *)(v68 + v71 * 24);
                                    *(uint8_t *)(v68 + v71) = *(uint32_u *)&local_12c[32];
                                    *(uint32_u *)(v72 + 16) = *(uint32_u *)v63;
                                    v73 = v72 + 24;
                                    *(uint128_u *)v73 = 0;
                                    v74 = v63 + 12;
                                    v75 = *(uint32_u *)v74;
                                    v76 = v63 + 8;
                                    v77 = *(uint32_u *)v76;
                                    if (((v77 != 0) | (v75 == 0)) == 1) {
                                        *(uint32_u *)v73 = v77;
                                        *(uint32_u *)(v72 + 28) = v75;
                                        *(uint32_u *)v74 = 0;
                                    } else {
                                        v78 = (void *)sub_144d9c140(16, (uint64_t)v75 << 6);
                                        v79 = v72 + 32;
                                        *(ptr_u *)v79 = v78;
                                        if (v78 == NULL) {
                                            __trap("bp");
                                        }
                                        v7 = (struct s_1454a7b70_37 *)local_150;
                                        *(uint32_u *)v73 = v75;
                                        v80 = *(uint32_u *)v74;
                                        if (v80 == 0) {
                                            v81 = 0;
                                        } else {
                                            v82 = (uint64_t)v80 << 6;
                                            v83 = *(uint64_u *)(v63 + 16) + 48;
                                            v84 = 0;
                                            do {
                                                v85 = v78 + v84;
                                                if (v85 != NULL) {
                                                    v86 = (void *)(v83 + v84);
                                                    *(uint128_t *)v85 = *(uint128_t *)(v86 - 48);
                                                    *(uint128_t *)(v85 + 16) = *(uint128_t *)(v86 - 32);
                                                    *(uint128_t *)(v85 + 32) = *(uint128_t *)(v86 - 16);
                                                    *(uint128_t *)(v85 + 48) = *(uint128_t *)v86;
                                                }
                                                v84 = v84 + 64;
                                            } while (v82 != v84);
                                            v81 = *(uint32_u *)v74;
                                            v78 = *(ptr_u *)v79;
                                        }
                                        v61 = *(uint64_u *)&local_12c[60];
                                        *(uint32_u *)v73 = *(uint32_u *)v76;
                                        *(uint32_u *)v76 = 0;
                                        *(uint32_u *)(v72 + 28) = v81;
                                        *(uint32_u *)v74 = 0;
                                        if (v78 != NULL) {
                                            sub_144d9c130(v78);
                                            v61 = *(uint64_u *)&local_12c[60];
                                            v7 = (struct s_1454a7b70_37 *)local_150;
                                        }
                                    }
                                    v87 = v72 + 32;
                                    *(uint64_u *)v87 = 0;
                                    *(uint64_u *)v87 = *(uint64_u *)(v63 + 16);
                                    *(uint8_t *)(v60 + v61) = 128;
                                    *(uint128_u *)v76 = 0;
                                    v67 = v7->f0x1c8_32;
                                continue_b35:
                                    v66 = (v66 + 1) & (uint32_t)(v67 - 1);
                                } while ((uint16_t)v70 == 0);
                            continue_b30:
                                v61 = v61 + 1;
                            } while (v61 != 16);
                            v60 = v60 + 400;
                        } while ((uint64_t)v60 != *(uint64_u *)&local_e8[32]);
                    }
                    v88 = *(uint64_u *)&local_12c[52];
                    v3 = *(ptr_u *)&local_12c[4];
                    v19 = local_130;
                    if (v88 != 0) {
                        sub_144d9c130(v88);
                        v7 = (struct s_1454a7b70_37 *)local_150;
                    }
                }
            break_b55:
                v89 = v38 * 400 + (uint64_t)v21 + v39 * 24;
                v90 = (void *)(v89 + 24);
                v91 = local_140;
                v92 = *(uint64_u *)&local_12c[12];
                v93 = (void *)(v89 + 28);
                *(uint32_u *)v93 = 0;
                v94 = *(uint16_u *)(v91 + v92 + 32);
                if (v94 == 0) {
                    v7 = (struct s_1454a7b70_37 *)local_150;
                    *(uint32_u *)v93 = v94;
                } else {
                    if (*(uint32_u *)v90 >= v94) {
                        v95 = 0;
                        v96 = *(uint64_u *)(v89 + 32);
                        v7 = (struct s_1454a7b70_37 *)local_150;
                    } else {
                        v96 = sub_144d9c140(16, (uint32_t)v94 << 6);
                        v97 = *(uint32_u *)v93;
                        if (v97 != 0) {
                            v98 = (uint64_t)v97 << 6;
                            v99 = *(uint64_u *)(v89 + 32) + 48;
                            v100 = 0;
                            do {
                                v101 = (void *)(v96 + v100);
                                if (v101 != NULL) {
                                    v102 = (void *)(v99 + v100);
                                    *(uint128_t *)v101 = *(uint128_t *)(v102 - 48);
                                    *(uint128_t *)(v101 + 16) = *(uint128_t *)(v102 - 32);
                                    *(uint128_t *)(v101 + 32) = *(uint128_t *)(v102 - 16);
                                    *(uint128_t *)(v101 + 48) = *(uint128_t *)v102;
                                }
                                v3 = *(ptr_u *)&local_12c[4];
                                v100 = v100 + 64;
                            } while (v98 != v100);
                        }
                        v103 = (void *)(v89 + 32);
                        v104 = *(uint64_u *)v103;
                        if (v104 != 0) {
                            sub_144d9c130(v104);
                            v7 = (struct s_1454a7b70_37 *)local_150;
                        } else {
                            v7 = (struct s_1454a7b70_37 *)local_150;
                        }
                        *(uint64_u *)v103 = v96;
                        *(uint32_u *)v90 = v94;
                        v95 = *(uint32_u *)v93;
                    }
                    if (v95 != v94) {
                        v105 = (uint64_t)v95 << 6;
                        v106 = (void *)(v96 + v105);
                        v107 = ((uint32_t)v94 << 6) - v105;
                        do {
                            if (v106 != NULL) {
                                *(uint32_u *)(v106 + 60) = 0xffffffff;
                            }
                            v106 = v106 + 64;
                            v107 = v107 - 64;
                        } while (v107 != 0);
                    }
                    v108 = *(uint64_u *)&local_12c[12];
                    v109 = *(uint16_u *)(local_140 + v108 + 32);
                    *(uint32_u *)v93 = v94;
                    if (v109 != 0) {
                        v110 = 0;
                        v111 = 0;
                        v112 = 0;
                        for (;;) {
                            v113 = *(ptr_u *)(v89 + 32);
                            v114 = *(ptr_u *)(local_140 + v108 + 24);
                            *(uint32_u *)local_12c = 0;
                            v115 = *(uint32_u *)(v114 + v110);
                            if (v115 != 0) {
                                sub_1400746e0(v3, v115, local_12c);
                                v7 = (struct s_1454a7b70_37 *)local_150;
                                v116 = *(uint32_u *)local_12c;
                            } else {
                                v116 = 0;
                            }
                            sub_140c7caa0(v7->f0x18_32, v7->f0x20_64, *(uint64_u *)&local_e8[24], local_e8, local_130, (uint32_t)v111);
                            v117 = v3->f0x1d0_32;
                            v118 = v116 - v117;
                            if ((int32_t)v116 >= v117) {
                                v119 = (void *)v3 + 416;
                            } else {
                                v119 = (void *)(v3->f0x18_64 + 48);
                                v118 = v116;
                            }
                            v120 = *(uint32_u *)&local_e8[8];
                            v121 = *(ptr_u *)&local_12c[44];
                            v122 = *(uint64_u *)v119 + ((int64_t)v118 << 6);
                            v123 = *(uint128_t *)(v122 + 16);
                            v124 = *(uint128_t *)v122;
                            v125 = *(uint128_t *)(v122 + 32);
                            v126 = *(uint32_u *)(v122 + 56);
                            v127 = v_shuffle32x4(v124, v125, 0, 4, 1, 5);
                            v128 = v_shuffle32x4(v123, 0, 0, 4, 1, 5);
                            v129 = v_shuffle32x4(v_shuffle32x4(v124, v125, 2, 6, 3, 7), v_shuffle32x4(v123, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v130 = v_shuffle32x4(v127, v128, 0, 4, 1, 5);
                            v131 = v_shuffle32x4(v127, v128, 2, 6, 3, 7);
                            v132 = *(uint32_u *)(v122 + 48);
                            v133 = *(uint32_u *)(v122 + 52);
                            *(uint128_t *)local_b8 = v130;
                            *(uint128_t *)&local_b8[16] = v131;
                            *(uint128_t *)&local_b8[32] = v129;
                            v134 = *(uint32_u *)local_e8;
                            v135 = *(uint32_u *)&local_e8[4];
                            *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v129, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmuladd32x4(v131, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmuladd32x4(v130, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v129), v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v131, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmul32x4(v130, v_shuffle32x4(v132, v132, 0, 0, 0, 0))))))));
                            v136 = (struct s_140c7c1d0_0 *)v121->f0x78_64;
                            v137 = sub_140c7c260(v136, v3, v116);
                            if ((uint32_t)v137 == 0xffff) {
                                *(uint32_u *)(v113 + v112 + 60) = 0xffffffff;
                            } else {
                                v138 = v113 + v112;
                                sub_140c7c1c0(v136, (uint32_t)v137, local_b8, v138);
                            }
                            v108 = *(uint64_u *)&local_12c[12];
                            v7 = (struct s_1454a7b70_37 *)local_150;
                            v111 = v111 + 1;
                            v112 = v112 + 64;
                            v110 = v110 + 80;
                            if (v111 >= *(uint16_u *)(local_140 + v108 + 32)) break;
                        }
                    }
                }
                v139 = local_134;
                v140 = local_144;
                if (v140 == v139) {
                    v141 = v139;
                    goto continue_b85;
                }
                v141 = v140 + 1;
                for (;;) {
                    if (v141 >= v139) {
                        if (v141 == v139) {
                            v141 = v139;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v141 & 0xf) + ((uint64_t)(v141 >> 4) * 1808 + local_140)))) break;
                    v141 = v141 + 1;
                }
            continue_b85:
                local_144 = v141;
                v15 = (uint64_t)(v141 >> 4) * 1808 + (v141 & 0xf) * 112 + 16;
            } while (v15 != *(uint64_u *)&local_12c[36]);
            v7->f0x1d8_8 = 1;
            return;
        }
    }
    v142 = (struct s_1454a7b70_35 *)local_150;
    v142->f0x1d8_8 = 0;
    sub_140c7bd70((void *)v142 + 456);
    v143 = v142->f0x1d0_64;
    if (v143 != 0) {
        sub_144d9c130(v143);
        v142 = (struct s_1454a7b70_35 *)local_150;
    }
    v142->f0x1d0_64 = 0;
    v142->f0x1c8_32 = 0;
    return;
}
