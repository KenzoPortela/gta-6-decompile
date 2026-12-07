#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a885c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/network/network_141bc5a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a885c0(struct s_142a885c0_0 *a1, struct s_142a885c0_1 *a2)
{
    uint32_t v1, v8, v15;
    void *v2, *v7, *v14, *v20, *v21, *v22, *v26;
    uint64_t v3, v6, v9, v10, v11, v13, v16, v18, v19, v24, v25;
    uint16_t v4, v23, v30;
    struct s_142a885c0_32 *v5, *v12, *v17, *v31;
    int32_t v27, v29;
    bool v28;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a2->f0x10_16 != 0) {
        v1 = 0;
        do {
            v2 = (void *)a2->f0x8_64;
            v3 = v1;
            v4 = a1->f0x358_16;
            v5 = (struct s_142a885c0_32 *)a1->f0x350_64;
            v6 = v3 * 3;
            v7 = v2 + v3 * 24;
            v8 = *(uint32_u *)v7;
            if (a1->f0x348_8 == 0) {
                if (v4 != 0) {
                    v9 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
                    v10 = 0;
                    do {
                        if (*(uint32_u *)((void *)v5 + v10) == v8) goto continue_b28;
                        v10 = v10 + 24;
                    } while (v9 != v10);
                }
            } else if (v4 != 0) {
                v11 = v4;
                v12 = v5;
                do {
                    v13 = v11 >> 1;
                    v14 = (void *)v12 + ((v13 + (v11 & 0xfffffffffffffffe)) << 3);
                    v15 = *(uint32_u *)v14;
                    v11 = v15 >= v8 ? v13 : ~v13 + v11;
                    v12 = (struct s_142a885c0_32 *)(v15 < v8 ? (uint64_t)v14 + 24 : (uint64_t)v12);
                } while ((int64_t)v11 > 0);
                if ((uint64_t)v12 != (uint64_t)v5 + (uint64_t)v4 * 24 && v12->f0x0_32 == v8) goto continue_b28;
            }
            a1->f0x348_8 = 0;
            if (v4 != a1->f0x35a_16) {
                v16 = v4;
            } else {
                local_50 = v6;
                local_48 = (uint64_t)v2;
                local_58 = v4;
                v17 = (struct s_142a885c0_32 *)sub_144d9c140(8, (((uint64_t)v4 << 3) + 128) * 3);
                if (v4 != 0) {
                    v18 = (uint64_t)v4 * 24;
                    v19 = 0;
                    do {
                        v20 = (void *)v17 + v19;
                        if (__builtin_expect(!!(v20 != NULL), 0)) {
                            v21 = (void *)v5 + v19;
                            *(uint64_u *)(v20 + 16) = *(uint64_u *)(v21 + 16);
                            *(uint128_u *)v20 = *(uint128_u *)v21;
                        }
                        v19 = v19 + 24;
                    } while (v18 != v19);
                }
                v22 = (void *)v17 + (uint64_t)v4 * 24;
                if (v17 != NULL) {
                    *(uint32_u *)v22 = 0;
                    sub_140438820(v22 + 8);
                }
                *(uint32_u *)(v22 + 24) = 0;
                sub_140438820(v22 + 32);
                *(uint32_u *)(v22 + 48) = 0;
                sub_140438820(v22 + 56);
                *(uint32_u *)(v22 + 72) = 0;
                sub_140438820(v22 + 80);
                *(uint32_u *)(v22 + 96) = 0;
                sub_140438820(v22 + 104);
                *(uint32_u *)(v22 + 120) = 0;
                sub_140438820(v22 + 128);
                *(uint32_u *)(v22 + 144) = 0;
                sub_140438820(v22 + 152);
                *(uint32_u *)(v22 + 168) = 0;
                sub_140438820(v22 + 176);
                *(uint32_u *)(v22 + 192) = 0;
                sub_140438820(v22 + 200);
                *(uint32_u *)(v22 + 216) = 0;
                sub_140438820(v22 + 224);
                *(uint32_u *)(v22 + 240) = 0;
                sub_140438820(v22 + 248);
                *(uint32_u *)(v22 + 264) = 0;
                sub_140438820(v22 + 272);
                *(uint32_u *)(v22 + 288) = 0;
                sub_140438820(v22 + 296);
                *(uint32_u *)(v22 + 312) = 0;
                sub_140438820(v22 + 320);
                *(uint32_u *)(v22 + 336) = 0;
                sub_140438820(v22 + 344);
                *(uint32_u *)(v22 + 360) = 0;
                sub_140438820(v22 + 368);
                v23 = a1->f0x35a_16;
                if (v23 != 0) {
                    v24 = (uint64_t)((uint32_t)v23 << 3) * 3;
                    v25 = 0;
                    do {
                        sub_140164010(*(uint64_u *)((void *)v5 + v25 + 8));
                        v25 = v25 + 24;
                    } while (v24 != v25);
                }
                if (v5 != NULL) {
                    sub_144d9c130(v5);
                }
                a1->f0x35a_16 = v4 + 16;
                a1->f0x350_64 = (uint64_t)v17;
                v16 = a1->f0x358_16;
                v5 = v17;
            }
            a1->f0x358_16 = v16 + 1;
            v26 = (void *)v5 + (uint64_t)(uint16_t)v16 * 24;
            *(uint32_u *)v26 = v8;
            *(uint128_u *)(v26 + 8) = *(uint128_u *)(v7 + 8);
        continue_b28:
            v27 = v1 + 1;
            v28 = v27 >= a2->f0x10_16;
            v29 = v28 ? 0 : v27;
            a2 = v28 ? NULL : a2;
            v1 = v29;
        } while (((a2 != NULL) | (v1 != 0)) != 0);
    }
    if (a1->f0x348_8 == 0) {
        v30 = a1->f0x358_16;
        if (v30 != 0) {
            v31 = (struct s_142a885c0_32 *)a1->f0x350_64;
            sub_142a88920(v31, (void *)v31 + (uint64_t)v30 * 24, v30);
        }
        a1->f0x348_8 = 1;
    }
    return;
}

void sub_142a88920(struct s_142a88920_0 *a1, struct s_142a88920_0 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v10, v12, v15, v17, v18, v20, v21, v22, v27, v29, v30, v32, v34, v37, v39,
        v41, v42, v45, v47, v51, v53, v54, v56, v58, v64, v66, v69, v71, v74, v76, v80, v82, v85, v87,
        v88, v89, v98, v100, v106, v108, v110, v112, v113, v115, v118, v120, v123, v125, v128, v130, v132,
        v133, v138, v143, v146, v147, v155, v161, v166, v172, v179, v180;
    struct s_142a88920_0 *v2, *v7, *v13, *v92, *v93, *v94, *v95, *v101, *v104, *v116, *v126, *v156, *v177,
        *v178, *v184, *v185;
    void *v3, *v11, *v14, *v16, *v19, *v23, *v26, *v28, *v31, *v33, *v35, *v36, *v38, *v43, *v46, *v48,
        *v49, *v50, *v52, *v55, *v57, *v59, *v60, *v63, *v65, *v67, *v68, *v70, *v72, *v73, *v75, *v77,
        *v81, *v83, *v84, *v86, *v90, *v91, *v99, *v105, *v107, *v109, *v111, *v114, *v117, *v119, *v121,
        *v122, *v124, *v127, *v129, *v131, *v134, *v136, *v139, *v142, *v148, *v149, *v151, *v152, *v153,
        *v154, *v159, *v168, *v169, *v170, *v171, *v174, *v175, *v176, *v183;
    uint32_t v8, v9, v24, v25, v40, v44, v61, v62, v78, v79, v96, v97, v102, v103, v140, v141, v157, v158,
        v181, v182;
    int64_t v135, v137, v144, v145, v150, v160, v162, v163, v164, v165, v167, v173;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 791), 0)) {
        if (__builtin_expect(!!((int64_t)a3 >= 1), 1)) {
            v2 = a2;
            do {
                local_60 = (uint64_t)a2;
                v3 = (void *)v2 - 24;
                local_58 = a3;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1;
                v6 = v5 * 3;
                v7 = (void *)a1 + v5 * 24;
                if ((int64_t)v4 < 961) {
                    v8 = v7->f0x0_32;
                    if (v8 >= a1->f0x0_32) {
                        v9 = v8;
                    } else {
                        v10 = v7->f0x10_64;
                        v11 = (void *)v7->f0x8_64;
                        v12 = v7->f0x0_64;
                        local_68 = v10;
                        v7->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v7 = *(uint128_u *)a1;
                        a1->f0x0_64 = v12;
                        a1->f0x8_64 = (uint64_t)v11;
                        a1->f0x10_64 = v10;
                        sub_140164010(v11);
                        v9 = v7->f0x0_32;
                    }
                    if (*(uint32_u *)v3 >= v9) {
                        v13 = v7;
                    } else {
                        v14 = (void *)v2 - 8;
                        v15 = *(uint64_u *)v14;
                        v16 = *(ptr_u *)((void *)v2 - 16);
                        v17 = *(uint64_u *)v3;
                        local_68 = v15;
                        *(uint64_u *)v14 = v7->f0x10_64;
                        v7->f0x0_64 = v17;
                        *(uint128_u *)v3 = *(uint128_u *)v7;
                        v7->f0x8_64 = (uint64_t)v16;
                        v7->f0x10_64 = v15;
                        sub_140164010(v16);
                        if (v7->f0x0_32 >= a1->f0x0_32) {
                            v13 = v7;
                        } else {
                            v18 = v7->f0x10_64;
                            v19 = (void *)v7->f0x8_64;
                            v20 = v7->f0x0_64;
                            local_68 = v18;
                            v7->f0x10_64 = a1->f0x10_64;
                            *(uint128_u *)v7 = *(uint128_u *)a1;
                            a1->f0x0_64 = v20;
                            a1->f0x8_64 = (uint64_t)v19;
                            a1->f0x10_64 = v18;
                            sub_140164010(v19);
                            v13 = v7;
                        }
                    }
                } else {
                    v21 = ((v4 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v22 = v21 * 24;
                    v23 = (void *)a1 + v22;
                    v24 = *(uint32_u *)v23;
                    if (v24 >= a1->f0x0_32) {
                        v25 = v24;
                    } else {
                        v26 = v23 + 16;
                        v27 = *(uint64_u *)v26;
                        v28 = *(ptr_u *)(v23 + 8);
                        v29 = *(uint64_u *)v23;
                        local_68 = v27;
                        *(uint64_u *)v26 = a1->f0x10_64;
                        *(uint128_u *)v23 = *(uint128_u *)a1;
                        a1->f0x0_64 = v29;
                        a1->f0x8_64 = (uint64_t)v28;
                        a1->f0x10_64 = v27;
                        sub_140164010(v28);
                        v25 = *(uint32_u *)v23;
                    }
                    local_48 = v6;
                    v30 = v21 * 48 + (uint64_t)a1;
                    if (*(uint32_u *)v30 < v25) {
                        v31 = (void *)(v30 + 16);
                        v32 = *(uint64_u *)v31;
                        v33 = *(ptr_u *)(v30 + 8);
                        v34 = *(uint64_u *)v30;
                        local_68 = v32;
                        v35 = v23 + 16;
                        *(uint64_u *)v31 = *(uint64_u *)v35;
                        *(uint64_u *)v23 = v34;
                        *(uint128_u *)v30 = *(uint128_u *)v23;
                        v36 = v23 + 8;
                        *(ptr_u *)v36 = v33;
                        *(uint64_u *)v35 = v32;
                        sub_140164010(v33);
                        if (*(uint32_u *)v23 < a1->f0x0_32) {
                            v37 = *(uint64_u *)v35;
                            v38 = *(ptr_u *)v36;
                            v39 = *(uint64_u *)v23;
                            local_68 = v37;
                            *(uint64_u *)v35 = a1->f0x10_64;
                            *(uint128_u *)v23 = *(uint128_u *)a1;
                            a1->f0x0_64 = v39;
                            a1->f0x8_64 = (uint64_t)v38;
                            a1->f0x10_64 = v37;
                            sub_140164010(v38);
                        }
                    }
                    v40 = v7->f0x0_32;
                    v41 = (-v21 << 1) - v21;
                    v42 = v41 << 3;
                    v43 = (void *)v7 + v42;
                    local_50 = v41;
                    if (v40 >= *(uint32_u *)v43) {
                        v44 = v40;
                    } else {
                        v46 = (void *)v7->f0x8_64;
                        v45 = v7->f0x10_64;
                        v47 = v7->f0x0_64;
                        local_68 = v45;
                        v48 = v43 + 16;
                        v7->f0x10_64 = *(uint64_u *)v48;
                        *(uint128_u *)v7 = *(uint128_u *)v43;
                        *(uint64_u *)v43 = v47;
                        *(ptr_u *)(v43 + 8) = v46;
                        *(uint64_u *)v48 = v45;
                        sub_140164010(v46);
                        v44 = v7->f0x0_32;
                    }
                    v49 = (void *)v7 + v22;
                    if (*(uint32_u *)v49 < v44) {
                        v50 = v49 + 16;
                        v51 = *(uint64_u *)v50;
                        v52 = *(ptr_u *)(v49 + 8);
                        v53 = *(uint64_u *)v49;
                        local_68 = v51;
                        *(uint64_u *)v50 = v7->f0x10_64;
                        *(uint128_u *)v49 = *(uint128_u *)v7;
                        v7->f0x0_64 = v53;
                        v7->f0x8_64 = (uint64_t)v52;
                        v7->f0x10_64 = v51;
                        sub_140164010(v52);
                        if (v7->f0x0_32 < *(uint32_u *)v43) {
                            v55 = (void *)v7->f0x8_64;
                            v54 = v7->f0x10_64;
                            v56 = v7->f0x0_64;
                            local_68 = v54;
                            v57 = v43 + 16;
                            v7->f0x10_64 = *(uint64_u *)v57;
                            *(uint128_u *)v7 = *(uint128_u *)v43;
                            *(uint64_u *)v43 = v56;
                            *(ptr_u *)(v43 + 8) = v55;
                            *(uint64_u *)v57 = v54;
                            sub_140164010(v55);
                        }
                    }
                    v58 = v21 << 1;
                    v59 = v3 + v42;
                    v60 = v3 + (((-v58 << 1) - v58) << 3);
                    v61 = *(uint32_u *)v59;
                    if (v61 >= *(uint32_u *)v60) {
                        v62 = v61;
                    } else {
                        v63 = v59 + 16;
                        v64 = *(uint64_u *)v63;
                        v65 = *(ptr_u *)(v59 + 8);
                        v66 = *(uint64_u *)v59;
                        local_68 = v64;
                        v67 = v60 + 16;
                        *(uint64_u *)v63 = *(uint64_u *)v67;
                        *(uint128_u *)v59 = *(uint128_u *)v60;
                        *(uint64_u *)v60 = v66;
                        *(ptr_u *)(v60 + 8) = v65;
                        *(uint64_u *)v67 = v64;
                        sub_140164010(v65);
                        v62 = *(uint32_u *)v59;
                    }
                    if (*(uint32_u *)v3 < v62) {
                        v68 = (void *)v2 - 8;
                        v69 = *(uint64_u *)v68;
                        v70 = *(ptr_u *)((void *)v2 - 16);
                        v71 = *(uint64_u *)v3;
                        local_68 = v69;
                        v72 = v59 + 16;
                        *(uint64_u *)v68 = *(uint64_u *)v72;
                        *(uint128_u *)v3 = *(uint128_u *)v59;
                        *(uint64_u *)v59 = v71;
                        v73 = v59 + 8;
                        *(ptr_u *)v73 = v70;
                        *(uint64_u *)v72 = v69;
                        sub_140164010(v70);
                        if (*(uint32_u *)v59 < *(uint32_u *)v60) {
                            v74 = *(uint64_u *)v72;
                            v75 = *(ptr_u *)v73;
                            v76 = *(uint64_u *)v59;
                            local_68 = v74;
                            v77 = v60 + 16;
                            *(uint64_u *)v72 = *(uint64_u *)v77;
                            *(uint128_u *)v59 = *(uint128_u *)v60;
                            *(uint64_u *)v60 = v76;
                            *(ptr_u *)(v60 + 8) = v75;
                            *(uint64_u *)v77 = v74;
                            sub_140164010(v75);
                        }
                    }
                    v78 = v7->f0x0_32;
                    if (v78 >= *(uint32_u *)v23) {
                        v79 = v78;
                    } else {
                        v81 = (void *)v7->f0x8_64;
                        v80 = v7->f0x10_64;
                        v82 = v7->f0x0_64;
                        local_68 = v80;
                        v83 = v23 + 16;
                        v7->f0x10_64 = *(uint64_u *)v83;
                        *(uint128_u *)v7 = *(uint128_u *)v23;
                        *(uint64_u *)v23 = v82;
                        *(ptr_u *)(v23 + 8) = v81;
                        *(uint64_u *)v83 = v80;
                        sub_140164010(v81);
                        v79 = v7->f0x0_32;
                    }
                    if (*(uint32_u *)v59 >= v79) {
                        v13 = v7;
                    } else {
                        v84 = v59 + 16;
                        v85 = *(uint64_u *)v84;
                        v86 = *(ptr_u *)(v59 + 8);
                        v87 = *(uint64_u *)v59;
                        local_68 = v85;
                        *(uint64_u *)v84 = v7->f0x10_64;
                        *(uint128_u *)v59 = *(uint128_u *)v7;
                        v7->f0x0_64 = v87;
                        v7->f0x8_64 = (uint64_t)v86;
                        v7->f0x10_64 = v85;
                        sub_140164010(v86);
                        if (v7->f0x0_32 >= *(uint32_u *)v23) {
                            v13 = v7;
                        } else {
                            v88 = v7->f0x10_64;
                            v89 = v7->f0x0_64;
                            v90 = (void *)v7->f0x8_64;
                            local_68 = v88;
                            v91 = v23 + 16;
                            v7->f0x10_64 = *(uint64_u *)v91;
                            *(uint128_u *)v7 = *(uint128_u *)v23;
                            *(uint64_u *)v23 = v89;
                            *(ptr_u *)(v23 + 8) = v90;
                            *(uint64_u *)v91 = v88;
                            sub_140164010(v90);
                            v13 = v7;
                        }
                    }
                }
                while ((uint64_t)v13 > (uint64_t)a1) {
                    v92 = (void *)v13 - 24;
                    if (v13->f0x0_32 != v92->f0x0_32) break;
                    v13 = v92;
                }
                v93 = (void *)v7 + 24;
                while ((uint64_t)v93 < (uint64_t)v2) {
                    if (v13->f0x0_32 != v93->f0x0_32) break;
                    v93 = (void *)v93 + 24;
                }
                v94 = v93;
                v95 = v13;
                for (;;) {
                    if ((uint64_t)v93 < (uint64_t)v2) {
                        v96 = v13->f0x0_32;
                        v97 = v93->f0x0_32;
                        if (v96 >= v97) {
                            if (v96 > v97) goto L_142a88ee9;
                            if (v93 != v94) {
                                v98 = v94->f0x10_64;
                                v99 = (void *)v94->f0x8_64;
                                v100 = v94->f0x0_64;
                                local_68 = v98;
                                *(uint128_u *)v94 = *(uint128_u *)v93;
                                v94->f0x10_64 = v93->f0x10_64;
                                v93->f0x0_64 = v100;
                                v93->f0x8_64 = (uint64_t)v99;
                                v93->f0x10_64 = v98;
                                sub_140164010(v99);
                            }
                            v94 = (void *)v94 + 24;
                        }
                        v93 = (void *)v93 + 24;
                        continue;
                    }
                L_142a88ee9:
                    if ((uint64_t)v95 <= (uint64_t)a1) {
                        v101 = v95;
                    } else {
                        do {
                            v102 = v13->f0x0_32;
                            v101 = (void *)v95 - 24;
                            v103 = v101->f0x0_32;
                            if (v103 >= v102) {
                                if (v103 > v102) {
                                    v101 = v95;
                                    goto L_b63;
                                }
                                v104 = (void *)v13 - 24;
                                if (v95 == v13) {
                                    v13 = v104;
                                } else {
                                    v105 = (void *)v13 - 8;
                                    v106 = *(uint64_u *)v105;
                                    v107 = *(ptr_u *)((void *)v13 - 16);
                                    v108 = v104->f0x0_64;
                                    local_68 = v106;
                                    v109 = (void *)v95 - 8;
                                    *(uint64_u *)v105 = *(uint64_u *)v109;
                                    *(uint128_u *)v104 = *(uint128_u *)v101;
                                    v101->f0x0_64 = v108;
                                    *(ptr_u *)((void *)v95 - 16) = v107;
                                    *(uint64_u *)v109 = v106;
                                    sub_140164010(v107);
                                    v13 = v104;
                                }
                            }
                            v95 = v101;
                        } while ((uint64_t)v95 > (uint64_t)a1);
                    }
                L_b63:
                    if (v93 == v2 && v101 == a1) break;
                    if (v101 == a1) {
                        if (v94 != v93) {
                            v110 = v13->f0x10_64;
                            v111 = (void *)v13->f0x8_64;
                            v112 = v13->f0x0_64;
                            local_68 = v110;
                            *(uint128_u *)v13 = *(uint128_u *)v94;
                            v13->f0x10_64 = v94->f0x10_64;
                            v94->f0x0_64 = v112;
                            v94->f0x8_64 = (uint64_t)v111;
                            v94->f0x10_64 = v110;
                            sub_140164010(v111);
                        }
                        v113 = v13->f0x10_64;
                        v114 = (void *)v13->f0x8_64;
                        v115 = v13->f0x0_64;
                        v94 = (void *)v94 + 24;
                        local_68 = v113;
                        *(uint128_u *)v13 = *(uint128_u *)v93;
                        v13->f0x10_64 = v93->f0x10_64;
                        v93->f0x0_64 = v115;
                        v93->f0x8_64 = (uint64_t)v114;
                        v93->f0x10_64 = v113;
                        sub_140164010(v114);
                        v93 = (void *)v93 + 24;
                        v13 = (void *)v13 + 24;
                        v95 = a1;
                    } else {
                        v95 = (void *)v101 - 24;
                        if (v93 == v2) {
                            v116 = (void *)v13 - 24;
                            if (v101 != v13) {
                                v117 = (void *)v101 - 8;
                                v118 = *(uint64_u *)v117;
                                v119 = *(ptr_u *)((void *)v101 - 16);
                                v120 = v95->f0x0_64;
                                local_68 = v118;
                                v121 = (void *)v13 - 8;
                                *(uint64_u *)v117 = *(uint64_u *)v121;
                                *(uint128_u *)v95 = *(uint128_u *)v116;
                                v116->f0x0_64 = v120;
                                *(ptr_u *)((void *)v13 - 16) = v119;
                                *(uint64_u *)v121 = v118;
                                sub_140164010(v119);
                            }
                            v122 = (void *)v13 - 8;
                            v123 = *(uint64_u *)v122;
                            v124 = *(ptr_u *)((void *)v13 - 16);
                            v125 = v116->f0x0_64;
                            v126 = (void *)v94 - 24;
                            local_68 = v123;
                            v127 = (void *)v94 - 8;
                            *(uint64_u *)v122 = *(uint64_u *)v127;
                            v126->f0x0_64 = v125;
                            *(uint128_u *)v116 = *(uint128_u *)v126;
                            *(ptr_u *)((void *)v94 - 16) = v124;
                            *(uint64_u *)v127 = v123;
                            sub_140164010(v124);
                            v13 = v116;
                            v94 = v126;
                        } else {
                            v128 = v93->f0x10_64;
                            v129 = (void *)v93->f0x8_64;
                            v130 = v93->f0x0_64;
                            local_68 = v128;
                            v131 = (void *)v101 - 8;
                            v93->f0x10_64 = *(uint64_u *)v131;
                            v95->f0x0_64 = v130;
                            *(uint128_u *)v93 = *(uint128_u *)v95;
                            *(ptr_u *)((void *)v101 - 16) = v129;
                            *(uint64_u *)v131 = v128;
                            sub_140164010(v129);
                            v93 = (void *)v93 + 24;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v13 - (uint64_t)a1) >= (int64_t)((uint64_t)a2 - (uint64_t)v94)) {
                    sub_142a88920(v94, v2, a3);
                    a2 = v13;
                    v2 = v13;
                } else {
                    sub_142a88920(a1, v13, a3);
                    a2 = v2;
                    a1 = v94;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if (__builtin_expect(!!((int64_t)v1 < 792), 1)) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        v132 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v133 = v132 - 1;
        local_58 = v133;
        v134 = (void *)a1 + v133 * 24;
        v135 = v133 >> 1;
        local_60 = (uint64_t)v134;
        v136 = (void *)a1 + ((v135 + (v133 & 0xfffffffffffffffe)) << 3);
        v137 = v132 >> 1;
        for (;;) {
            v138 = v137 - 1;
            v139 = (void *)a1 + v138 * 24;
            v140 = *(uint32_u *)v139;
            v141 = *(uint32_u *)(v139 + 4);
            v142 = *(ptr_u *)(v139 + 8);
            v143 = *(uint64_u *)(v139 + 16);
            local_68 = v143;
            if (v137 > v135) {
                v144 = v138;
            } else {
                v145 = v138;
                do {
                    v146 = v145 << 1;
                    v147 = v146 + 2;
                    v144 = v146 + 1;
                    if (*(uint32_u *)((void *)a1 + v147 * 24) >= *(uint32_u *)((void *)a1 + v144 * 24)) {
                        v144 = v147;
                    }
                    v148 = (void *)a1 + v144 * 24;
                    v149 = (void *)a1 + v145 * 24;
                    *(uint64_u *)(v149 + 16) = *(uint64_u *)(v148 + 16);
                    *(uint128_u *)v149 = *(uint128_u *)v148;
                    v145 = v144;
                } while (v145 < v135);
            }
            if (((uint8_t)v132 & 1) == 0 && v144 == v135) {
                *(uint64_u *)(v136 + 16) = *(uint64_u *)(v134 + 16);
                *(uint128_u *)v136 = *(uint128_u *)v134;
                v144 = v133;
            }
            if (v144 >= v137) {
                for (;;) {
                    v150 = (v144 - 1) >> 1;
                    v151 = (void *)a1 + v150 * 24;
                    if (*(uint32_u *)v151 >= v140) break;
                    v152 = (void *)a1 + v144 * 24;
                    *(uint64_u *)(v152 + 16) = *(uint64_u *)(v151 + 16);
                    *(uint128_u *)v152 = *(uint128_u *)v151;
                    if (v150 < v137) {
                        v144 = v150;
                        break;
                    }
                    v144 = v150;
                }
            }
            v153 = (void *)a1 + v144 * 24;
            *(uint32_u *)v153 = v140;
            *(uint32_u *)(v153 + 4) = v141;
            *(ptr_u *)(v153 + 8) = v142;
            *(uint64_u *)(v153 + 16) = v143;
            sub_140164010(v142);
            if (v137 > 1) {
                v137 = v138;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
            return;
        }
        for (;;) {
            v154 = (void *)a2 - 8;
            v155 = *(uint64_u *)v154;
            v156 = (void *)a2 - 24;
            v157 = v156->f0x0_32;
            v158 = *(uint32_u *)((void *)a2 - 20);
            v159 = *(ptr_u *)((void *)a2 - 16);
            local_68 = v155;
            *(uint64_u *)v154 = a1->f0x10_64;
            *(uint128_u *)v156 = *(uint128_u *)a1;
            v160 = (uint64_t)v156 - (uint64_t)a1;
            v161 = (v160 >> 3) * -6148914691236517205;
            v162 = v161 - 1;
            v163 = v162 >> 1;
            if (v163 < 1) {
                v164 = 0;
            } else {
                v165 = 0;
                do {
                    v166 = v165 << 1;
                    v167 = v166 + 2;
                    v164 = v166 + 1;
                    if (*(uint32_u *)((void *)a1 + v167 * 24) >= *(uint32_u *)((void *)a1 + v164 * 24)) {
                        v164 = v167;
                    }
                    v168 = (void *)a1 + v164 * 24;
                    v169 = (void *)a1 + v165 * 24;
                    *(uint64_u *)(v169 + 16) = *(uint64_u *)(v168 + 16);
                    *(uint128_u *)v169 = *(uint128_u *)v168;
                    v165 = v164;
                } while (v165 < v163);
            }
            if (((uint8_t)v161 & 1) == 0 && v164 == v163) {
                v170 = (void *)a1 + v162 * 24;
                v171 = (void *)a1 + v163 * 24;
                *(uint64_u *)(v171 + 16) = *(uint64_u *)(v170 + 16);
                *(uint128_u *)v171 = *(uint128_u *)v170;
                v164 = v162;
            }
            if (v164 < 1) goto continue_b108;
            for (;;) {
                v172 = v164 - 1;
                v173 = v172 >> 1;
                v174 = (void *)a1 + ((v173 + (v172 & 0xfffffffffffffffe)) << 3);
                if (*(uint32_u *)v174 >= v157) break;
                v175 = (void *)a1 + v164 * 24;
                *(uint64_u *)(v175 + 16) = *(uint64_u *)(v174 + 16);
                *(uint128_u *)v175 = *(uint128_u *)v174;
                if (v172 <= 1) {
                    v164 = 0;
                    break;
                }
                v164 = v173;
            }
        continue_b108:
            v176 = (void *)a1 + v164 * 24;
            *(uint32_u *)v176 = v157;
            *(uint32_u *)(v176 + 4) = v158;
            *(ptr_u *)(v176 + 8) = v159;
            *(uint64_u *)(v176 + 16) = v155;
            sub_140164010(v159);
            if (v160 <= 24) {
                return;
            }
            a2 = v156;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v177 = (void *)a1 + 24;
    if (v177 == a2) {
        return;
    }
    v178 = v177;
    v179 = 0;
    do {
        v180 = v178->f0x10_64;
        v181 = v178->f0x0_32;
        v182 = v178->f0x4_32;
        v183 = (void *)v178->f0x8_64;
        local_68 = v180;
        if (v181 >= a1->f0x0_32) {
            if (__builtin_expect(!!(v181 >= *(uint32_u *)((void *)v178 - 24)), 1)) {
                v184 = v178;
            } else {
                v185 = v178;
                for (;;) {
                    v184 = (void *)v185 - 24;
                    v185->f0x10_64 = *(uint64_u *)((void *)v185 - 8);
                    *(uint128_u *)v185 = *(uint128_u *)v184;
                    if (v181 < *(uint32_u *)((void *)v185 - 48)) {
                        v185 = v184;
                    } else {
                        break;
                    }
                }
            }
        } else {
            memmove(v177, a1, v179 * 24 + 24);
            v184 = a1;
        }
        v184->f0x0_32 = v181;
        v184->f0x4_32 = v182;
        v184->f0x8_64 = (uint64_t)v183;
        v184->f0x10_64 = v180;
        sub_140164010(v183);
        v178 = (void *)v178 + 24;
        v179 = v179 + 1;
    } while (v178 != a2);
    return;
}

void sub_142a893f0(struct s_142a893f0_0 *a1, struct s_142a893f0_1 *a2)
{
    uint32_t v1, v2, v12;
    uint16_t v3, v13, v17, v26;
    bool v4, v24;
    struct s_142a893f0_32 *v5, *v6, *v9, *v27;
    uint64_t v7, v8, v10, v18, v19, v21;
    void *v11, *v14, *v15;
    int32_t v16, v20, v22, v23, v25;

    if (a2->f0x10_16 != 0) {
        v1 = 0;
        do {
            v2 = *(uint32_u *)(a2->f0x8_64 + (uint64_t)v1 * 24);
            v3 = a1->f0x358_16;
            v4 = a1->f0x348_8 == 0;
            if (__builtin_expect(!!(v4), 0)) {
                if (v3 == 0) goto continue_b21;
                v5 = (struct s_142a893f0_32 *)a1->f0x350_64;
                v6 = v5;
                v7 = 0;
                while (v6->f0x0_32 != v2) {
                    v7 = v7 + 1;
                    if (v3 == v7) goto continue_b21;
                    v6 = (void *)v6 + 24;
                }
            } else {
                if (v3 == 0) goto continue_b21;
                v5 = (struct s_142a893f0_32 *)a1->f0x350_64;
                v8 = v3;
                v9 = v5;
                do {
                    v10 = v8 >> 1;
                    v11 = (void *)v9 + ((v10 + (v8 & 0xfffffffffffffffe)) << 3);
                    v12 = *(uint32_u *)v11;
                    v8 = v12 >= v2 ? v10 : ~v10 + v8;
                    v9 = (struct s_142a893f0_32 *)(v12 < v2 ? (uint64_t)v11 + 24 : (uint64_t)v9);
                } while ((int64_t)v8 > 0);
                if ((uint64_t)v9 == (uint64_t)v5 + (uint64_t)v3 * 24 || v9->f0x0_32 != v2) goto continue_b21;
                v7 = ((uint64_t)v9 - (uint64_t)v5) / 24;
            }
            if ((int32_t)v7 < 0) goto continue_b21;
            if (v4) {
                v13 = v3 - 1;
                a1->f0x358_16 = v13;
                v14 = (void *)v5 + (uint64_t)v13 * 24;
                v15 = (void *)v5 + (uint64_t)(uint16_t)v7 * 24;
                *(uint64_u *)(v15 + 16) = *(uint64_u *)(v14 + 16);
                *(uint128_u *)v15 = *(uint128_u *)v14;
            } else {
                v16 = (uint32_t)v3 - 1;
                if (v16 <= (uint16_t)v7) {
                    v17 = v16;
                } else {
                    v18 = (uint16_t)v7;
                    v19 = (v18 << 3) + (v18 << 4);
                    do {
                        v20 = (uint32_t)v18 + 1;
                        v21 = a1->f0x350_64 + v19;
                        *(uint64_u *)(v21 + 16) = *(uint64_u *)(v21 + 40);
                        *(uint128_u *)v21 = *(uint128_u *)(v21 + 24);
                        v22 = (uint32_t)a1->f0x358_16 - 1;
                        v18 = (uint32_t)v20;
                        v19 = v19 + 24;
                    } while (v22 > v20);
                    v17 = v22;
                }
                a1->f0x358_16 = v17;
            }
        continue_b21:
            v23 = v1 + 1;
            v24 = v23 >= a2->f0x10_16;
            v25 = v24 ? 0 : v23;
            a2 = v24 ? NULL : a2;
            v1 = v25;
        } while (((a2 != NULL) | (v1 != 0)) != 0);
    }
    if (a1->f0x348_8 == 0) {
        v26 = a1->f0x358_16;
        if (v26 != 0) {
            v27 = (struct s_142a893f0_32 *)a1->f0x350_64;
            sub_142a88920(v27, (void *)v27 + (uint64_t)v26 * 24, v26);
        }
        a1->f0x348_8 = 1;
    }
    return;
}
