#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450a5eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/system/system_144da9930.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e34010.h"

void sub_1450a5eb0(struct s_1450a5eb0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v6, v14, v17, v18, v20, v21, v22, v23, v24, v25, v28, v30, v32, v33, v34, v35,
        v36, v39, v40, v42, v43, v46, v47, v48, v49, v51, v52, v53, v54, v56, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v69, v70, v71, v73, v74, v77, v79, v80, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v94, v95, v97, v101, v103, v105, v107, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v120, v121, v122, v124, v126;
    uint64_t v2, v5, v7, v13, v19, v26, v76, v98, v137, v144;
    struct s_1450a5eb0_32 *v8;
    struct s_1450a5eb0_33 *v9;
    uint16_t v10, v11, v15, v16, v50, v55, v58, v78, v82, v102, v106, v109, v130;
    struct s_1450a5eb0_34 *v12;
    struct s_1450a5eb0_35 *v27;
    uint8_t v29, v31, v37, v41, v128, v129, v134, v136, v143;
    bool v38, v72, v75, v96, v104, v123, v131, v135, v140;
    struct s_1450a5eb0_49 *v44;
    struct s_1450a5eb0_48 *v45;
    struct s_1450a5eb0_50 *v57;
    struct s_1450a5eb0_51 *v68;
    struct s_1450a5eb0_47 *v81;
    struct s_1450a5eb0_38 *v93;
    void *v99, *v132, *v133;
    struct s_1450a5eb0_39 *v100;
    struct s_1450a5eb0_36 *v108;
    struct s_1450a5eb0_37 *v119;
    struct s_1450a5eb0_44 *v125, *v141, *v147;
    struct s_1450a5eb0_45 *v127, *v148;
    struct s_1450a5eb0_40 *v138;
    struct s_1450a5eb0_42 *v139;
    struct s_1450a5eb0_46 *v142;
    struct s_1450a5eb0_43 *v145;
    struct s_144da9c70_2 *v146;
    uint8_t local_100[12];
    uint8_t local_f2[20];
    uint8_t local_dc[54];
    uint8_t local_a6[30];
    uint8_t local_88[6];
    uint8_t local_80[6];
    uint8_t local_78[40];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = a1->f0x1268c_32;
    v2 = a4;
    v3 = a3;
    if (a2 == 0) {
        v4 = 0;
        v5 = v1;
    } else {
        v6 = a2;
        if (v1 == 0) {
            v5 = v1;
        } else {
            *(uint32_u *)&local_dc[40] = a4;
            *(uint64_u *)&local_a6[14] = v1;
            v7 = 0;
            v5 = v1;
            for (;;) {
                if ((v6 >> ((uint32_t)v7 & 0x1f)) & 1) {
                    v8 = *(ptr_u *)((void *)a1 + (v7 << 3) + 0x12640);
                    if (v8 == NULL) {
                        v6 = ~((uint32_t)1 << ((uint8_t)v7 & 0x1f)) & v6;
                    } else {
                        v9 = (struct s_1450a5eb0_33 *)v8->f0x8_64;
                        *(uint16_u *)&local_f2[18] = v8->f0x1c_16;
                        *(uint32_u *)&local_f2[14] = v8->f0x18_32;
                        if (v9 != NULL) {
                            v10 = v9->f0x12_16;
                            if ((uint16_t)(v10 - 1) < *(uint16_u *)&g_14a943ab8) {
                                a1->f0x121a4_8 = 1;
                                v11 = *(uint16_u *)&local_f2[18];
                                *(uint32_u *)local_78 = *(uint32_u *)&local_f2[14];
                                *(uint16_u *)&local_78[4] = v11;
                                if (a1->f0x1220c_8 == 1) {
                                    v12 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v10 << 3) - 8);
                                    v13 = a1->f0x12190_32;
                                    v14 = a1->f0x12194_32;
                                    v15 = v12->f0x80_16;
                                    if (v15 != 1) {
                                        *(uint64_u *)&local_78[16] = v13;
                                        *(uint32_u *)&local_100[8] = v14;
                                        sub_144dbe210(local_78, local_a6, v9);
                                        v16 = *(uint16_u *)&local_a6[2];
                                        if (v16 < 32) {
                                            v5 = *(uint64_u *)&local_a6[14];
                                            goto L_b13;
                                        }
                                        *(uint32_u *)&local_dc[28] = v6;
                                        v17 = *(uint16_u *)local_a6;
                                        v18 = *(uint16_u *)&local_a6[4];
                                        v19 = v15 * *(uint32_u *)&local_78[16];
                                        *(uint32_u *)&local_dc[16] = v16;
                                        *(ptr_u *)&local_78[8] = v12;
                                        *(ptr_u *)&local_78[32] = (void *)v12 + 132;
                                        v20 = (uint32_t)v16 & 0xf;
                                        *(uint32_u *)&local_f2[10] = v17;
                                        v21 = v17 & 0xf;
                                        *(uint32_u *)&local_dc[24] = v18;
                                        v22 = v18 >> 12;
                                        v23 = v20 + v21;
                                        v24 = v17 >> 5;
                                        *(uint32_u *)&local_dc[20] = v24;
                                        *(uint32_u *)&local_dc[36] = v23;
                                        v25 = v22 - v20;
                                        *(uint32_u *)&local_dc[32] = ((uint32_t)v16 >> 5) + v24;
                                        v26 = v22 * v24 + v21;
                                        v27 = (void *)v12 + (v19 << 3) + 132 + (v26 << 3);
                                        *(uint64_u *)&local_78[24] = v26;
                                        v28 = *(uint32_u *)&local_100[8];
                                        *(ptr_u *)&local_a6[6] = v27;
                                        v29 = 0;
                                        v30 = v21;
                                        v31 = 0;
                                        v32 = v23;
                                        v33 = v24;
                                        do {
                                            v34 = v27->f0x4_32;
                                            v35 = v34 == v28 ? 1 : (uint32_t)v29;
                                            v36 = v30 + 1;
                                            v37 = v31 | (v34 != v28);
                                            v38 = v36 == v32;
                                            v39 = v33 + v38;
                                            v40 = *(uint32_u *)&local_dc[32];
                                            v32 = *(uint32_u *)&local_dc[36];
                                            v27 = (void *)v27 + ((uint64_t)(v38 ? v25 : 0) << 3) + 8;
                                            v29 = v35;
                                            v30 = v38 ? v21 : v36;
                                            v31 = v37;
                                            v33 = v39;
                                        } while (v33 != v40);
                                        *(uint32_u *)&local_dc[44] = v25;
                                        *(uint32_u *)&local_dc[8] = v21;
                                        if ((v37 & 1) != 0) {
                                            *(uint32_u *)&local_f2[6] = v3;
                                            v41 = (uint8_t)v35 & 1;
                                            if (v41 != 0) {
                                                v42 = *(uint32_u *)&local_dc[20];
                                                v43 = *(uint32_u *)&local_dc[8];
                                                v44 = *(ptr_u *)&local_a6[6];
                                                v45 = *(ptr_u *)&local_78[8];
                                                v46 = *(uint32_u *)&local_f2[10] & 0x10;
                                                v47 = *(uint32_u *)&local_dc[16] & 0x10;
                                                *(uint32_u *)&local_f2[10] = v42;
                                                *(uint32_u *)&local_dc[12] = v43;
                                                v48 = v47 | 0x21;
                                                *(uint32_u *)&local_a6[26] = v46;
                                                *(uint32_u *)&local_dc[16] = v48;
                                                v49 = v42;
                                                v50 = v48;
                                                v51 = v43;
                                                v52 = v40;
                                                do {
                                                    if (v44->f0x4_32 == *(uint32_u *)&local_100[8]) goto continue_b76;
                                                    v53 = *(uint32_u *)&local_dc[12];
                                                    v54 = *(uint32_u *)&local_f2[10];
                                                    *(ptr_u *)&local_a6[6] = v44;
                                                    *(uint16_u *)local_dc = (v54 << 5) | (v53 & 0xf) | *(uint32_u *)&local_a6[26];
                                                    v55 = *(uint32_u *)&local_dc[24];
                                                    *(uint16_u *)&local_dc[2] = v50;
                                                    *(uint16_u *)&local_dc[4] = v55;
                                                    *(uint16_u *)&local_100[4] = v55;
                                                    *(uint32_u *)local_100 = *(uint32_u *)local_dc;
                                                    sub_144dbd700(a1, 0, v9, local_100, 285);
                                                    v56 = a1->f0x12190_32;
                                                    v57 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v9->f0x12_16 << 3) - 8);
                                                    sub_144dbe170(local_dc, local_f2, v9);
                                                    v58 = *(uint16_u *)&local_f2[2];
                                                    if (v58 >= 32) {
                                                        v59 = *(uint16_u *)local_f2;
                                                        v60 = (uint32_t)v58 & 0xf;
                                                        v61 = (uint32_t)*(uint16_u *)&local_f2[4] >> 12;
                                                        v62 = v59 & 0xf;
                                                        v63 = v59 >> 5;
                                                        v64 = v60 + v62;
                                                        v65 = ((uint32_t)v58 >> 5) + v63;
                                                        v66 = v61 - v60;
                                                        v67 = v62;
                                                        v68 = (void *)v57 + ((uint64_t)(v56 * v57->f0x80_16) << 3) + ((uint64_t)(v63 * v61 + v62) << 3) + 132;
                                                        v69 = (uint16_t)(v59 >> 5);
                                                        do {
                                                            v70 = *(uint32_u *)&local_100[8];
                                                            v71 = v67 + 1;
                                                            v68->f0x0_32 = 0x1000001d;
                                                            v72 = v71 == v64;
                                                            v68->f0x4_32 = v70;
                                                            v73 = v69 + v72;
                                                            v67 = v72 ? v62 : v71;
                                                            v68 = (void *)v68 + ((uint64_t)(v72 ? v66 : 0) << 3) + 8;
                                                            v69 = v73;
                                                        } while (v69 != v65);
                                                    }
                                                    v32 = *(uint32_u *)&local_dc[36];
                                                    v51 = *(uint32_u *)&local_dc[8];
                                                    v44 = *(ptr_u *)&local_a6[6];
                                                    v52 = *(uint32_u *)&local_dc[32];
                                                    v49 = *(uint32_u *)&local_dc[20];
                                                    v50 = *(uint32_u *)&local_dc[16];
                                                    v3 = *(uint32_u *)&local_f2[6];
                                                continue_b76:
                                                    v74 = *(uint32_u *)&local_dc[12] + 1;
                                                    v75 = v74 == v32;
                                                    v76 = v75 ? *(uint32_u *)&local_dc[44] : 0;
                                                    *(uint32_u *)&local_dc[12] = v75 ? v51 : v74;
                                                    v77 = *(uint32_u *)&local_f2[10] + v75;
                                                    *(uint32_u *)&local_f2[10] = v77;
                                                    v44 = (void *)v44 + (v76 << 3) + 8;
                                                } while (v77 != v52);
                                            } else {
                                                v78 = *(uint16_u *)&local_f2[18];
                                                v79 = *(uint32_u *)&local_f2[14];
                                                *(uint32_u *)local_dc = v79;
                                                *(uint32_u *)local_100 = v79;
                                                *(uint16_u *)&local_dc[4] = v78;
                                                *(uint16_u *)&local_100[4] = v78;
                                                sub_144dbd700(a1, 0, v9, local_100, 285);
                                                v80 = a1->f0x12190_32;
                                                v81 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v9->f0x12_16 << 3) - 8);
                                                sub_144dbe170(local_dc, local_f2, v9);
                                                v82 = *(uint16_u *)&local_f2[2];
                                                v83 = *(uint32_u *)&local_100[8];
                                                if (v82 >= 32) {
                                                    v84 = *(uint16_u *)local_f2;
                                                    v85 = (uint32_t)v82 & 0xf;
                                                    v86 = (uint32_t)*(uint16_u *)&local_f2[4] >> 12;
                                                    v87 = v84 & 0xf;
                                                    v88 = v84 >> 5;
                                                    v89 = v85 + v87;
                                                    v90 = ((uint32_t)v82 >> 5) + v88;
                                                    v91 = v86 - v85;
                                                    v92 = v87;
                                                    v93 = (void *)v81 + ((uint64_t)(v80 * v81->f0x80_16) << 3) + ((uint64_t)(v88 * v86 + v87) << 3) + 132;
                                                    v94 = (uint16_t)(v84 >> 5);
                                                    do {
                                                        v95 = v92 + 1;
                                                        v93->f0x0_32 = 0x1000001d;
                                                        v93->f0x4_32 = v83;
                                                        v96 = v95 == v89;
                                                        v97 = v94 + v96;
                                                        v92 = v96 ? v87 : v95;
                                                        v93 = (void *)v93 + ((uint64_t)(v96 ? v91 : 0) << 3) + 8;
                                                        v94 = v97;
                                                    } while (v94 != v90);
                                                }
                                                v45 = *(ptr_u *)&local_78[8];
                                                v51 = *(uint32_u *)&local_dc[8];
                                                v49 = *(uint32_u *)&local_dc[20];
                                                v3 = *(uint32_u *)&local_f2[6];
                                            }
                                            if (v41 == 0) {
                                                v6 = *(uint32_u *)&local_dc[28];
                                                v5 = *(uint64_u *)&local_a6[14];
                                                goto L_b13;
                                            }
                                            v98 = v45->f0x80_16 * *(uint32_u *)&local_78[16];
                                            v99 = *(ptr_u *)&local_78[32];
                                            *(uint32_u *)&local_dc[24] = *(uint32_u *)&local_dc[24] & 0xf000;
                                            v100 = v99 + (v98 << 3) + (*(uint64_u *)&local_78[24] << 3);
                                            v101 = v51;
                                            do {
                                                if (v100->f0x4_32 == *(uint32_u *)&local_100[8]) {
                                                    v102 = *(uint32_u *)&local_dc[24];
                                                    *(uint16_u *)local_100 = (v49 << 5) | (v101 & 0xf);
                                                    *(uint16_u *)&local_100[2] = 33;
                                                    *(uint16_u *)&local_100[4] = v102;
                                                    sub_144dbd6c0(a1, 0, v9, local_100, 285, 0);
                                                    v49 = v49;
                                                }
                                                v103 = v101 + 1;
                                                v6 = *(uint32_u *)&local_dc[28];
                                                v104 = v103 == *(uint32_u *)&local_dc[36];
                                                v105 = v49 + v104;
                                                v100 = (void *)v100 + ((uint64_t)(v104 ? *(uint32_u *)&local_dc[44] : 0) << 3) + 8;
                                                v101 = v104 ? *(uint32_u *)&local_dc[8] : v103;
                                                v49 = v105;
                                            } while (v49 != *(uint32_u *)&local_dc[32]);
                                            v5 = *(uint64_u *)&local_a6[14];
                                            goto L_b13;
                                        }
                                        v6 = *(uint32_u *)&local_dc[28];
                                        if (((uint8_t)v35 & 1) == 0) {
                                            v5 = *(uint64_u *)&local_a6[14];
                                            goto L_b13;
                                        }
                                        v106 = *(uint16_u *)&local_f2[18];
                                        *(uint32_u *)local_100 = *(uint32_u *)&local_f2[14];
                                        *(uint16_u *)&local_100[4] = v106;
                                    } else {
                                        if (*(uint32_u *)((void *)v12 + (v13 << 3) + 136) != v14) {
                                            *(uint32_u *)local_f2 = 0xffffffff;
                                            *(uint32_u *)&local_100[8] = v14;
                                            *(uint32_u *)&local_f2[6] = v3;
                                            *(uint16_u *)&local_f2[4] = 0xffff;
                                            sub_144dbd700(a1, 0, v9, local_f2, 285);
                                            v107 = a1->f0x12190_32;
                                            v108 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v9->f0x12_16 << 3) - 8);
                                            sub_144dbe170(local_f2, local_100, v9);
                                            v109 = *(uint16_u *)&local_100[2];
                                            if (v109 >= 32) {
                                                v110 = *(uint16_u *)local_100;
                                                v111 = (uint32_t)v109 & 0xf;
                                                v112 = (uint32_t)*(uint16_u *)&local_100[4] >> 12;
                                                v113 = v110 & 0xf;
                                                v114 = v110 >> 5;
                                                v115 = v111 + v113;
                                                v116 = ((uint32_t)v109 >> 5) + v114;
                                                v117 = v112 - v111;
                                                v118 = v113;
                                                v119 = (void *)v108 + ((uint64_t)(v107 * v108->f0x80_16) << 3) + ((uint64_t)(v114 * v112 + v113) << 3) + 132;
                                                v120 = (uint16_t)(v110 >> 5);
                                                do {
                                                    v121 = *(uint32_u *)&local_100[8];
                                                    v122 = v118 + 1;
                                                    v119->f0x0_32 = 0x1000001d;
                                                    v119->f0x4_32 = v121;
                                                    v123 = v122 == v115;
                                                    v124 = v120 + v123;
                                                    v118 = v123 ? v113 : v122;
                                                    v119 = (void *)v119 + ((uint64_t)(v123 ? v117 : 0) << 3) + 8;
                                                    v120 = v124;
                                                } while (v120 != v116);
                                            }
                                            v3 = *(uint32_u *)&local_f2[6];
                                            v5 = *(uint64_u *)&local_a6[14];
                                            goto L_b13;
                                        }
                                        *(uint32_u *)local_100 = 0xffffffff;
                                        *(uint16_u *)&local_100[4] = 0xffff;
                                    }
                                    sub_144dbd6c0(a1, 0, v9, local_100, 285, 0);
                                    v5 = *(uint64_u *)&local_a6[14];
                                }
                            L_b13:
                                v2 = *(uint32_u *)&local_dc[40];
                            }
                        }
                    }
                }
                v7 = v7 + 1;
                if (v7 == v5) break;
            }
        }
        v4 = (uint8_t)v5 > 31 ? v6 : v6 & (shl32(1, (uint8_t)v5) - 1);
    }
    if (((uint8_t)v3 | (uint8_t)v2) == 1) {
        v125 = (struct s_1450a5eb0_44 *)a1->f0x12680_64;
        if (v125 == NULL) {
            v3 = 0;
            v126 = 0;
        } else {
            v127 = (struct s_1450a5eb0_45 *)v125->f0x8_64;
            v128 = v127->f0x3f_8;
            v129 = (uint8_t)v2 & ((v128 == 118) | (v128 == 20));
            v126 = (v2 & 0xffffffffffffff00) | v129;
            if ((v129 | (uint8_t)v3) != 1) {
                v3 = 0;
                v126 = 0;
            } else {
                *(uint16_u *)&local_dc[52] = v125->f0x1c_16;
                *(uint32_u *)&local_dc[48] = v125->f0x18_32;
                if ((uint16_t)((uint32_t)v127->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    a1->f0x121a4_8 = 1;
                    v130 = *(uint16_u *)&local_dc[52];
                    *(uint32_u *)local_100 = *(uint32_u *)&local_dc[48];
                    *(uint16_u *)&local_100[4] = v130;
                    sub_144dbce00(a1, 0, v127, local_100, 286);
                }
            }
        }
    } else {
        v3 = 0;
        v126 = 0;
    }
    v131 = v4 != 0;
    if (!v131) {
        if ((uint8_t)v3 == 0 && (uint8_t)v126 == 0) {
            return;
        }
    }
    v132 = (void *)a1->f0x127c8_64;
    v133 = (void *)a1 + 0x12780;
    if (v132 == NULL) {
        sub_140188430(v133);
        v132 = (void *)a1->f0x127c8_64;
    }
    sub_144e34010(v133);
    *(uint32_u *)&local_dc[40] = v126;
    *(uint32_u *)&local_f2[6] = v3;
    v134 = (uint8_t)v3 | (uint8_t)v126;
    v135 = v134 + popcnt32(v4) > 2;
    if (v135) {
        VCALL(v132, 101)(v132, 2, 1);
    }
    v136 = ((uint32_t)v5 != 0) & v131;
    if (v136 == 1) {
        v137 = 0;
        do {
            if ((v4 >> ((uint32_t)v137 & 0x1f)) & 1) {
                v138 = *(ptr_u *)((void *)a1 + (v137 << 3) + 0x12640);
                v139 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)*(uint16_u *)(v138->f0x8_64 + 18) << 3) - 8);
                VCALL(v132, 52)(v132, v138->f0x20_64, (void *)v139 + ((uint32_t)((uint64_t)v139->f0x80_16 * 3) << 5) + 132, 0, 0);
            }
            v137 = v137 + 1;
        } while (v5 != v137);
    }
    v140 = v134 != 0;
    if (v140) {
        v141 = (struct s_1450a5eb0_44 *)a1->f0x12680_64;
        v142 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)*(uint16_u *)(v141->f0x8_64 + 18) << 3) - 8);
        v143 = *(uint8_t *)((void *)v142 + ((uint32_t)((uint64_t)v142->f0x80_16 * 3) << 5) + 136);
        VCALL(v132, 51)(v132, v141->f0x20_64, *(uint8_t *)&local_f2[6] + ((uint64_t)*(uint8_t *)&local_dc[40] << 1), v143, v143, 0, 0);
    }
    if (v135) {
        VCALL(v132, 101)(v132, 2, 0);
    }
    if (v136 != 0) {
        v144 = 0;
        do {
            if ((v4 >> ((uint32_t)v144 & 0x1f)) & 1) {
                v145 = *(ptr_u *)((void *)a1 + (v144 << 3) + 0x12640);
                v146 = (struct s_144da9c70_2 *)v145->f0x8_64;
                *(uint16_u *)&local_88[4] = v145->f0x1c_16;
                *(uint32_u *)local_88 = v145->f0x18_32;
                *(uint32_u *)local_80 = v145->f0x18_32;
                *(uint16_u *)&local_80[4] = v145->f0x1c_16;
                sub_144da9b00(a1->f0x12190_32, a1->f0x12194_32, v146, local_80, 270);
                sub_144dbe2f0(a1, v146, local_88, 270);
            }
            v144 = v144 + 1;
        } while (v5 != v144);
    }
    if (v140) {
        v147 = (struct s_1450a5eb0_44 *)a1->f0x12680_64;
        v148 = (struct s_1450a5eb0_45 *)v147->f0x8_64;
        *(uint16_u *)&local_50[4] = v147->f0x1c_16;
        *(uint32_u *)local_50 = v147->f0x18_32;
        *(uint32_u *)local_48 = v147->f0x18_32;
        *(uint16_u *)&local_48[4] = v147->f0x1c_16;
        sub_144da9b00(a1->f0x12190_32, a1->f0x12194_32, v148, local_48, 271);
        sub_144dbe2f0(a1, v148, local_50, 271);
    }
    return;
}
