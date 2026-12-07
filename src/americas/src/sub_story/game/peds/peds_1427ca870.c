#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427ca870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/peds/peds_141c349b0.h"
#include "americas/src/sub_story/game/peds/peds_141c34b00.h"
#include "americas/src/sub_story/game/network/network_141de9210.h"
#include "americas/src/sub_story/game/peds/peds_141faa7e0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14512ad40.h"
#include "americas/src/sub_story/game/peds/peds_14544a0e0.h"

void sub_1427ca870(struct s_1427ca870_0 *a1, struct s_1427ca870_1 *a2)
{
    struct s_1427ca870_32 *v1;
    uint32_t v2, v6, v7, v10, v11, v12, v13, v55, v56, v74, v82, v87, v88, v102, v104, v121, v134, v141,
        v146, v147, v154, v165;
    uint64_t v3, v8, v9, v15, v18, v20, v21, v40, v41, v44, v45, v48, v49, v51, v52, v53, v54, v59, v60,
        v63, v64, v67, v68, v70, v71, v72, v78, v79, v83, v85, v90, v92, v93, v94, v96, v97, v107, v112,
        v113, v116, v123, v125, v126, v137, v138, v142, v144, v156, v158, v159;
    void *v4, *v16, *v17, *v19, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34, *v35, *v36, *v37, *v39, *v42, *v43, *v47, *v50, *v58, *v61, *v62, *v66, *v69, *v75, *v80,
        *v86, *v89, *v91, *v98, *v99, *v100, *v101, *v103, *v105, *v106, *v108, *v109, *v110, *v114, *v115,
        *v117, *v118, *v119, *v120, *v122, *v124, *v135, *v140, *v145, *v148, *v149, *v150, *v151, *v152,
        *v153, *v155, *v157;
    struct s_1427ca870_33 *v5, *v14;
    uint16_t v38, v46, v57, v65, v76, v111, v127, v136, v160;
    struct s_1427ca870_34 *v73;
    struct s_1427ca870_35 *v77, *v84, *v95, *v128;
    bool v81, v130, v163;
    int32_t v129, v131, v162, v164;
    struct s_1427ca870_37 *v132;
    struct s_1427ca870_38 *v133;
    struct s_1427ca870_39 *v139, *v143, *v161;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_108[172];

    if (a1 == NULL) {
        return;
    }
    sub_141faa7e0(a2, a1);
    v1 = (struct s_1427ca870_32 *)sub_140065fb0(0, a1->f0x4_32);
    if (v1 == NULL) {
        a2->f0x4_32 = 0;
        return;
    }
    local_118 = (uint64_t)a2;
    local_120 = (uint64_t)&a2->f0x48_64;
    do {
        v2 = v1->f0xc_32;
        local_150 = (uint64_t)v1;
        if (v2 != 0) {
            v3 = 0;
            do {
                v4 = (void *)(v3 * 184 + v1->f0x10_64);
                local_148 = v3;
                sub_14544a0e0(&local_110, v4);
                v5 = (struct s_1427ca870_33 *)a2->f0x10_64;
                v6 = a2->f0xc_32;
                if (v6 != 0) {
                    v7 = local_110;
                    v8 = (uint64_t)v6 * 184;
                    v9 = 0;
                    do {
                        if (v7 == *(uint32_u *)((void *)v5 + v9)) goto L_b45;
                        v9 = v9 + 184;
                    } while (v8 != v9);
                }
                v10 = v6 + 1;
                if (a2->f0x8_32 >= v10) {
                    v11 = v10;
                    v12 = v6;
                } else {
                    local_124 = v10;
                    v5 = (struct s_1427ca870_33 *)sub_144d9c140(8, (uint64_t)v10 * 184);
                    v13 = a2->f0xc_32;
                    if (v13 != 0) {
                        v14 = (struct s_1427ca870_33 *)a2->f0x10_64;
                        v15 = (uint64_t)v13 * 184;
                        v16 = (void *)v5 + 176;
                        local_140 = (uint64_t)&v5->f0x48_32;
                        v17 = (void *)v14 + 178;
                        local_130 = (uint64_t)v14 + v15;
                        local_138 = (uint64_t)&v14->f0x48_32;
                        v18 = 0;
                        do {
                            if ((uint64_t)v5 + v18 != 0) {
                                v19 = v17 + v18;
                                v20 = local_140;
                                v21 = local_138;
                                v22 = v16 + v18;
                                *(uint64_u *)(v22 - 176) = *(uint64_u *)(v19 - 178);
                                *(v256_u *)(v22 - 168) = *(v256_u *)(v19 - 170);
                                v23 = v19 - 138;
                                *(uint8_t *)(v22 - 136) = *(uint8_t *)v23;
                                v24 = v19 - 130;
                                *(uint64_u *)(v22 - 128) = *(uint64_u *)v24;
                                v25 = v19 - 122;
                                *(uint32_u *)(v22 - 120) = *(uint32_u *)v25;
                                *(uint64_u *)v24 = 0;
                                *(uint32_u *)v25 = 0;
                                *(uint8_t *)v23 = 1;
                                *(uint32_u *)(v22 - 112) = *(uint32_u *)(v19 - 114);
                                *(uint128_u *)(v22 - 104) = 0;
                                sub_140c4eb90(v20 + v18, v21 + v18);
                                v26 = v19 - 90;
                                *(uint8_t *)(v22 - 88) = *(uint8_t *)v26;
                                v27 = v19 - 82;
                                *(uint64_u *)(v22 - 80) = *(uint64_u *)v27;
                                v28 = v19 - 74;
                                *(uint32_u *)(v22 - 72) = *(uint32_u *)v28;
                                *(uint64_u *)v27 = 0;
                                *(uint32_u *)v28 = 0;
                                *(uint8_t *)v26 = 1;
                                v29 = v19 - 66;
                                *(uint8_t *)(v22 - 64) = *(uint8_t *)v29;
                                v30 = v19 - 58;
                                *(uint64_u *)(v22 - 56) = *(uint64_u *)v30;
                                v31 = v19 - 50;
                                *(uint32_u *)(v22 - 48) = *(uint32_u *)v31;
                                *(uint64_u *)v30 = 0;
                                *(uint32_u *)v31 = 0;
                                *(uint8_t *)v29 = 1;
                                v32 = v19 - 42;
                                *(uint8_t *)(v22 - 40) = *(uint8_t *)v32;
                                v33 = v19 - 34;
                                *(uint64_u *)(v22 - 32) = *(uint64_u *)v33;
                                v34 = v19 - 26;
                                *(uint32_u *)(v22 - 24) = *(uint32_u *)v34;
                                *(uint64_u *)v33 = 0;
                                *(uint32_u *)v34 = 0;
                                *(uint8_t *)v32 = 1;
                                v35 = v19 - 18;
                                *(uint8_t *)(v22 - 16) = *(uint8_t *)v35;
                                v36 = v19 - 10;
                                *(uint64_u *)(v22 - 8) = *(uint64_u *)v36;
                                v37 = v19 - 2;
                                *(uint32_u *)v22 = *(uint32_u *)v37;
                                *(uint64_u *)v36 = 0;
                                *(uint32_u *)v37 = 0;
                                *(uint8_t *)v35 = 1;
                            }
                            v18 = v18 + 184;
                        } while (v15 != v18);
                        a2 = (struct s_1427ca870_1 *)local_118;
                        do {
                            v38 = v14->f0xb2_16;
                            if (v38 != 0) {
                                v39 = (void *)v14->f0xa8_64;
                                v40 = (uint64_t)((uint32_t)v38 << 3) * 3;
                                v41 = 0;
                                do {
                                    v42 = v39 + v41;
                                    *(uint32_u *)(v42 + 12) = 0;
                                    v43 = v42 + 16;
                                    v44 = *(uint64_u *)v43;
                                    if (v44 != 0) {
                                        sub_144d9c130(v44);
                                    }
                                    *(uint32_u *)(v42 + 8) = 0;
                                    *(uint64_u *)v43 = 0;
                                    v41 = v41 + 24;
                                } while (v40 != v41);
                                if (v39 != NULL) {
                                    sub_144d9c130(v39);
                                }
                            }
                            if (v14->f0x9a_16 != 0) {
                                v45 = v14->f0x90_64;
                                if (v45 != 0) {
                                    sub_144d9c130(v45);
                                }
                            }
                            v46 = v14->f0x82_16;
                            if (v46 != 0) {
                                v47 = (void *)v14->f0x78_64;
                                v48 = (uint32_t)v46 << 5;
                                v49 = 0;
                                do {
                                    v50 = v47 + v49;
                                    if (*(uint16_u *)(v50 + 26) == 0) goto continue_b31;
                                    v51 = *(uint64_u *)(v50 + 16);
                                    if (v51 != 0) {
                                        sub_144d9c130(v51);
                                    }
                                continue_b31:
                                    v49 = v49 + 32;
                                } while (v48 != v49);
                                if (v47 != NULL) {
                                    sub_144d9c130(v47);
                                }
                            }
                            if (v14->f0x6a_16 != 0) {
                                v52 = v14->f0x60_64;
                                if (v52 != 0) {
                                    sub_144d9c130(v52);
                                }
                            }
                            v14->f0x4c_32 = 0;
                            v53 = v14->f0x50_64;
                            if (v53 != 0) {
                                sub_144d9c130(v53);
                            }
                            v14->f0x48_32 = 0;
                            v14->f0x50_64 = 0;
                            sub_14512ad40((void *)v14 + 8);
                            v14 = (void *)v14 + 184;
                        } while ((uint64_t)v14 != local_130);
                    }
                    v54 = a2->f0x10_64;
                    if (v54 != 0) {
                        sub_144d9c130(v54);
                    }
                    v55 = local_124;
                    a2->f0x10_64 = (uint64_t)v5;
                    v1 = (struct s_1427ca870_32 *)local_150;
                    a2->f0x8_32 = v55;
                    v56 = a2->f0xc_32;
                    v11 = v56 + 1;
                    v12 = v56;
                }
                a2->f0xc_32 = v11;
                if (v5 != NULL) {
                    sub_14544a0e0((void *)v5 + (uint64_t)v12 * 184, &local_110);
                }
            L_b45:
                v57 = *(uint16_u *)&local_108[170];
                if (v57 != 0) {
                    v58 = *(ptr_u *)&local_108[160];
                    v59 = (uint64_t)((uint32_t)v57 << 3) * 3;
                    v60 = 0;
                    do {
                        v61 = v58 + v60;
                        *(uint32_u *)(v61 + 12) = 0;
                        v62 = v61 + 16;
                        v63 = *(uint64_u *)v62;
                        if (v63 != 0) {
                            sub_144d9c130(v63);
                        }
                        *(uint32_u *)(v61 + 8) = 0;
                        *(uint64_u *)v62 = 0;
                        v60 = v60 + 24;
                    } while (v59 != v60);
                    if (v58 != NULL) {
                        sub_144d9c130(v58);
                    }
                }
                if (*(uint16_u *)&local_108[146] != 0) {
                    v64 = *(uint64_u *)&local_108[136];
                    if (v64 != 0) {
                        sub_144d9c130(v64);
                    }
                }
                v65 = *(uint16_u *)&local_108[122];
                if (v65 != 0) {
                    v66 = *(ptr_u *)&local_108[112];
                    v67 = (uint32_t)v65 << 5;
                    v68 = 0;
                    do {
                        v69 = v66 + v68;
                        if (*(uint16_u *)(v69 + 26) == 0) goto continue_b60;
                        v70 = *(uint64_u *)(v69 + 16);
                        if (v70 != 0) {
                            sub_144d9c130(v70);
                        }
                    continue_b60:
                        v68 = v68 + 32;
                    } while (v67 != v68);
                    if (v66 != NULL) {
                        sub_144d9c130(v66);
                    }
                }
                if (*(uint16_u *)&local_108[98] != 0) {
                    v71 = *(uint64_u *)&local_108[88];
                    if (v71 != 0) {
                        sub_144d9c130(v71);
                    }
                }
                *(uint32_u *)&local_108[68] = 0;
                v72 = *(uint64_u *)&local_108[72];
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                *(uint32_u *)&local_108[64] = 0;
                *(uint64_u *)&local_108[72] = 0;
                sub_14512ad40(local_108);
                v3 = local_148 + 1;
            } while (v3 < v1->f0xc_32);
        }
        if (v1->f0x38_16 != 0) {
            v73 = (struct s_1427ca870_34 *)(local_150 + 40);
            v74 = 0;
            do {
                v75 = (void *)v73->f0x8_64;
                v76 = a2->f0x38_16;
                v77 = (struct s_1427ca870_35 *)a2->f0x30_64;
                v78 = v74;
                v79 = v78 * 3;
                v80 = v75 + v78 * 24;
                v81 = v76 == 0;
                if (!v81) {
                    v82 = *(uint32_u *)v80;
                    v83 = v76;
                    v84 = v77;
                    do {
                        v85 = v83 >> 1;
                        v86 = (void *)v84 + ((v85 + (v83 & 0xfffffffffffffffe)) << 3);
                        v87 = *(uint32_u *)v86;
                        v83 = v87 >= v82 ? v85 : ~v85 + v83;
                        v84 = (struct s_1427ca870_35 *)(v87 < v82 ? (uint64_t)v86 + 24 : (uint64_t)v84);
                    } while ((int64_t)v83 > 0);
                    if ((uint64_t)v84 != (uint64_t)v77 + (uint64_t)v76 * 24 && v84->f0x0_32 == v82) {
                        v88 = v84->f0xc_32;
                        if (v88 == *(uint32_u *)(v80 + 12)) {
                            if (v88 == 0) goto continue_b119;
                            v89 = (void *)v84->f0x10_64;
                            v90 = (uint64_t)v88 << 2;
                            v91 = *(ptr_u *)(v80 + 16);
                            v92 = 0;
                            for (;;) {
                                if (*(uint32_u *)(v89 + v92) != *(uint32_u *)(v91 + v92)) break;
                                v92 = v92 + 4;
                                if (v90 == v92) goto continue_b119;
                            }
                        }
                    }
                }
                a2->f0x28_8 = 0;
                local_130 = (uint64_t)v73;
                if (v76 != a2->f0x3a_16) {
                    v93 = v76;
                } else {
                    v94 = (uint64_t)v76 << 3;
                    local_148 = v79;
                    local_140 = (uint64_t)v75;
                    local_138 = (uint64_t)v80;
                    v95 = (struct s_1427ca870_35 *)sub_144d9c140(8, (v94 + 128) * 3);
                    if (!v81) {
                        v96 = v94 + ((uint64_t)v76 << 4);
                        v97 = 0;
                        do {
                            v98 = (void *)v95 + v97;
                            if (v98 == NULL) goto continue_b93;
                            v99 = (void *)v77 + v97;
                            *(uint32_u *)v98 = *(uint32_u *)v99;
                            v100 = v98 + 8;
                            *(uint128_u *)v100 = 0;
                            v101 = v99 + 8;
                            v102 = *(uint32_u *)v101;
                            v103 = v99 + 12;
                            v104 = *(uint32_u *)v103;
                            if (v104 == 0 || v102 != 0) {
                                *(uint32_u *)v100 = v102;
                                *(uint32_u *)(v98 + 12) = v104;
                                *(uint32_u *)v103 = 0;
                            } else {
                                v105 = (void *)sub_144d9c140(4, (uint64_t)v104 << 2);
                                v106 = v98 + 16;
                                *(ptr_u *)v106 = v105;
                                if (v105 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v100 = v104;
                                memcpy(v105, *(uint64_u *)(v99 + 16), (uint64_t)*(uint32_u *)v103 << 2);
                                v107 = *(uint64_u *)v106;
                                *(uint64_u *)v100 = *(uint64_u *)v101;
                                *(uint64_u *)v101 = 0;
                                if (v107 != 0) {
                                    sub_144d9c130(v107);
                                }
                            }
                            v108 = v98 + 16;
                            *(uint64_u *)v108 = 0;
                            v109 = v99 + 16;
                            *(uint64_u *)v108 = *(uint64_u *)v109;
                            *(uint64_u *)v109 = 0;
                            *(uint32_u *)v101 = 0;
                        continue_b93:
                            v97 = v97 + 24;
                        } while (v96 != v97);
                    }
                    v110 = (void *)v95 + (uint64_t)v76 * 24;
                    if (v95 != NULL) {
                        *(uint32_u *)v110 = 0;
                        *(uint128_u *)(v110 + 8) = 0;
                    }
                    v79 = local_148;
                    *(uint32_u *)(v110 + 24) = 0;
                    *(uint128_u *)(v110 + 368) = 0;
                    *(uint128_u *)(v110 + 32) = 0;
                    *(uint32_u *)(v110 + 48) = 0;
                    *(uint128_u *)(v110 + 56) = 0;
                    *(uint32_u *)(v110 + 72) = 0;
                    *(uint128_u *)(v110 + 80) = 0;
                    *(uint32_u *)(v110 + 96) = 0;
                    *(uint128_u *)(v110 + 104) = 0;
                    *(uint32_u *)(v110 + 120) = 0;
                    *(uint128_u *)(v110 + 128) = 0;
                    *(uint32_u *)(v110 + 144) = 0;
                    *(uint128_u *)(v110 + 152) = 0;
                    *(uint32_u *)(v110 + 168) = 0;
                    *(uint32_u *)(v110 + 192) = 0;
                    *(uint128_u *)(v110 + 176) = 0;
                    *(uint32_u *)(v110 + 216) = 0;
                    *(uint128_u *)(v110 + 200) = 0;
                    *(uint32_u *)(v110 + 240) = 0;
                    *(uint128_u *)(v110 + 224) = 0;
                    *(uint128_u *)(v110 + 248) = 0;
                    *(uint32_u *)(v110 + 264) = 0;
                    *(uint128_u *)(v110 + 272) = 0;
                    *(uint32_u *)(v110 + 288) = 0;
                    *(uint128_u *)(v110 + 296) = 0;
                    *(uint32_u *)(v110 + 312) = 0;
                    *(uint128_u *)(v110 + 320) = 0;
                    *(uint32_u *)(v110 + 336) = 0;
                    *(uint128_u *)(v110 + 344) = 0;
                    *(uint32_u *)(v110 + 360) = 0;
                    v111 = a2->f0x3a_16;
                    if (v111 != 0) {
                        v112 = (uint64_t)((uint32_t)v111 << 3) * 3;
                        v113 = 0;
                        do {
                            v114 = (void *)v77 + v113;
                            *(uint32_u *)(v114 + 12) = 0;
                            v115 = v114 + 16;
                            v116 = *(uint64_u *)v115;
                            if (v116 != 0) {
                                sub_144d9c130(v116);
                            }
                            *(uint32_u *)(v114 + 8) = 0;
                            *(uint64_u *)v115 = 0;
                            v113 = v113 + 24;
                        } while (v112 != v113);
                    }
                    if (v77 != NULL) {
                        sub_144d9c130(v77);
                    }
                    v80 = (void *)local_138;
                    v75 = (void *)local_140;
                    a2->f0x3a_16 = v76 + 16;
                    a2->f0x30_64 = (uint64_t)v95;
                    v93 = a2->f0x38_16;
                    v77 = v95;
                }
                v117 = v75 + (v79 << 3);
                a2->f0x38_16 = v93 + 1;
                v118 = (void *)v77 + (uint64_t)(uint16_t)v93 * 24;
                v119 = v118 + 8;
                *(uint32_u *)v118 = *(uint32_u *)v80;
                if ((uint64_t)v119 != (uint64_t)v117 + 8) {
                    v120 = v118 + 12;
                    *(uint32_u *)v120 = 0;
                    v121 = *(uint32_u *)(v117 + 12);
                    if (v121 != 0) {
                        v122 = *(ptr_u *)(v117 + 16);
                        v123 = (uint64_t)v121 << 2;
                        if (*(uint32_u *)v119 < v121) {
                            v124 = v118 + 16;
                            v125 = *(uint64_u *)v124;
                            if (v125 != 0) {
                                sub_144d9c130(v125);
                            }
                            *(uint64_u *)v124 = 0;
                            *(uint32_u *)v119 = 0;
                            v126 = sub_144d9c140(4, v123);
                            *(uint64_u *)v124 = v126;
                            if (v126 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v119 = v121;
                        }
                        memcpy(*(uint64_u *)(v118 + 16), v122, v123);
                        *(uint32_u *)v120 = v121;
                    }
                }
                v73 = (struct s_1427ca870_34 *)local_130;
                if (a2->f0x28_8 != 0) goto continue_b119;
                v127 = a2->f0x38_16;
                if (v127 != 0) {
                    v128 = (struct s_1427ca870_35 *)a2->f0x30_64;
                    sub_141c34b00(v128, (void *)v128 + (uint64_t)v127 * 24, v127);
                }
                a2->f0x28_8 = 1;
            continue_b119:
                v129 = v74 + 1;
                v130 = v129 >= v73->f0x10_16;
                v73 = v130 ? NULL : v73;
                v131 = v130 ? 0 : v129;
                v74 = v131;
            } while (v74 != 0 || v73 != NULL);
        }
        v132 = (struct s_1427ca870_37 *)local_120;
        if (*(uint16_u *)(local_150 + 80) != 0) {
            v133 = (struct s_1427ca870_38 *)(local_150 + 64);
            v134 = 0;
            do {
                v135 = (void *)v133->f0x8_64;
                v136 = a2->f0x50_16;
                v137 = v134;
                if (v136 == 0) {
                    v138 = 0;
                } else {
                    v139 = (struct s_1427ca870_39 *)v132->f0x0_64;
                    v140 = v135 + v137 * 24;
                    v141 = *(uint32_u *)v140;
                    v142 = v136;
                    v143 = v139;
                    do {
                        v144 = v142 >> 1;
                        v145 = (void *)v143 + ((v144 + (v142 & 0xfffffffffffffffe)) << 3);
                        v146 = *(uint32_u *)v145;
                        v142 = v146 >= v141 ? v144 : ~v144 + v142;
                        v143 = (struct s_1427ca870_39 *)(v146 < v141 ? (uint64_t)v145 + 24 : (uint64_t)v143);
                    } while ((int64_t)v142 > 0);
                    if ((uint64_t)v143 == (uint64_t)v139 + (uint64_t)v136 * 24 || v143->f0x0_32 != v141) {
                        v138 = v136;
                    } else {
                        v147 = v143->f0xc_32;
                        if (v147 != *(uint32_u *)(v140 + 12)) {
                            v138 = v136;
                        } else {
                            v148 = (void *)v143->f0x10_64;
                            if ((uint32_t)sub_1427cb3c0(v148, v148 + ((uint64_t)v147 << 2), *(uint64_u *)(v140 + 16)) == 0) goto continue_b147;
                            v138 = v136;
                        }
                    }
                }
                a2->f0x40_8 = 0;
                if ((uint16_t)v138 == a2->f0x52_16) {
                    sub_142774ea0(v132, (uint64_t)(uint16_t)v138 + 16, (uint16_t)v138);
                    v138 = a2->f0x50_16;
                }
                v149 = (void *)a2->f0x48_64;
                a2->f0x50_16 = v138 + 1;
                v150 = v135 + v137 * 24;
                v151 = v149 + (uint64_t)(uint16_t)v138 * 24;
                v152 = v151 + 8;
                *(uint32_u *)v151 = *(uint32_u *)v150;
                if ((uint64_t)v152 != (uint64_t)v150 + 8) {
                    v153 = v151 + 12;
                    *(uint32_u *)v153 = 0;
                    v154 = *(uint32_u *)(v150 + 12);
                    if (v154 != 0) {
                        v155 = *(ptr_u *)(v150 + 16);
                        v156 = (uint64_t)v154 << 2;
                        if (*(uint32_u *)v152 < v154) {
                            v157 = v151 + 16;
                            v158 = *(uint64_u *)v157;
                            if (v158 != 0) {
                                sub_144d9c130(v158);
                            }
                            *(uint64_u *)v157 = 0;
                            *(uint32_u *)v152 = 0;
                            v159 = sub_144d9c140(4, v156);
                            *(uint64_u *)v157 = v159;
                            if (v159 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v152 = v154;
                        }
                        memcpy(*(uint64_u *)(v151 + 16), v155, v156);
                        v132 = (struct s_1427ca870_37 *)local_120;
                        *(uint32_u *)v153 = v154;
                    }
                }
                if (a2->f0x40_8 != 0) goto continue_b147;
                v160 = a2->f0x50_16;
                if (v160 != 0) {
                    v161 = (struct s_1427ca870_39 *)v132->f0x0_64;
                    sub_141de9210(v161, (void *)v161 + (uint64_t)v160 * 24, v160);
                }
                a2->f0x40_8 = 1;
            continue_b147:
                v162 = v134 + 1;
                v163 = v162 >= v133->f0x10_16;
                v133 = v163 ? NULL : v133;
                v164 = v163 ? 0 : v162;
                v134 = v164;
            } while (v134 != 0 || v133 != NULL);
        }
        v165 = *(uint32_u *)(local_150 + 4);
        if (v165 == 0) break;
        v1 = (struct s_1427ca870_32 *)sub_140065fb0(0, v165);
    } while (v1 != NULL);
    a2->f0x4_32 = 0;
    return;
}

int32_t sub_1427cb3c0(void *a1, void *a2, void *a3)
{
    return memcmp(a1, a3, a2 - (uint64_t)a1);
}
