#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454aea80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/script/script_140c99570.h"
#include "americas/src/sub_story/game/script/script_140c995e0.h"
#include "americas/src/sub_story/game/script/script_140c99b00.h"
#include "americas/src/sub_story/game/audio/audio_1425ad550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1454aea80(struct s_1454aea80_0 *a1, struct s_1454aea80_0 *a2, int64_t a3)
{
    struct s_1454aea80_0 *v1, *v6, *v12, *v38, *v39, *v42, *v43, *v46, *v49, *v50, *v52, *v53, *v77, *v83,
        *v199;
    int64_t v2;
    void *v3, *v15, *v16, *v19, *v22, *v23, *v25, *v27, *v28, *v30, *v31, *v60, *v64, *v66, *v70, *v71,
        *v72, *v73, *v74, *v78, *v80, *v86, *v89, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100,
        *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v109, *v122, *v126, *v130, *v135, *v140, *v143,
        *v144, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157,
        *v158, *v160, *v173, *v177, *v181, *v186, *v191, *v192, *v193, *v197;
    uint64_t v4, v5, v9, v11, v13, v14, v21, v33, v51, v54, v61, v63, v68, v81, v82, v87, v90, v91, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v123, v124, v127, v128, v133, v134, v138, v141,
        v142, v164, v165, v166, v167, v168, v169, v170, v171, v172, v174, v175, v178, v179, v184, v185,
        v189, v198;
    uint32_t v7, v8, v17, v18, v20, v24, v29, v32, v34, v35, v36, v37, v40, v41, v44, v45, v47, v48, v59,
        v62, v67, v79, v85, v88, v108, v110, v111, v112, v125, v129, v131, v132, v137, v139, v159, v161,
        v162, v163, v176, v180, v182, v183, v188, v196;
    struct s_140c995e0_0 *v10;
    struct s_140c995e0_0 *v26;
    v256_t v55, v57, v58, v65, v69, v75, v76, v84, v190, v194, v195;
    struct s_1454aea80_32 *v56;
    uint128_t v136, v187;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[128];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint32_t local_118;
    uint8_t local_c0[16];
    uint8_t local_b0[32];
    uint128_t local_90;
    uint128_t local_80;

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 11088) {
        v1 = a2;
        for (;;) {
            local_220 = a3;
            if (a3 < 1) {
                sub_1426657d0(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 337) {
                    return;
                }
                for (;;) {
                    sub_1426659e0(a1, a2);
                    v2 = v2 - 336;
                    if (v2 <= 336) {
                        return;
                    }
                    a2 = (void *)a2 - 336;
                }
            }
            v3 = (void *)a2 - 336;
            local_210 = (uint64_t)v1;
            local_228 = (uint64_t)a2;
            local_230 = (uint64_t)v3;
            v4 = (uint64_t)v3 - (uint64_t)a1;
            v5 = ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4) * -3513665537849438403) >> 1) * 336;
            v6 = (void *)a1 + v5;
            if ((int64_t)v4 < 13441) {
                v7 = v6->f0xa0_32;
                if ((uint8_t)sub_140c99570(v7, a1->f0xa0_32) != 0) {
                    sub_140c995e0(v6, a1);
                    v8 = v6->f0xa0_32;
                } else {
                    v8 = v7;
                }
                v9 = sub_140c99570(*(uint32_u *)((void *)a2 - 176), v8);
                v10 = (struct s_140c995e0_0 *)local_230;
                if ((uint8_t)v9 == 0) goto L_b24;
                sub_140c995e0(v10, v6);
                v11 = sub_140c99570(v6->f0xa0_32, a1->f0xa0_32);
                v12 = a1;
            } else {
                v13 = ((v4 >> 4) * 0xcf3cf3cf3cf3cf3d + 1) >> 3;
                v14 = v13 * 336;
                v15 = (void *)a1 + v14;
                v16 = v15 + 160;
                v17 = *(uint32_u *)v16;
                if ((uint8_t)sub_140c99570(v17, a1->f0xa0_32) == 0) {
                    v18 = v17;
                } else {
                    sub_140c995e0(v15, a1);
                    v18 = *(uint32_u *)v16;
                }
                v19 = (void *)a1 + v13 * 672;
                if ((uint8_t)sub_140c99570(*(uint32_u *)(v19 + 160), v18) != 0) {
                    sub_140c995e0(v19, v15);
                    if ((uint8_t)sub_140c99570(*(uint32_u *)v16, a1->f0xa0_32) != 0) {
                        sub_140c995e0(v15, a1);
                    }
                }
                local_218 = (uint64_t)v15;
                v20 = v6->f0xa0_32;
                v21 = v13 * 0xfffffffffffffeb0;
                v22 = (void *)v6 + v21;
                v23 = v22 + 160;
                if ((uint8_t)sub_140c99570(v20, *(uint32_u *)v23) == 0) {
                    v24 = v20;
                } else {
                    sub_140c995e0(v6, v22);
                    v24 = v6->f0xa0_32;
                }
                v25 = (void *)v6 + v14;
                if ((uint8_t)sub_140c99570(*(uint32_u *)(v25 + 160), v24) != 0) {
                    sub_140c995e0(v25, v6);
                    if ((uint8_t)sub_140c99570(v6->f0xa0_32, *(uint32_u *)v23) != 0) {
                        sub_140c995e0(v6, v22);
                    }
                }
                v26 = (struct s_140c995e0_0 *)local_230;
                v27 = (void *)v26 + v21;
                v28 = v27 + 160;
                v29 = *(uint32_u *)v28;
                v30 = (void *)v26 + v13 * 0xfffffffffffffd60;
                v31 = v30 + 160;
                if ((uint8_t)sub_140c99570(v29, *(uint32_u *)v31) == 0) {
                    v32 = v29;
                } else {
                    sub_140c995e0(v27, v30);
                    v32 = *(uint32_u *)v28;
                }
                v33 = sub_140c99570(*(uint32_u *)(local_228 - 176), v32);
                v12 = (struct s_1454aea80_0 *)local_218;
                if ((uint8_t)v33 != 0) {
                    sub_140c995e0(v26, v27);
                    if ((uint8_t)sub_140c99570(*(uint32_u *)v28, *(uint32_u *)v31) != 0) {
                        sub_140c995e0(v27, v30);
                    }
                }
                v34 = v6->f0xa0_32;
                if ((uint8_t)sub_140c99570(v34, v12->f0xa0_32) == 0) {
                    v35 = v34;
                } else {
                    sub_140c995e0(v6, v12);
                    v35 = v6->f0xa0_32;
                }
                if ((uint8_t)sub_140c99570(*(uint32_u *)v28, v35) == 0) goto L_b24;
                sub_140c995e0(v27, v6);
                v11 = sub_140c99570(v6->f0xa0_32, v12->f0xa0_32);
            }
            if ((uint8_t)v11 != 0) {
                sub_140c995e0(v6, v12);
            }
        L_b24:
            while ((uint64_t)v6 > (uint64_t)a1) {
                v36 = *(uint32_u *)((void *)v6 - 176);
                v37 = v6->f0xa0_32;
                if ((uint8_t)sub_140c99570(v36, v37) != 0) break;
                v38 = (void *)v6 - 336;
                if ((uint8_t)sub_140c99570(v37, v36) != 0) break;
                v6 = v38;
            }
            v1 = (struct s_1454aea80_0 *)local_228;
            v39 = (void *)a1 + 336 + v5;
            while ((uint64_t)v39 < (uint64_t)v1) {
                v40 = v39->f0xa0_32;
                v41 = v6->f0xa0_32;
                if ((uint8_t)sub_140c99570(v40, v41) != 0) break;
                if ((uint8_t)sub_140c99570(v41, v40) != 0) break;
                v39 = (void *)v39 + 336;
            }
            v42 = v39;
            v43 = v6;
            for (;;) {
                if ((uint64_t)v39 < (uint64_t)v1) {
                    for (;;) {
                        v44 = v6->f0xa0_32;
                        v45 = v39->f0xa0_32;
                        if ((uint8_t)sub_140c99570(v44, v45) != 0) goto continue_b34;
                        if ((uint8_t)sub_140c99570(v45, v44) != 0) break;
                        if (v39 != v42) {
                            sub_140c995e0(v42, v39);
                        }
                        v42 = (void *)v42 + 336;
                    continue_b34:
                        v39 = (void *)v39 + 336;
                        if ((uint64_t)v39 >= local_228) break;
                    }
                }
                if ((uint64_t)v43 <= (uint64_t)a1) {
                    v46 = v43;
                } else {
                    do {
                        v47 = v6->f0xa0_32;
                        v46 = (void *)v43 - 336;
                        v48 = *(uint32_u *)((void *)v43 - 176);
                        if ((uint8_t)sub_140c99570(v48, v47) == 0) {
                            if ((uint8_t)sub_140c99570(v47, v48) != 0) {
                                v46 = v43;
                                goto L_b45;
                            }
                            v49 = (void *)v6 - 336;
                            if (v43 == v6) {
                                v6 = v49;
                            } else {
                                sub_140c995e0(v49, v46);
                                v6 = v49;
                            }
                        }
                        v43 = v46;
                    } while ((uint64_t)v43 > (uint64_t)a1);
                }
            L_b45:
                v1 = (struct s_1454aea80_0 *)local_228;
                if (v39 == v1 && v46 == a1) break;
                if (v46 == a1) {
                    if (v42 != v39) {
                        sub_140c995e0(v6, v42);
                    }
                    v42 = (void *)v42 + 336;
                    sub_140c995e0(v6, v39);
                    v39 = (void *)v39 + 336;
                    v6 = (void *)v6 + 336;
                    v43 = a1;
                } else {
                    v43 = (void *)v46 - 336;
                    if (v39 == v1) {
                        v50 = (void *)v6 - 336;
                        if (v46 != v6) {
                            sub_140c995e0(v43, v50);
                        }
                        v42 = (void *)v42 - 336;
                        sub_140c995e0(v50, v42);
                        v6 = v50;
                    } else {
                        sub_140c995e0(v39, v43);
                        v39 = (void *)v39 + 336;
                    }
                }
            }
            v51 = local_220;
            a3 = (v51 >> 2) + (v51 >> 1);
            if ((int64_t)((uint64_t)v6 - (uint64_t)a1) >= (int64_t)(local_210 - (uint64_t)v42)) {
                sub_1454aea80(v42, v1, a3);
                v1 = v6;
                a2 = v6;
                v42 = a1;
            } else {
                sub_1454aea80(a1, v6, a3);
                a1 = v42;
                a2 = v1;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 11088) {
                a1 = v42;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v52 = (void *)a1 + 336;
    if (v52 == a2) {
        return;
    }
    local_228 = (uint64_t)a2;
    local_230 = (uint64_t)local_138;
    local_210 = (uint64_t)local_b0;
    local_220 = (uint64_t)local_128;
    local_200 = (uint64_t)&local_118;
    local_1c0 = (uint64_t)a1 + 48;
    local_1c8 = (uint64_t)a1 + 64;
    local_1d0 = (uint64_t)a1 + 80;
    local_1d8 = (uint64_t)a1 + 96;
    local_1e0 = (uint64_t)a1 + 112;
    local_1e8 = (uint64_t)a1 + 128;
    local_1f0 = (uint64_t)a1 + 144;
    local_218 = (uint64_t)&a1->f0xa0_32;
    local_208 = (uint64_t)a1 + 264;
    v53 = a1;
    v54 = 336;
    do {
        v55 = *(v256_u *)v52;
        v56 = (struct s_1454aea80_32 *)local_220;
        *(v256_u *)&local_1b8[16] = *(v256_u *)((void *)v52 + 16);
        *(v256_u *)local_1b8 = v55;
        *(uint128_t *)&local_1b8[48] = *(uint128_t *)((void *)v53 + 384);
        *(uint128_t *)&local_1b8[64] = *(uint128_t *)((void *)v53 + 400);
        *(uint128_t *)&local_1b8[80] = *(uint128_t *)((void *)v53 + 416);
        *(uint128_t *)&local_1b8[96] = *(uint128_t *)((void *)v53 + 432);
        *(uint128_t *)&local_1b8[112] = *(uint128_t *)((void *)v53 + 448);
        *(uint128_t *)local_230 = *(uint128_t *)((void *)v53 + 464);
        v56->f0x60_32 = v53->f0x240_32;
        v57 = *(v256_u *)((void *)v53 + 480);
        v58 = *(v256_u *)((void *)v53 + 512);
        *(v256_u *)((void *)v56 + 64) = *(v256_u *)((void *)v53 + 544);
        *(v256_u *)((void *)v56 + 32) = v58;
        *(v256_u *)v56 = v57;
        *(uint128_u *)local_c0 = 0;
        v59 = v53->f0x24c_32;
        if (v59 != 0) {
            v60 = (void *)v53->f0x250_64;
            v61 = ((uint64_t)v59 << 3) + ((uint64_t)v59 << 4);
            sub_1425ad5e0(local_c0, v59);
            memcpy(*(uint64_u *)&local_c0[8], v60, v61);
            *(uint32_u *)&local_c0[4] = v59;
        }
        *(v256_u *)local_210 = *(v256_u *)((void *)v53 + 600);
        local_90 = 0;
        sub_1403e1ac0(&local_90, (void *)v53 + 632);
        local_80 = 0;
        sub_1403e1ac0(&local_80, (void *)v53 + 648);
        v62 = local_118;
        if ((uint8_t)sub_140c99570(v62, *(uint32_u *)local_218) != 0) {
            v63 = v54;
            do {
                v64 = (void *)a1 + v63;
                v65 = *(v256_u *)(v64 - 336);
                *(v256_u *)(v64 + 16) = *(v256_u *)(v64 - 320);
                *(v256_u *)v64 = v65;
                *(uint128_t *)(v64 + 48) = *(uint128_t *)(v64 - 288);
                *(v256_u *)(v64 + 64) = *(v256_u *)(v64 - 272);
                *(v256_u *)(v64 + 96) = *(v256_u *)(v64 - 240);
                *(v256_u *)(v64 + 128) = *(v256_u *)(v64 - 208);
                *(v256_u *)(v64 + 160) = *(v256_u *)(v64 - 176);
                *(v256_u *)(v64 + 192) = *(v256_u *)(v64 - 144);
                *(v256_u *)(v64 + 212) = *(v256_u *)(v64 - 124);
                v66 = v64 + 252;
                *(uint32_u *)v66 = 0;
                v67 = *(uint32_u *)(v64 - 84);
                if (v67 != 0) {
                    v68 = ((uint64_t)v67 << 3) + ((uint64_t)v67 << 4);
                    local_1f8 = *(uint64_u *)(v64 - 80);
                    sub_1425ad5e0(v64 + 248, v67);
                    memcpy(*(uint64_u *)(v64 + 256), local_1f8, v68);
                    *(uint32_u *)v66 = v67;
                }
                *(v256_u *)(v64 + 264) = *(v256_u *)(v64 - 72);
                sub_14016e0d0(v64 + 296, v64 - 40);
                sub_14016e0d0(v64 + 312, v64 - 24);
                v63 = v63 - 336;
            } while (v63 != 0);
            v69 = *(v256_u *)local_1b8;
            v70 = (void *)local_1c0;
            v71 = (void *)local_220;
            *(v256_u *)((void *)a1 + 16) = *(v256_u *)&local_1b8[16];
            *(v256_u *)a1 = v69;
            *(uint128_t *)v70 = *(uint128_t *)&local_1b8[48];
            *(uint128_t *)local_1c8 = *(uint128_t *)&local_1b8[64];
            *(uint128_t *)local_1d0 = *(uint128_t *)&local_1b8[80];
            *(uint128_t *)local_1d8 = *(uint128_t *)&local_1b8[96];
            v72 = (void *)local_230;
            *(uint128_t *)local_1e0 = *(uint128_t *)&local_1b8[112];
            v73 = (void *)local_200;
            *(uint128_t *)local_1e8 = *(uint128_t *)v72;
            *(uint128_t *)local_1f0 = *(uint128_t *)v71;
            v74 = (void *)local_218;
            v75 = *(v256_u *)v73;
            v76 = *(v256_u *)(v73 + 32);
            *(v256_u *)(v74 + 52) = *(v256_u *)(v73 + 52);
            *(v256_u *)(v74 + 32) = v76;
            *(v256_u *)v74 = v75;
            if ((void *)local_1b8 == a1) {
                v77 = a1;
                v78 = (void *)local_208;
                goto continue_b123;
            }
            a1->f0xfc_32 = 0;
            v79 = *(uint32_u *)&local_c0[4];
            if (v79 == 0) {
                v77 = a1;
                v78 = (void *)local_208;
            } else {
                v80 = *(ptr_u *)&local_c0[8];
                v81 = ((uint64_t)v79 << 3) + ((uint64_t)v79 << 4);
                sub_1425ad5e0((void *)a1 + 248, v79);
                memcpy(a1->f0x100_64, v80, v81);
                v78 = (void *)local_208;
                a1->f0xfc_32 = v79;
                v77 = a1;
            }
        } else {
            v82 = sub_140c99570(v62, *(uint32_u *)((void *)v52 - 176));
            v77 = v52;
            while ((uint8_t)v82 != 0) {
                v83 = (void *)v77 - 336;
                v84 = *(v256_u *)v83;
                *(v256_u *)((void *)v77 + 16) = *(v256_u *)((void *)v77 - 320);
                *(v256_u *)v77 = v84;
                *(uint128_t *)((void *)v77 + 48) = *(uint128_t *)((void *)v77 - 288);
                *(v256_u *)((void *)v77 + 64) = *(v256_u *)((void *)v77 - 272);
                *(v256_u *)((void *)v77 + 96) = *(v256_u *)((void *)v77 - 240);
                *(v256_u *)((void *)v77 + 128) = *(v256_u *)((void *)v77 - 208);
                *(v256_u *)&v77->f0xa0_32 = *(v256_u *)((void *)v77 - 176);
                *(v256_u *)((void *)v77 + 192) = *(v256_u *)((void *)v77 - 144);
                *(v256_u *)((void *)v77 + 212) = *(v256_u *)((void *)v77 - 124);
                v77->f0xfc_32 = 0;
                v85 = *(uint32_u *)((void *)v77 - 84);
                if (v85 != 0) {
                    v86 = *(ptr_u *)((void *)v77 - 80);
                    v87 = ((uint64_t)v85 << 3) + ((uint64_t)v85 << 4);
                    sub_1425ad5e0((void *)v77 + 248, v85);
                    memcpy(v77->f0x100_64, v86, v87);
                    v77->f0xfc_32 = v85;
                }
                *(v256_u *)((void *)v77 + 264) = *(v256_u *)((void *)v77 - 72);
                v88 = v77->f0x128_32;
                if (v88 != 0) {
                    v89 = (void *)v77->f0x130_64;
                    v90 = ((uint64_t)v88 << 4) + ((uint64_t)v88 << 6);
                    v91 = 0;
                    do {
                        v92 = v89 + v91;
                        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                            *(uint8_t *)v92 = 128;
                        }
                        v93 = v92 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                            *(uint8_t *)v93 = 128;
                        }
                        v94 = v92 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                            *(uint8_t *)v94 = 128;
                        }
                        v95 = v92 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                            *(uint8_t *)v95 = 128;
                        }
                        v96 = v92 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                            *(uint8_t *)v96 = 128;
                        }
                        v97 = v92 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                            *(uint8_t *)v97 = 128;
                        }
                        v98 = v92 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                            *(uint8_t *)v98 = 128;
                        }
                        v99 = v92 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                            *(uint8_t *)v99 = 128;
                        }
                        v100 = v92 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                            *(uint8_t *)v100 = 128;
                        }
                        v101 = v92 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                            *(uint8_t *)v101 = 128;
                        }
                        v102 = v92 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                            *(uint8_t *)v102 = 128;
                        }
                        v103 = v92 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                            *(uint8_t *)v103 = 128;
                        }
                        v104 = v92 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                            *(uint8_t *)v104 = 128;
                        }
                        v105 = v92 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                            *(uint8_t *)v105 = 128;
                        }
                        v106 = v92 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                            *(uint8_t *)v106 = 128;
                        }
                        v107 = v92 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                            *(uint8_t *)v107 = 128;
                        }
                        v91 = v91 + 80;
                    } while (v90 != v91);
                    v108 = v77->f0x128_32;
                } else {
                    v108 = 0;
                }
                v77->f0x12c_32 = 0;
                v109 = (void *)v77 - 36;
                v110 = *(uint32_u *)v109;
                if (v110 <= v108 * 1392 / 100) {
                    v111 = v110;
                } else {
                    if (v110 < 14) {
                        v112 = 1;
                    } else {
                        v113 = mulhi_u64((uint64_t)v110 * 100 + 86, 0x2f149902f149903) - 1;
                        v114 = (v113 >> 1) | v113;
                        v115 = (v114 >> 2) | v114;
                        v116 = (v115 >> 4) | v115;
                        v117 = (v116 >> 8) | v116;
                        v118 = (v117 >> 16) | v117;
                        v112 = (((v118 >> 32) | v118) + 1) >> 4;
                    }
                    if (v108 >= v112) {
                        v119 = v108;
                    } else {
                        v120 = v77->f0x130_64;
                        if (v120 != 0) {
                            sub_144d9c130(v120);
                        }
                        v119 = v112;
                        v77->f0x130_64 = 0;
                        v77->f0x128_32 = 0;
                        v121 = sub_144d9c140(16, (v119 << 4) + (v119 << 6));
                        v77->f0x130_64 = v121;
                        if (v121 == 0) {
                            __trap("bp");
                        }
                        v77->f0x128_32 = v112;
                    }
                    v122 = (void *)v77->f0x130_64;
                    v123 = (v119 << 4) + (v119 << 6);
                    v124 = 0;
                    do {
                        *(uint64_u *)(v122 + v124) = 0x8080808080808080;
                        *(uint64_u *)(v122 + v124 + 8) = 0x8080808080808080;
                        v124 = v124 + 80;
                    } while (v123 != v124);
                    v111 = *(uint32_u *)v109;
                }
                if (v111 == 0) {
                    v125 = 0;
                } else {
                    v126 = *(ptr_u *)((void *)v77 - 32);
                    do {
                        v127 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v126 + v127))) goto continue_b88;
                            v128 = (uint64_t)v126 + (v127 << 2) + 16;
                            v129 = *(uint32_u *)v128;
                            v130 = (void *)v77->f0x130_64;
                            v131 = v77->f0x128_32 - 1;
                            v132 = (v129 >> 7) & v131;
                            v133 = v132 * 80;
                            v134 = v132;
                            for (;;) {
                                v135 = v130 + v133;
                                v136 = *(uint128_t *)v135;
                                v137 = movemask8x16(v_select8x16(v136, v_neg8x16(v136), v136) & v_ne8x16(v136, 0));
                                if (v137 != 0) break;
                                v134 = ((uint32_t)v134 + 1) & v131;
                                v133 = v134 * 80;
                            }
                            v138 = ctz32(v137);
                            *(uint8_t *)(v135 + v138) = (uint8_t)v129 & 0x7f;
                            *(uint32_u *)(v135 + (v138 << 2) + 16) = *(uint32_u *)v128;
                            v111 = v111 - 1;
                        continue_b88:
                            v127 = v127 + 1;
                        } while (v127 != 16);
                        v126 = v126 + 80;
                    } while (v111 != 0);
                    v125 = *(uint32_u *)v109;
                }
                v77->f0x12c_32 = v125;
                v139 = v77->f0x138_32;
                if (v139 != 0) {
                    v140 = (void *)v77->f0x140_64;
                    v141 = ((uint64_t)v139 << 4) + ((uint64_t)v139 << 6);
                    v142 = 0;
                    do {
                        v143 = v140 + v142;
                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                            *(uint8_t *)v143 = 128;
                        }
                        v144 = v143 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                            *(uint8_t *)v144 = 128;
                        }
                        v145 = v143 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                            *(uint8_t *)v145 = 128;
                        }
                        v146 = v143 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                            *(uint8_t *)v146 = 128;
                        }
                        v147 = v143 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                            *(uint8_t *)v147 = 128;
                        }
                        v148 = v143 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                            *(uint8_t *)v148 = 128;
                        }
                        v149 = v143 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                            *(uint8_t *)v149 = 128;
                        }
                        v150 = v143 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                            *(uint8_t *)v150 = 128;
                        }
                        v151 = v143 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                            *(uint8_t *)v151 = 128;
                        }
                        v152 = v143 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                            *(uint8_t *)v152 = 128;
                        }
                        v153 = v143 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                            *(uint8_t *)v153 = 128;
                        }
                        v154 = v143 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                            *(uint8_t *)v154 = 128;
                        }
                        v155 = v143 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                            *(uint8_t *)v155 = 128;
                        }
                        v156 = v143 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                            *(uint8_t *)v156 = 128;
                        }
                        v157 = v143 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                            *(uint8_t *)v157 = 128;
                        }
                        v158 = v143 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                            *(uint8_t *)v158 = 128;
                        }
                        v142 = v142 + 80;
                    } while (v141 != v142);
                    v159 = v77->f0x138_32;
                } else {
                    v159 = 0;
                }
                v77->f0x13c_32 = 0;
                v160 = (void *)v77 - 20;
                v161 = *(uint32_u *)v160;
                if (v161 <= v159 * 1392 / 100) {
                    v162 = v161;
                } else {
                    if (v161 < 14) {
                        v163 = 1;
                    } else {
                        v164 = mulhi_u64((uint64_t)v161 * 100 + 86, 0x2f149902f149903) - 1;
                        v165 = (v164 >> 1) | v164;
                        v166 = (v165 >> 2) | v165;
                        v167 = (v166 >> 4) | v166;
                        v168 = (v167 >> 8) | v167;
                        v169 = (v168 >> 16) | v168;
                        v163 = (((v169 >> 32) | v169) + 1) >> 4;
                    }
                    if (v159 >= v163) {
                        v170 = v159;
                    } else {
                        v171 = v77->f0x140_64;
                        if (v171 != 0) {
                            sub_144d9c130(v171);
                        }
                        v170 = v163;
                        v77->f0x140_64 = 0;
                        v77->f0x138_32 = 0;
                        v172 = sub_144d9c140(16, (v170 << 4) + (v170 << 6));
                        v77->f0x140_64 = v172;
                        if (v172 == 0) {
                            __trap("bp");
                        }
                        v77->f0x138_32 = v163;
                    }
                    v173 = (void *)v77->f0x140_64;
                    v174 = (v170 << 4) + (v170 << 6);
                    v175 = 0;
                    do {
                        *(uint64_u *)(v173 + v175) = 0x8080808080808080;
                        *(uint64_u *)(v173 + v175 + 8) = 0x8080808080808080;
                        v175 = v175 + 80;
                    } while (v174 != v175);
                    v162 = *(uint32_u *)v160;
                }
                if (v162 == 0) {
                    v176 = 0;
                } else {
                    v177 = *(ptr_u *)((void *)v77 - 16);
                    do {
                        v178 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v177 + v178))) goto continue_b111;
                            v179 = (uint64_t)v177 + (v178 << 2) + 16;
                            v180 = *(uint32_u *)v179;
                            v181 = (void *)v77->f0x140_64;
                            v182 = v77->f0x138_32 - 1;
                            v183 = (v180 >> 7) & v182;
                            v184 = v183 * 80;
                            v185 = v183;
                            for (;;) {
                                v186 = v181 + v184;
                                v187 = *(uint128_t *)v186;
                                v188 = movemask8x16(v_select8x16(v187, v_neg8x16(v187), v187) & v_ne8x16(v187, 0));
                                if (v188 != 0) break;
                                v185 = ((uint32_t)v185 + 1) & v182;
                                v184 = v185 * 80;
                            }
                            v189 = ctz32(v188);
                            *(uint8_t *)(v186 + v189) = (uint8_t)v180 & 0x7f;
                            *(uint32_u *)(v186 + (v189 << 2) + 16) = *(uint32_u *)v179;
                            v162 = v162 - 1;
                        continue_b111:
                            v178 = v178 + 1;
                        } while (v178 != 16);
                        v177 = v177 + 80;
                    } while (v162 != 0);
                    v176 = *(uint32_u *)v160;
                }
                v77->f0x13c_32 = v176;
                v82 = sub_140c99570(local_118, *(uint32_u *)((void *)v77 - 512));
                v77 = v83;
            }
            v190 = *(v256_u *)local_1b8;
            *(v256_u *)((void *)v77 + 16) = *(v256_u *)&local_1b8[16];
            *(v256_u *)v77 = v190;
            *(uint128_t *)((void *)v77 + 48) = *(uint128_t *)&local_1b8[48];
            *(uint128_t *)((void *)v77 + 64) = *(uint128_t *)&local_1b8[64];
            *(uint128_t *)((void *)v77 + 80) = *(uint128_t *)&local_1b8[80];
            *(uint128_t *)((void *)v77 + 96) = *(uint128_t *)&local_1b8[96];
            v191 = (void *)local_230;
            *(uint128_t *)((void *)v77 + 112) = *(uint128_t *)&local_1b8[112];
            v192 = (void *)local_220;
            *(uint128_t *)((void *)v77 + 128) = *(uint128_t *)v191;
            v193 = (void *)local_200;
            *(uint128_t *)((void *)v77 + 144) = *(uint128_t *)v192;
            v194 = *(v256_u *)v193;
            v195 = *(v256_u *)(v193 + 52);
            *(v256_u *)((void *)v77 + 192) = *(v256_u *)(v193 + 32);
            *(v256_u *)&v77->f0xa0_32 = v194;
            *(v256_u *)((void *)v77 + 212) = v195;
            if ((void *)local_1b8 != v77) {
                v77->f0xfc_32 = 0;
                v196 = *(uint32_u *)&local_c0[4];
                if (v196 != 0) {
                    v197 = *(ptr_u *)&local_c0[8];
                    v198 = ((uint64_t)v196 << 3) + ((uint64_t)v196 << 4);
                    sub_1425ad5e0((void *)v77 + 248, v196);
                    memcpy(v77->f0x100_64, v197, v198);
                    v77->f0xfc_32 = v196;
                }
            }
            v78 = (void *)v77 + 264;
        }
    continue_b123:
        *(v256_u *)v78 = *(v256_u *)local_210;
        sub_14016e0d0((void *)v77 + 296, &local_90);
        sub_14016e0d0((void *)v77 + 312, &local_80);
        sub_140c99b00(local_1b8);
        v199 = (void *)v52 + 336;
        v53 = v52;
        v54 = v54 + 336;
        v52 = v199;
    } while ((uint64_t)v52 != local_228);
    return;
}
