#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142d164a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/system/system_14193e3e0.h"
#include "americas/src/sub_story/game/system/system_14193e450.h"
#include "americas/src/sub_story/game/script/script_1419cbf40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14586a440.h"

void sub_142d164a0(void)
{
    uint64_t v1, v4, v6, v13, v14, v15;
    void *v2, *v5, *v7, *v8, *v9, *v10, *v11;
    uint32_t v3, v12;
    uint64_t local_48;

    sub_142d17430(((struct s_140003fc0_0 *)(&g_147c32628)));
    v1 = *(uint64_u *)&g_147c32630;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147c32630 = 0;
    v2 = *(ptr_u *)&g_147c32620;
    v3 = *(uint32_u *)&g_147c32618;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 1040 + (uint64_t)v2;
        do {
            v5 = ((char *)(v2)) + 16;
            v6 = 0;
            do {
                v7 = ((char *)(v2)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b11;
                *(uint8_t *)v7 = 128;
                v8 = ((char *)(v5)) + (v6 << 6);
                *(ptr_u *)(((char *)(v8)) + 8) = (void *)&g_14641ade8;
                v9 = ((char *)(v8)) + 48;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v8)) + 44;
                v12 = *(uint32_u *)v11;
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v13 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
                    for (;;) {
                        VCALL(v10, 0)(v10, 0);
                        v14 = v13 - 24;
                        local_48 = v14;
                        if (v13 != 24) {
                            v10 = ((char *)(v10)) + 24;
                            v13 = v14;
                        } else {
                            break;
                        }
                    }
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)(((char *)(v8)) + 40) = 0;
                *(uint64_u *)v9 = 0;
                if (*(uint16_u *)(((char *)(v8)) + 34) == 0) goto continue_b11;
                v15 = *(uint64_u *)(((char *)(v8)) + 24);
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            continue_b11:
                v6 = v6 + 1;
            } while (v6 != 16);
            v2 = ((char *)(v2)) + 1040;
        } while ((uint64_t)v2 != v4);
        v2 = *(ptr_u *)&g_147c32620;
    }
    *(uint32_u *)&g_147c3261c = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_147c32618 = 0;
    *(uint64_u *)&g_147c32620 = 0;
    return;
}

void sub_142d16600(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147c32692 != 0) {
        v1 = *(uint64_u *)&g_147c32688;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142d16620(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1ebb0));
}

struct s_1406298e0_0 *sub_142d16630(void)
{
    struct s_1406298e0_0 *v1;

    v1 = (struct s_1406298e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 4);
    if (v1 != NULL) {
        sub_1406298e0(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142d16660(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1e808));
}

struct class_14659e650 *sub_142d16670(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1e690));
}

int8_t sub_142d16680(uint64_t a1, void *a2)
{
    sub_142d18180(a2);
    return 1;
}

void sub_142d166a0(uint64_t a1, void *a2)
{
    sub_142d166b0(a2); return;
}

void sub_142d166b0(void *a1)
{
    uint32_t v1, v3, v4, v5, v11, v12, v14, v16, v17, v20, v22, v23, v24, v25, v26, v27, v32, v33, v34,
        v37, v47, v50, v51, v53, v54, v63, v64, v71, v78, v81, v82, v83, v85, v87, v88, v89, v95, v96,
        v98, v100, v101, v104, v106, v107, v108, v109, v110, v111, v116, v117, v118, v121, v135, v138,
        v139, v141, v142, v151, v152, v165, v172, v179, v180, v181, v185, v194;
    void *v2, *v13, *v18, *v21, *v30, *v40, *v42, *v44, *v45, *v46, *v49, *v52, *v55, *v57, *v59, *v60,
        *v66, *v67, *v69, *v70, *v75, *v76, *v77, *v86, *v97, *v102, *v105, *v114, *v124, *v125, *v126,
        *v128, *v131, *v132, *v133, *v134, *v137, *v140, *v143, *v145, *v147, *v148, *v155, *v156, *v158,
        *v161, *v162, *v163, *v164, *v168, *v169, *v170, *v171, *v175, *v178, *v184, *v187, *v189, *v190,
        *v191, *v192, *v193;
    uint64_t v6, v7, v8, v9, v10, v28, v29, v36, v38, v39, v41, v43, v48, v56, v58, v61, v65, v68, v72,
        v73, v74, v79, v80, v90, v91, v92, v93, v94, v112, v113, v120, v122, v123, v129, v130, v136, v144,
        v146, v149, v153, v154, v159, v160, v166, v167, v173, v176, v177, v183, v186, v188, v195, v196;
    uint128_t v15, v19, v31, v62, v99, v103, v115, v150;
    struct s_142d166b0_32 *v35;
    bool v84, v182;
    struct s_142d166b0_33 *v119;
    uint16_t v127, v157, v174;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];

    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!((uint8_t)sub_14586a440(a1, ((uint64_t)(local_68))) != 0), 1)) {
        v1 = *(uint32_u *)local_68;
        v2 = *(ptr_u *)&local_68[8];
        v3 = v1 << 4;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) break;
                v5 = v4 + 1;
                if (v3 == v5) {
                    v4 = v3;
                    break;
                }
                v4 = v5;
            }
        }
        v6 = (uint64_t)(v1 & 0xfffffff) * 1040;
        local_78 = v6;
        v7 = (uint64_t)(v4 >> 4) * 1040 + ((v4 & 0xf) << 6);
        if (v7 != v6) {
            v8 = *(uint32_u *)&g_147c32618;
            local_78 = local_78 + 16;
            *(uint32_u *)local_80 = v3;
            *(ptr_u *)local_88 = v2;
            v9 = v7 + 16;
            v10 = v8;
            v11 = v3;
            do {
                if ((uint32_t)v8 == 0) {
                    v8 = 0;
                } else {
                    v12 = *(uint32_u *)(((char *)(v2)) + v9);
                    v13 = *(ptr_u *)&g_147c32620;
                    *(uint32_u *)local_90 = v4;
                    v14 = v8 - 1;
                    v15 = (uint8_t)v12 & 0x7f;
                    v16 = v12 >> 7;
                    for (;;) {
                        v17 = v16 & v14;
                        v18 = ((char *)(v13)) + (uint64_t)v17 * 1040;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v20 != 0) {
                            v21 = ((char *)(v18)) + 16;
                            v22 = (uint16_t)v20;
                            do {
                                v23 = ctz32(v22);
                                if (*(uint32_u *)(((char *)(v21)) + (v23 << 6)) != v12) goto continue_142d16831;
                                v24 = (v17 << 4) | v23;
                                if (v24 == -1) goto break_b72;
                                v25 = v24 >> 4;
                                v26 = v25;
                                v27 = v23 & 0xf;
                                for (;;) {
                                    v28 = v25;
                                    v29 = v28 * 1040;
                                    v30 = ((char *)(v13)) + v29;
                                    v31 = *(uint128_t *)v30;
                                    v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                                    v33 = v32 == 0 ? 16 : ctz32(v32);
                                    if (v25 != v26) {
                                        if (v33 == 0) break;
                                        v34 = v10 + 0x1ffffff;
                                        v35 = ((struct s_142d166b0_32 *)(((char *)(v30)) + 16));
                                        v36 = 0;
                                        while ((v37 = (v35->f0x0_32 >> 7) & v34, v26 - v37 + (v26 < v37 ? (uint32_t)v10 : 0) > (v25 < v37 ? (uint32_t)v10 : 0) + (v25 - v37))) {
                                            v36 = v36 + 1;
                                            if (v33 == v36) {
                                                v38 = v33;
                                                goto L_b52;
                                            }
                                            v35 = ((struct s_142d166b0_32 *)(((char *)((void *)v35)) + 64));
                                        }
                                        v39 = v27;
                                        v40 = ((char *)(v13)) + (uint64_t)v26 * 1040;
                                        *(uint8_t *)(((char *)(v40)) + v39) = *(uint8_t *)(((char *)(v30)) + v36);
                                        v41 = (v39 << 6) + (uint64_t)v40;
                                        v42 = (void *)(v41 + 16);
                                        *(uint32_u *)v42 = v35->f0x0_32;
                                        *(uint64_u *)(v41 + 32) = v35->f0x10_64;
                                        if (*(uint16_u *)(v41 + 50) != 0) {
                                            v43 = *(uint64_u *)(v41 + 40);
                                            if (v43 != 0) {
                                                sub_144d9c130(v43);
                                            }
                                        }
                                        *(uint64_u *)(v41 + 40) = v35->f0x18_64;
                                        *(uint32_u *)(v41 + 48) = v35->f0x20_32;
                                        v35->f0x18_64 = 0;
                                        v35->f0x20_32 = 0;
                                        if (__builtin_expect(!!(v35 != v42), 1)) {
                                            v44 = (void *)(v41 + 64);
                                            v45 = *(ptr_u *)v44;
                                            v46 = (void *)(v41 + 60);
                                            v47 = *(uint32_u *)v46;
                                            if (v47 != 0) {
                                                v48 = ((uint64_t)v47 << 3) + ((uint64_t)v47 << 4);
                                                do {
                                                    VCALL(v45, 0)(v45, 0);
                                                    v45 = ((char *)(v45)) + 24;
                                                    v48 = v48 - 24;
                                                } while (v48 != 0);
                                                v45 = *(ptr_u *)v44;
                                            }
                                            *(uint32_u *)v46 = 0;
                                            if (v45 != NULL) {
                                                sub_144d9c130(((uint64_t)(v45)));
                                            }
                                            *(uint64_u *)v44 = 0;
                                            v49 = (void *)(v41 + 56);
                                            *(uint32_u *)v49 = 0;
                                            v50 = v35->f0x2c_32;
                                            v51 = v35->f0x28_32;
                                            if (((v51 != 0) | (v50 == 0)) != 1) {
                                                v52 = (void *)sub_144d9c140(8, ((uint64_t)v50 << 3) + ((uint64_t)v50 << 4));
                                                *(ptr_u *)v44 = v52;
                                                if (__builtin_expect(!!(v52 == NULL), 0)) {
                                                    __trap("bp");
                                                }
                                                *(uint32_u *)v49 = v50;
                                                v53 = v35->f0x2c_32;
                                                if (v53 == 0) {
                                                    v54 = 0;
                                                } else {
                                                    v55 = (void *)v35->f0x30_64;
                                                    v56 = ((uint64_t)v53 << 3) + ((uint64_t)v53 << 4);
                                                    v57 = ((char *)(v55)) + 8;
                                                    v58 = 0;
                                                    do {
                                                        v59 = ((char *)(v52)) + v58;
                                                        if (v59 != NULL) {
                                                            *(ptr_u *)v59 = (void *)&g_1462feb60;
                                                            v60 = ((char *)(v57)) + v58;
                                                            v61 = *(uint64_u *)(((char *)(v60)) + 6);
                                                            *(uint64_u *)(((char *)(v59)) + 8) = *(uint64_u *)v60;
                                                            *(uint64_u *)(((char *)(v59)) + 14) = v61;
                                                        }
                                                        v58 = v58 + 24;
                                                    } while (v56 != v58);
                                                    do {
                                                        VCALL(v55, 0)(v55, 0);
                                                        v55 = ((char *)(v55)) + 24;
                                                        v56 = v56 - 24;
                                                    } while (v56 != 0);
                                                    v54 = v35->f0x2c_32;
                                                    v52 = *(ptr_u *)v44;
                                                }
                                                v35->f0x28_32 = 0;
                                                *(uint32_u *)v49 = v35->f0x28_32;
                                                *(uint32_u *)v46 = v54;
                                                v35->f0x2c_32 = 0;
                                                if (v52 != NULL) {
                                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 0);
                                                }
                                            } else {
                                                *(uint32_u *)v49 = v51;
                                                *(uint32_u *)v46 = v50;
                                                v35->f0x2c_32 = 0;
                                            }
                                            *(uint64_u *)v44 = v35->f0x30_64;
                                            *(uint64_u *)v44 = 0;
                                            v35->f0x30_64 = 0;
                                            v35->f0x28_32 = 0;
                                            *(uint32_u *)(v41 + 72) = v35->f0x38_32;
                                            *(uint32_u *)(v41 + 76) = v35->f0x3c_32;
                                        }
                                        v13 = *(ptr_u *)&g_147c32620;
                                        v30 = ((char *)(v13)) + v29;
                                        v62 = *(uint128_t *)v30;
                                        v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                        v38 = v63 == 0 ? 16 : ctz32(v63);
                                    } else {
                                        v38 = v33;
                                        v36 = v27;
                                    }
                                    v64 = v38 - 1;
                                    if (v64 != (uint32_t)v36) {
                                        v65 = (uint32_t)v36;
                                        *(uint8_t *)(((char *)(v30)) + v65) = *(uint8_t *)(((char *)(v30)) + v64);
                                        v66 = ((char *)(v30)) + ((uint64_t)v64 << 6);
                                        v67 = ((char *)(v30)) + (v65 << 6);
                                        *(uint32_u *)(((char *)(v67)) + 16) = *(uint32_u *)(((char *)(v66)) + 16);
                                        *(uint64_u *)(((char *)(v67)) + 32) = *(uint64_u *)(((char *)(v66)) + 32);
                                        if (*(uint16_u *)(((char *)(v67)) + 50) != 0) {
                                            v68 = *(uint64_u *)(((char *)(v67)) + 40);
                                            if (v68 != 0) {
                                                sub_144d9c130(v68);
                                            }
                                        }
                                        v69 = ((char *)(v66)) + 40;
                                        *(uint64_u *)(((char *)(v67)) + 40) = *(uint64_u *)v69;
                                        v70 = ((char *)(v66)) + 48;
                                        *(uint32_u *)(((char *)(v67)) + 48) = *(uint32_u *)v70;
                                        *(uint64_u *)v69 = 0;
                                        *(uint32_u *)v70 = 0;
                                        sub_142d17740(((struct s_140003fc0_0 *)(((char *)(v67)) + 56)), ((struct s_140003fc0_0 *)(((char *)(v66)) + 56)));
                                        *(uint32_u *)(((char *)(v67)) + 72) = *(uint32_u *)(((char *)(v66)) + 72);
                                        *(uint32_u *)(((char *)(v67)) + 76) = *(uint32_u *)(((char *)(v66)) + 76);
                                        v13 = *(ptr_u *)&g_147c32620;
                                        v26 = v28;
                                        v27 = v64;
                                    } else {
                                        v26 = v28;
                                        v27 = v36;
                                    }
                                L_b52:
                                    if ((uint32_t)v38 != 16) break;
                                    v71 = *(uint32_u *)&g_147c32618;
                                    v25 = (v25 + 1) & (v71 - 1);
                                    v10 = v71;
                                }
                                v72 = (uint64_t)v26 * 1040 + (uint64_t)v13;
                                v73 = v27;
                                *(uint8_t *)(v73 + v72) = 128;
                                v74 = (v73 << 6) + v72;
                                *(ptr_u *)(v74 + 24) = (void *)&g_14641ade8;
                                v75 = (void *)(v74 + 64);
                                v76 = *(ptr_u *)v75;
                                v77 = (void *)(v74 + 60);
                                v78 = *(uint32_u *)v77;
                                if (__builtin_expect(!!(v78 != 0), 0)) {
                                    v79 = ((uint64_t)v78 << 3) + ((uint64_t)v78 << 4);
                                    do {
                                        VCALL(v76, 0)(v76, 0);
                                        v76 = ((char *)(v76)) + 24;
                                        v79 = v79 - 24;
                                    } while (v79 != 0);
                                    v76 = *(ptr_u *)v75;
                                }
                                *(uint32_u *)v77 = 0;
                                if (__builtin_expect(!!(v76 != NULL), 0)) {
                                    sub_144d9c130(((uint64_t)(v76)));
                                }
                                *(uint32_u *)(v74 + 56) = 0;
                                *(uint64_u *)v75 = 0;
                                if (*(uint16_u *)(v74 + 50) != 0) {
                                    v80 = *(uint64_u *)(v74 + 40);
                                    if (v80 != 0) {
                                        sub_144d9c130(v80);
                                    }
                                }
                                *(uint32_u *)&g_147c3261c = *(uint32_u *)&g_147c3261c - 1;
                                v8 = *(uint32_u *)&g_147c32618;
                                v10 = v8;
                                goto break_b72;
                            continue_142d16831:
                                v81 = (v22 - 1) & v22;
                                v22 = v81;
                            } while (v22 != 0);
                        }
                        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                        v16 = v17 + 1;
                    }
                break_b72:
                    v11 = *(uint32_u *)local_80;
                    v4 = *(uint32_u *)local_90;
                    v2 = *(ptr_u *)local_88;
                }
                v82 = v11;
                if (v4 == v11) goto continue_b81;
                v83 = v4 + 1;
                for (;;) {
                    v84 = v83 == v11;
                    if (v83 >= v11) {
                        if (v84) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v83 >> 4) * 1040 + (v83 & 0xf)))) {
                        v82 = v83;
                        goto continue_b81;
                    }
                    v83 = v83 + 1;
                }
            continue_b81:
                v9 = (uint64_t)(v82 >> 4) * 1040 + ((v82 & 0xf) << 6) + 16;
                v4 = v82;
            } while (v9 != local_78);
        }
        v85 = *(uint32_u *)&local_68[16];
        v86 = *(ptr_u *)&local_68[24];
        v87 = v85 << 4;
        if (v87 == 0) {
            v88 = 0;
        } else {
            v88 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v86)) + (uint64_t)(v88 >> 4) * 1168 + (v88 & 0xf)))) break;
                v89 = v88 + 1;
                if (v87 == v89) {
                    v88 = v87;
                    break;
                }
                v88 = v89;
            }
        }
        v90 = (uint64_t)(v85 & 0xfffffff) * 1168;
        *(uint64_u *)local_80 = v90;
        v91 = (uint64_t)(v88 >> 4) * 1168 + (v88 & 0xf) * 72;
        if (__builtin_expect(!!(v91 != v90), 0)) {
            v92 = *(uint32_u *)&g_147c32628;
            *(uint64_u *)local_80 = *(uint64_u *)local_80 + 16;
            *(uint32_u *)local_88 = v87;
            local_70 = (uint64_t)v86;
            v93 = v91 + 16;
            v94 = v92;
            v95 = v87;
            do {
                if (__builtin_expect(!!((uint32_t)v92 == 0), 0)) {
                    v92 = 0;
                } else {
                    v96 = *(uint32_u *)(((char *)(v86)) + v93);
                    v97 = *(ptr_u *)&g_147c32630;
                    *(uint32_u *)local_90 = v88;
                    v98 = v92 - 1;
                    v99 = (uint8_t)v96 & 0x7f;
                    v100 = v96 >> 7;
                    for (;;) {
                        v101 = v100 & v98;
                        v102 = ((char *)(v97)) + (uint64_t)v101 * 1168;
                        v103 = *(uint128_t *)v102;
                        v104 = movemask8x16(v_eq8x16(v103, v_shuffle8x16(v99, v99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v104 != 0) {
                            v105 = ((char *)(v102)) + 16;
                            v106 = (uint16_t)v104;
                            do {
                                v107 = ctz32(v106);
                                if (*(uint32_u *)(((char *)(v105)) + (uint64_t)v107 * 72) != v96) goto continue_142d16ee0;
                                v108 = (v101 << 4) | v107;
                                if (v108 == -1) goto break_b172;
                                v109 = v108 >> 4;
                                v110 = v109;
                                v111 = v107 & 0xf;
                                for (;;) {
                                    v112 = v109;
                                    v113 = v112 * 1168;
                                    v114 = ((char *)(v97)) + v113;
                                    v115 = *(uint128_t *)v114;
                                    v116 = movemask8x16(v_select8x16(v115, v_neg8x16(v115), v115) & v_ne8x16(v115, 0));
                                    v117 = v116 == 0 ? 16 : ctz32(v116);
                                    if (v109 != v110) {
                                        if (v117 == 0) break;
                                        v118 = v94 + 0x1ffffff;
                                        v119 = ((struct s_142d166b0_33 *)(((char *)(v114)) + 16));
                                        v120 = 0;
                                        while ((v121 = (v119->f0x0_32 >> 7) & v118, v110 - v121 + (v110 < v121 ? (uint32_t)v94 : 0) > (v109 < v121 ? (uint32_t)v94 : 0) + (v109 - v121))) {
                                            v120 = v120 + 1;
                                            if (v117 == v120) {
                                                v122 = v117;
                                                goto L_b154;
                                            }
                                            v119 = ((struct s_142d166b0_33 *)(((char *)((void *)v119)) + 72));
                                        }
                                        v123 = v111;
                                        v124 = ((char *)(v97)) + (uint64_t)v110 * 1168;
                                        *(uint8_t *)(((char *)(v124)) + v123) = *(uint8_t *)(((char *)(v114)) + v120);
                                        v125 = ((char *)(v124)) + v123 * 72;
                                        v126 = ((char *)(v125)) + 16;
                                        *(uint32_u *)v126 = v119->f0x0_32;
                                        *(uint32_u *)(((char *)(v125)) + 32) = v119->f0x10_32;
                                        *(uint32_u *)(((char *)(v125)) + 40) = v119->f0x18_32;
                                        v127 = *(uint16_u *)(((char *)(v125)) + 58);
                                        if (__builtin_expect(!!(v127 != 0), 1)) {
                                            v128 = *(ptr_u *)(((char *)(v125)) + 48);
                                            v129 = (uint64_t)v127 * 104;
                                            v130 = 0;
                                            do {
                                                v131 = ((char *)(v128)) + v130;
                                                VCALL(v131, 2)(v131, 0);
                                                v130 = v130 + 104;
                                            } while (v129 != v130);
                                            if (v128 != NULL) {
                                                sub_144d9c130(((uint64_t)(v128)));
                                            }
                                        }
                                        *(uint64_u *)(((char *)(v125)) + 48) = v119->f0x20_64;
                                        *(uint32_u *)(((char *)(v125)) + 56) = v119->f0x28_32;
                                        v119->f0x20_64 = 0;
                                        v119->f0x28_32 = 0;
                                        *(uint32_u *)(((char *)(v125)) + 64) = v119->f0x30_32;
                                        if (v119 != v126) {
                                            v132 = ((char *)(v125)) + 80;
                                            v133 = *(ptr_u *)v132;
                                            v134 = ((char *)(v125)) + 76;
                                            v135 = *(uint32_u *)v134;
                                            if (__builtin_expect(!!(v135 != 0), 1)) {
                                                v136 = ((uint64_t)v135 << 3) + ((uint64_t)v135 << 4);
                                                do {
                                                    VCALL(v133, 0)(v133, 0);
                                                    v133 = ((char *)(v133)) + 24;
                                                    v136 = v136 - 24;
                                                } while (v136 != 0);
                                                v133 = *(ptr_u *)v132;
                                            }
                                            *(uint32_u *)v134 = 0;
                                            if (v133 != NULL) {
                                                sub_144d9c130(((uint64_t)(v133)));
                                            }
                                            *(uint64_u *)v132 = 0;
                                            v137 = ((char *)(v125)) + 72;
                                            *(uint32_u *)v137 = 0;
                                            v138 = v119->f0x3c_32;
                                            v139 = v119->f0x38_32;
                                            if (__builtin_expect(!!(((v139 != 0) | (v138 == 0)) != 1), 0)) {
                                                v140 = (void *)sub_144d9c140(8, ((uint64_t)v138 << 3) + ((uint64_t)v138 << 4));
                                                *(ptr_u *)v132 = v140;
                                                if (v140 == NULL) {
                                                    __trap("bp");
                                                }
                                                *(uint32_u *)v137 = v138;
                                                v141 = v119->f0x3c_32;
                                                if (v141 == 0) {
                                                    v142 = 0;
                                                } else {
                                                    v143 = (void *)v119->f0x40_64;
                                                    v144 = ((uint64_t)v141 << 3) + ((uint64_t)v141 << 4);
                                                    v145 = ((char *)(v143)) + 8;
                                                    v146 = 0;
                                                    do {
                                                        v147 = ((char *)(v140)) + v146;
                                                        if (v147 != NULL) {
                                                            *(ptr_u *)v147 = (void *)&g_1462feb60;
                                                            v148 = ((char *)(v145)) + v146;
                                                            v149 = *(uint64_u *)(((char *)(v148)) + 6);
                                                            *(uint64_u *)(((char *)(v147)) + 8) = *(uint64_u *)v148;
                                                            *(uint64_u *)(((char *)(v147)) + 14) = v149;
                                                        }
                                                        v146 = v146 + 24;
                                                    } while (v144 != v146);
                                                    do {
                                                        VCALL(v143, 0)(v143, 0);
                                                        v143 = ((char *)(v143)) + 24;
                                                        v144 = v144 - 24;
                                                    } while (v144 != 0);
                                                    v142 = v119->f0x3c_32;
                                                    v140 = *(ptr_u *)v132;
                                                }
                                                v119->f0x38_32 = 0;
                                                *(uint32_u *)v137 = v119->f0x38_32;
                                                *(uint32_u *)v134 = v142;
                                                v119->f0x3c_32 = 0;
                                                if (v140 != NULL) {
                                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v140, 0);
                                                }
                                            } else {
                                                *(uint32_u *)v137 = v139;
                                                *(uint32_u *)v134 = v138;
                                                v119->f0x3c_32 = 0;
                                            }
                                            *(uint64_u *)v132 = v119->f0x40_64;
                                            *(uint64_u *)v132 = 0;
                                            v119->f0x40_64 = 0;
                                            v119->f0x38_32 = 0;
                                        }
                                        v97 = *(ptr_u *)&g_147c32630;
                                        v114 = ((char *)(v97)) + v113;
                                        v150 = *(uint128_t *)v114;
                                        v151 = movemask8x16(v_select8x16(v150, v_neg8x16(v150), v150) & v_ne8x16(v150, 0));
                                        v122 = v151 == 0 ? 16 : ctz32(v151);
                                    } else {
                                        v122 = v117;
                                        v120 = v111;
                                    }
                                    v152 = v122 - 1;
                                    if (__builtin_expect(!!(v152 != (uint32_t)v120), 0)) {
                                        v153 = (uint32_t)v120;
                                        v154 = (uint64_t)v152 * 9;
                                        v155 = ((char *)(v114)) + v153 * 72;
                                        *(uint8_t *)(((char *)(v114)) + v153) = *(uint8_t *)(((char *)(v114)) + v152);
                                        v156 = ((char *)(v114)) + (uint64_t)v152 * 72;
                                        *(uint32_u *)(((char *)(v155)) + 16) = *(uint32_u *)(((char *)(v156)) + 16);
                                        *(uint32_u *)(((char *)(v155)) + 32) = *(uint32_u *)(((char *)(v156)) + 32);
                                        *(uint32_u *)(((char *)(v155)) + 40) = *(uint32_u *)(((char *)(v156)) + 40);
                                        v157 = *(uint16_u *)(((char *)(v155)) + 58);
                                        if (__builtin_expect(!!(v157 != 0), 0)) {
                                            v158 = *(ptr_u *)(((char *)(v155)) + 48);
                                            v159 = (uint64_t)v157 * 104;
                                            local_78 = v154;
                                            v160 = 0;
                                            do {
                                                v161 = ((char *)(v158)) + v160;
                                                VCALL(v161, 2)(v161, 0);
                                                v160 = v160 + 104;
                                            } while (v159 != v160);
                                            v154 = local_78;
                                            if (v158 != NULL) {
                                                sub_144d9c130(((uint64_t)(v158)));
                                            }
                                        }
                                        v162 = ((char *)(v114)) + (v154 << 3);
                                        v163 = ((char *)(v162)) + 48;
                                        *(uint64_u *)(((char *)(v155)) + 48) = *(uint64_u *)v163;
                                        v164 = ((char *)(v162)) + 56;
                                        *(uint32_u *)(((char *)(v155)) + 56) = *(uint32_u *)v164;
                                        *(uint64_u *)v163 = 0;
                                        *(uint32_u *)v164 = 0;
                                        *(uint32_u *)(((char *)(v155)) + 64) = *(uint32_u *)(((char *)(v162)) + 64);
                                        sub_142d17740(((struct s_140003fc0_0 *)(((char *)(v155)) + 72)), ((struct s_140003fc0_0 *)(((char *)(v162)) + 72)));
                                        v97 = *(ptr_u *)&g_147c32630;
                                        v110 = v112;
                                        v111 = v152;
                                    } else {
                                        v110 = v112;
                                        v111 = v120;
                                    }
                                L_b154:
                                    if ((uint32_t)v122 != 16) break;
                                    v165 = *(uint32_u *)&g_147c32628;
                                    v109 = (v109 + 1) & (v165 - 1);
                                    v94 = v165;
                                }
                                v95 = *(uint32_u *)local_88;
                                v86 = (void *)local_70;
                                v166 = (uint64_t)v110 * 1168 + (uint64_t)v97;
                                v167 = v111;
                                *(uint8_t *)(v167 + v166) = 128;
                                v168 = (void *)(v166 + v167 * 72);
                                *(ptr_u *)(((char *)(v168)) + 24) = (void *)&g_14641add0;
                                v169 = ((char *)(v168)) + 80;
                                v170 = *(ptr_u *)v169;
                                v171 = ((char *)(v168)) + 76;
                                v172 = *(uint32_u *)v171;
                                if (__builtin_expect(!!(v172 != 0), 0)) {
                                    v173 = ((uint64_t)v172 << 3) + ((uint64_t)v172 << 4);
                                    do {
                                        VCALL(v170, 0)(v170, 0);
                                        v170 = ((char *)(v170)) + 24;
                                        v173 = v173 - 24;
                                    } while (v173 != 0);
                                    v170 = *(ptr_u *)v169;
                                    v95 = *(uint32_u *)local_88;
                                    v86 = (void *)local_70;
                                }
                                *(uint32_u *)v171 = 0;
                                if (__builtin_expect(!!(v170 != NULL), 0)) {
                                    sub_144d9c130(((uint64_t)(v170)));
                                }
                                *(uint32_u *)(((char *)(v168)) + 72) = 0;
                                *(uint64_u *)v169 = 0;
                                v174 = *(uint16_u *)(((char *)(v168)) + 58);
                                if (__builtin_expect(!!(v174 != 0), 0)) {
                                    v175 = *(ptr_u *)(((char *)(v168)) + 48);
                                    v176 = (uint64_t)v174 * 104;
                                    v177 = 0;
                                    do {
                                        v178 = ((char *)(v175)) + v177;
                                        VCALL(v178, 2)(v178, 0);
                                        v177 = v177 + 104;
                                    } while (v176 != v177);
                                    v95 = *(uint32_u *)local_88;
                                    v86 = (void *)local_70;
                                    if (v175 != NULL) {
                                        sub_144d9c130(((uint64_t)(v175)));
                                    }
                                }
                                *(uint32_u *)&g_147c3262c = *(uint32_u *)&g_147c3262c - 1;
                                v92 = *(uint32_u *)&g_147c32628;
                                v94 = v92;
                                goto break_b172;
                            continue_142d16ee0:
                                v179 = (v106 - 1) & v106;
                                v106 = v179;
                            } while (v106 != 0);
                        }
                        if (movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0)) != 0) break;
                        v100 = v101 + 1;
                    }
                break_b172:
                    v88 = *(uint32_u *)local_90;
                }
                v180 = v95;
                if (v88 == v95) goto continue_b181;
                v181 = v88 + 1;
                for (;;) {
                    v182 = v181 == v95;
                    if (v181 >= v95) {
                        if (v182) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v86)) + (uint64_t)(v181 >> 4) * 1168 + (v181 & 0xf)))) {
                        v180 = v181;
                        goto continue_b181;
                    }
                    v181 = v181 + 1;
                }
            continue_b181:
                v93 = (uint64_t)(v180 >> 4) * 1168 + (v180 & 0xf) * 72 + 16;
                v88 = v180;
            } while (v93 != *(uint64_u *)local_80);
        }
        sub_1419cbf40();
    }
    sub_142d17430(((struct s_140003fc0_0 *)(&local_68[16])));
    v183 = *(uint64_u *)&local_68[24];
    if (v183 != 0) {
        sub_144d9c130(v183);
    }
    *(uint64_u *)&local_68[24] = 0;
    v184 = *(ptr_u *)&local_68[8];
    v185 = *(uint32_u *)local_68;
    if (v185 != 0) {
        v186 = (uint64_t)v185 * 1040 + (uint64_t)v184;
        do {
            v187 = ((char *)(v184)) + 16;
            v188 = 0;
            do {
                v189 = ((char *)(v184)) + v188;
                if (sub_overflow_s8(0, *(uint8_t *)v189)) goto continue_b101;
                *(uint8_t *)v189 = 128;
                v190 = ((char *)(v187)) + (v188 << 6);
                *(ptr_u *)(((char *)(v190)) + 8) = (void *)&g_14641ade8;
                v191 = ((char *)(v190)) + 48;
                v192 = *(ptr_u *)v191;
                v193 = ((char *)(v190)) + 44;
                v194 = *(uint32_u *)v193;
                if (v194 != 0) {
                    *(uint64_u *)local_90 = ((uint64_t)v194 << 3) + ((uint64_t)v194 << 4);
                    do {
                        VCALL(v192, 0)(v192, 0);
                        v195 = *(uint64_u *)local_90;
                        *(uint64_u *)local_90 = v195 - 24;
                        v192 = ((char *)(v192)) + 24;
                    } while (v195 != 24);
                    v192 = *(ptr_u *)v191;
                }
                *(uint32_u *)v193 = 0;
                if (v192 != NULL) {
                    sub_144d9c130(((uint64_t)(v192)));
                }
                *(uint32_u *)(((char *)(v190)) + 40) = 0;
                *(uint64_u *)v191 = 0;
                if (*(uint16_u *)(((char *)(v190)) + 34) == 0) goto continue_b101;
                v196 = *(uint64_u *)(((char *)(v190)) + 24);
                if (v196 != 0) {
                    sub_144d9c130(v196);
                }
            continue_b101:
                v188 = v188 + 1;
            } while (v188 != 16);
            v184 = ((char *)(v184)) + 1040;
        } while ((uint64_t)v184 != v186);
        v184 = *(ptr_u *)&local_68[8];
    }
    *(uint32_u *)&local_68[4] = 0;
    if (v184 != NULL) {
        sub_144d9c130(((uint64_t)(v184)));
    }
    return;
}

void sub_142d17430(struct s_142d17430_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v15, *v18;
    uint32_t v2, v11;
    uint64_t v3, v5, v12, v13, v16, v17;
    uint16_t v14;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1168 + (uint64_t)v1;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b7;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 72;
                *(ptr_u *)(((char *)(v7)) + 8) = (void *)&g_14641add0;
                v8 = ((char *)(v7)) + 64;
                v9 = *(ptr_u *)v8;
                v10 = ((char *)(v7)) + 60;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    local_50 = (uint64_t)v1;
                    v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
                    for (;;) {
                        VCALL(v9, 0)(v9, 0);
                        v13 = v12 - 24;
                        local_48 = v13;
                        if (v12 != 24) {
                            v9 = ((char *)(v9)) + 24;
                            v12 = v13;
                        } else {
                            break;
                        }
                    }
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)v10 = 0;
                if (v9 != NULL) {
                    local_50 = (uint64_t)v1;
                    sub_144d9c130(((uint64_t)(v9)));
                }
                *(uint32_u *)(((char *)(v7)) + 56) = 0;
                *(uint64_u *)v8 = 0;
                v14 = *(uint16_u *)(((char *)(v7)) + 42);
                if (v14 == 0) goto continue_b7;
                v15 = *(ptr_u *)(((char *)(v7)) + 32);
                v16 = (uint64_t)v14 * 104;
                local_50 = (uint64_t)v1;
                local_48 = v16;
                v17 = 0;
                do {
                    v18 = ((char *)(v15)) + v17;
                    VCALL(v18, 2)(v18, 0);
                    v17 = v17 + 104;
                } while (v16 != v17);
                if (v15 != NULL) {
                    sub_144d9c130(((uint64_t)(v15)));
                }
            continue_b7:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 1168;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct class_14641ade8 *class_14641ade8::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_14641ade8_vtbl *)((void *)&g_14641ade8));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v4 = this->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *class_14641ade8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3dc58));
}

struct class_14659e650 *class_14641add0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3db98));
}

struct class_14641add0 *class_14641add0::deleting_dtor(uint64_t a2)
{
    void *v1, *v5, *v8;
    uint32_t v2;
    uint64_t v3, v6, v7;
    uint16_t v4;

    this->vt = ((struct class_14641add0_vtbl *)((void *)&g_14641add0));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x38_64;
        a2 = (uint32_t)a2;
    }
    this->f0x34_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    v4 = this->f0x22_16;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)this->f0x18_64;
        v6 = (uint64_t)v4 * 104;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            VCALL(v8, 2)(v8, 0);
            v7 = v7 + 104;
        } while (v6 != v7);
        a2 = (uint32_t)a2;
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct s_142d17740_0 *sub_142d17740(struct s_142d17740_0 *a1, struct s_142d17740_1 *a2)
{
    void *v1, *v6, *v9, *v11, *v13, *v14;
    uint32_t v2, v4, v5, v7, v8;
    uint64_t v3, v10, v12, v15;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v4 = a2->f0x4_32;
    v5 = a2->f0x0_32;
    if (__builtin_expect(!!(((v5 != 0) | (v4 == 0)) != 1), 0)) {
        v6 = (void *)sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        a1->f0x8_64 = (uint64_t)v6;
        if (v6 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v4;
        v7 = a2->f0x4_32;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = (void *)a2->f0x8_64;
            v10 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
            v11 = ((char *)(v9)) + 8;
            v12 = 0;
            do {
                v13 = ((char *)(v6)) + v12;
                if (v13 != NULL) {
                    *(ptr_u *)v13 = (void *)&g_1462feb60;
                    v14 = ((char *)(v11)) + v12;
                    v15 = *(uint64_u *)(((char *)(v14)) + 6);
                    *(uint64_u *)(((char *)(v13)) + 8) = *(uint64_u *)v14;
                    *(uint64_u *)(((char *)(v13)) + 14) = v15;
                }
                v12 = v12 + 24;
            } while (v10 != v12);
            do {
                VCALL(v9, 0)(v9, 0);
                v9 = ((char *)(v9)) + 24;
                v10 = v10 - 24;
            } while (v10 != 0);
            v8 = a2->f0x4_32;
            v6 = (void *)a1->f0x8_64;
        }
        a1->f0x0_32 = a2->f0x0_32;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v8;
        a2->f0x4_32 = 0;
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    } else {
        a1->f0x0_32 = v5;
        a1->f0x4_32 = v4;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

void sub_142d178b0(struct s_142d178b0_0 *a1, struct s_142d178b0_1 *a2, void *a3)
{
    void *v1, *v12, *v14, *v25, *v26, *v29, *v31, *v35, *v37, *v38, *v40, *v47, *v50, *v51, *v54, *v56,
        *v60, *v62, *v68, *v70, *v72, *v73, *v75, *v76, *v78, *v80, *v81, *v83, *v86, *v88, *v89, *v91,
        *v96, *v98, *v104, *v106, *v109, *v111, *v117, *v119, *v125, *v142, *v144, *v146, *v147, *v149,
        *v157, *v159, *v160, *v162, *v164, *v166, *v167, *v169, *v172, *v174;
    uint64_t v2, v7, v8, v9, v13, v15, v16, v19, v20, v21, v23, v24, v28, v30, v32, v33, v36, v39, v41,
        v44, v45, v46, v49, v53, v55, v57, v59, v61, v63, v64, v67, v69, v71, v79, v82, v84, v87, v90,
        v92, v95, v97, v99, v103, v105, v107, v110, v112, v113, v116, v118, v120, v135, v136, v137, v145,
        v148, v150, v151, v152, v153, v154, v155, v156, v158, v161, v163, v165, v168, v170, v171, v173,
        v175;
    struct s_142d178b0_1 *v3, *v11, *v123, *v131, *v138, *v143;
    float v4, v5, v6, v10, v17, v18, v22, v27, v34, v42, v43, v48, v52, v58, v65, v66, v74, v77, v85,
        v93, v94, v100, v101, v102, v108, v114, v115, v121, v122, v127, v128, v132, v133, v139, v140;
    bool v124, v129, v134, v141;
    struct s_142d178b0_32 *v126, *v130;
    uint8_t local_40[14];

    v1 = ((char *)(a3)) - 24;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((struct s_142d178b0_1 *)(((char *)((void *)a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205) >> 1) * 24));
    if ((int64_t)v2 < 961) {
        v5 = a2->f0x10_f32;
        v4 = v3->f0x10_f32;
        if (v5 > v4 || (!(v4 > v5) && v3->f0x8_64 >= a2->f0x8_64)) {
            v6 = v4;
        } else {
            v7 = v3->f0x8_64;
            *(uint64_u *)&local_40[6] = v3->f0xe_64;
            *(uint64_u *)local_40 = v7;
            v3->f0xe_64 = a2->f0xe_64;
            v8 = a2->f0x8_64;
            v3->f0x8_64 = v8;
            v9 = *(uint64_u *)local_40;
            a2->f0xe_64 = *(uint64_u *)&local_40[6];
            a2->f0x8_64 = v9;
            v6 = v3->f0x10_f32;
        }
        v10 = *(float_u *)(((char *)(a3)) - 8);
        if (v6 > v10 || (!(v10 > v6) && *(uint64_u *)(((char *)(a3)) - 16) >= v3->f0x8_64)) {
            v11 = v3;
        } else {
            v12 = ((char *)(a3)) - 16;
            v13 = *(uint64_u *)v12;
            v14 = ((char *)(a3)) - 10;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v14;
            *(uint64_u *)local_40 = v13;
            *(uint64_u *)v14 = v3->f0xe_64;
            v15 = v3->f0x8_64;
            *(uint64_u *)v12 = v15;
            v16 = *(uint64_u *)local_40;
            v3->f0x8_64 = v16;
            v3->f0xe_64 = *(uint64_u *)&local_40[6];
            v17 = v3->f0x10_f32;
            v18 = a2->f0x10_f32;
            if (v18 > v17 || (!(v17 > v18) && v3->f0x8_64 >= a2->f0x8_64)) {
                v11 = v3;
            } else {
                v19 = v3->f0x8_64;
                *(uint64_u *)&local_40[6] = v3->f0xe_64;
                *(uint64_u *)local_40 = v19;
                v20 = a2->f0x8_64;
                v3->f0xe_64 = a2->f0xe_64;
                v3->f0x8_64 = v20;
                v21 = *(uint64_u *)local_40;
                a2->f0xe_64 = *(uint64_u *)&local_40[6];
                a2->f0x8_64 = v21;
                v11 = v3;
            }
        }
    } else {
        v22 = a2->f0x10_f32;
        v23 = ((v2 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v24 = v23 * 24;
        v25 = ((char *)((void *)a2)) + v24;
        v26 = ((char *)(v25)) + 16;
        v27 = *(float_u *)v26;
        v28 = v23 * 48 + (uint64_t)a2;
        if (!(v22 > v27) && (v27 > v22 || *(uint64_u *)(((char *)(v25)) + 8) < a2->f0x8_64)) {
            v29 = ((char *)(v25)) + 8;
            v30 = *(uint64_u *)v29;
            v31 = ((char *)(v25)) + 14;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v31;
            *(uint64_u *)local_40 = v30;
            v32 = a2->f0x8_64;
            *(uint64_u *)v31 = a2->f0xe_64;
            *(uint64_u *)v29 = v32;
            v33 = *(uint64_u *)local_40;
            a2->f0xe_64 = *(uint64_u *)&local_40[6];
            a2->f0x8_64 = v33;
            v27 = *(float_u *)v26;
        }
        v34 = *(float_u *)(v28 + 16);
        if (__builtin_expect(!!(!(v27 > v34) && (v34 > v27 || *(uint64_u *)(v28 + 8) < *(uint64_u *)(((char *)(v25)) + 8))), 0)) {
            v35 = (void *)(v28 + 8);
            v36 = *(uint64_u *)v35;
            v37 = (void *)(v28 + 14);
            *(uint64_u *)&local_40[6] = *(uint64_u *)v37;
            *(uint64_u *)local_40 = v36;
            v38 = ((char *)(v25)) + 8;
            v39 = *(uint64_u *)v38;
            v40 = ((char *)(v25)) + 14;
            *(uint64_u *)v37 = *(uint64_u *)v40;
            *(uint64_u *)v35 = v39;
            v41 = *(uint64_u *)local_40;
            *(uint64_u *)v40 = *(uint64_u *)&local_40[6];
            *(uint64_u *)v38 = v41;
            v42 = *(float_u *)v26;
            v43 = a2->f0x10_f32;
            if (!(v43 > v42) && (v42 > v43 || *(uint64_u *)v38 < a2->f0x8_64)) {
                v44 = *(uint64_u *)v38;
                *(uint64_u *)&local_40[6] = *(uint64_u *)v40;
                *(uint64_u *)local_40 = v44;
                v45 = a2->f0x8_64;
                *(uint64_u *)v40 = a2->f0xe_64;
                *(uint64_u *)v38 = v45;
                v46 = *(uint64_u *)local_40;
                a2->f0xe_64 = *(uint64_u *)&local_40[6];
                a2->f0x8_64 = v46;
            }
        }
        v47 = ((char *)((void *)v3)) + v24;
        v48 = v3->f0x10_f32;
        v49 = ((-v23 << 1) - v23) << 3;
        v50 = ((char *)((void *)v3)) + v49;
        v51 = ((char *)(v50)) + 16;
        v52 = *(float_u *)v51;
        if (!(v52 > v48) && (v48 > v52 || v3->f0x8_64 < *(uint64_u *)(((char *)(v50)) + 8))) {
            v53 = v3->f0x8_64;
            *(uint64_u *)&local_40[6] = v3->f0xe_64;
            *(uint64_u *)local_40 = v53;
            v54 = ((char *)(v50)) + 8;
            v55 = *(uint64_u *)v54;
            v56 = ((char *)(v50)) + 14;
            v3->f0xe_64 = *(uint64_u *)v56;
            v3->f0x8_64 = v55;
            v57 = *(uint64_u *)local_40;
            *(uint64_u *)v56 = *(uint64_u *)&local_40[6];
            *(uint64_u *)v54 = v57;
            v48 = v3->f0x10_f32;
        }
        v58 = *(float_u *)(((char *)(v47)) + 16);
        v59 = v23 << 1;
        if (!(v48 > v58) && (v58 > v48 || *(uint64_u *)(((char *)(v47)) + 8) < v3->f0x8_64)) {
            v60 = ((char *)(v47)) + 8;
            v61 = *(uint64_u *)v60;
            v62 = ((char *)(v47)) + 14;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v62;
            *(uint64_u *)local_40 = v61;
            v63 = v3->f0x8_64;
            *(uint64_u *)v62 = v3->f0xe_64;
            *(uint64_u *)v60 = v63;
            v64 = *(uint64_u *)local_40;
            v3->f0x8_64 = v64;
            v3->f0xe_64 = *(uint64_u *)&local_40[6];
            v65 = v3->f0x10_f32;
            v66 = *(float_u *)v51;
            if (!(v66 > v65) && (v65 > v66 || v3->f0x8_64 < *(uint64_u *)(((char *)(v50)) + 8))) {
                v67 = v3->f0x8_64;
                *(uint64_u *)local_40 = v67;
                *(uint64_u *)&local_40[6] = v3->f0xe_64;
                v68 = ((char *)(v50)) + 8;
                v69 = *(uint64_u *)v68;
                v70 = ((char *)(v50)) + 14;
                v3->f0xe_64 = *(uint64_u *)v70;
                v3->f0x8_64 = v69;
                v71 = *(uint64_u *)local_40;
                *(uint64_u *)v70 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v68 = v71;
            }
        }
        v72 = ((char *)(v1)) + v49;
        v73 = ((char *)(v72)) + 16;
        v74 = *(float_u *)v73;
        v75 = ((char *)(v1)) + (((-v59 << 1) - v59) << 3);
        v76 = ((char *)(v75)) + 16;
        v77 = *(float_u *)v76;
        if (!(v77 > v74) && (v74 > v77 || *(uint64_u *)(((char *)(v72)) + 8) < *(uint64_u *)(((char *)(v75)) + 8))) {
            v78 = ((char *)(v72)) + 8;
            v79 = *(uint64_u *)v78;
            v80 = ((char *)(v72)) + 14;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v80;
            *(uint64_u *)local_40 = v79;
            v81 = ((char *)(v75)) + 8;
            v82 = *(uint64_u *)v81;
            v83 = ((char *)(v75)) + 14;
            *(uint64_u *)v80 = *(uint64_u *)v83;
            *(uint64_u *)v78 = v82;
            v84 = *(uint64_u *)local_40;
            *(uint64_u *)v81 = v84;
            *(uint64_u *)v83 = *(uint64_u *)&local_40[6];
            v74 = *(float_u *)v73;
        }
        v85 = *(float_u *)(((char *)(a3)) - 8);
        if (!(v74 > v85) && (v85 > v74 || *(uint64_u *)(((char *)(a3)) - 16) < *(uint64_u *)(((char *)(v72)) + 8))) {
            v86 = ((char *)(a3)) - 16;
            v87 = *(uint64_u *)v86;
            v88 = ((char *)(a3)) - 10;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v88;
            *(uint64_u *)local_40 = v87;
            v89 = ((char *)(v72)) + 8;
            v90 = *(uint64_u *)v89;
            v91 = ((char *)(v72)) + 14;
            *(uint64_u *)v88 = *(uint64_u *)v91;
            *(uint64_u *)v86 = v90;
            v92 = *(uint64_u *)local_40;
            *(uint64_u *)v89 = v92;
            *(uint64_u *)v91 = *(uint64_u *)&local_40[6];
            v93 = *(float_u *)v73;
            v94 = *(float_u *)v76;
            if (!(v94 > v93) && (v93 > v94 || *(uint64_u *)v89 < *(uint64_u *)(((char *)(v75)) + 8))) {
                v95 = *(uint64_u *)v89;
                *(uint64_u *)local_40 = v95;
                *(uint64_u *)&local_40[6] = *(uint64_u *)v91;
                v96 = ((char *)(v75)) + 8;
                v97 = *(uint64_u *)v96;
                v98 = ((char *)(v75)) + 14;
                *(uint64_u *)v91 = *(uint64_u *)v98;
                *(uint64_u *)v89 = v97;
                v99 = *(uint64_u *)local_40;
                *(uint64_u *)v98 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v96 = v99;
            }
        }
        v100 = v3->f0x10_f32;
        v101 = *(float_u *)v26;
        if (v101 > v100 || (!(v100 > v101) && v3->f0x8_64 >= *(uint64_u *)(((char *)(v25)) + 8))) {
            v102 = v100;
        } else {
            v103 = v3->f0x8_64;
            *(uint64_u *)&local_40[6] = v3->f0xe_64;
            *(uint64_u *)local_40 = v103;
            v104 = ((char *)(v25)) + 8;
            v105 = *(uint64_u *)v104;
            v106 = ((char *)(v25)) + 14;
            v3->f0xe_64 = *(uint64_u *)v106;
            v3->f0x8_64 = v105;
            v107 = *(uint64_u *)local_40;
            *(uint64_u *)v104 = v107;
            *(uint64_u *)v106 = *(uint64_u *)&local_40[6];
            v102 = v3->f0x10_f32;
        }
        v108 = *(float_u *)v73;
        if (v102 > v108 || (!(v108 > v102) && *(uint64_u *)(((char *)(v72)) + 8) >= v3->f0x8_64)) {
            v11 = v3;
        } else {
            v109 = ((char *)(v72)) + 8;
            v110 = *(uint64_u *)v109;
            v111 = ((char *)(v72)) + 14;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v111;
            *(uint64_u *)local_40 = v110;
            v112 = v3->f0x8_64;
            *(uint64_u *)v111 = v3->f0xe_64;
            *(uint64_u *)v109 = v112;
            v113 = *(uint64_u *)local_40;
            v3->f0xe_64 = *(uint64_u *)&local_40[6];
            v3->f0x8_64 = v113;
            v114 = v3->f0x10_f32;
            v115 = *(float_u *)v26;
            if (v115 > v114 || (!(v114 > v115) && v3->f0x8_64 >= *(uint64_u *)(((char *)(v25)) + 8))) {
                v11 = v3;
            } else {
                v116 = v3->f0x8_64;
                *(uint64_u *)&local_40[6] = v3->f0xe_64;
                *(uint64_u *)local_40 = v116;
                v117 = ((char *)(v25)) + 8;
                v118 = *(uint64_u *)v117;
                v119 = ((char *)(v25)) + 14;
                v3->f0xe_64 = *(uint64_u *)v119;
                v3->f0x8_64 = v118;
                v120 = *(uint64_u *)local_40;
                *(uint64_u *)v119 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v117 = v120;
                v11 = v3;
            }
        }
    }
    while ((uint64_t)v11 > (uint64_t)a2) {
        v121 = *(float_u *)(((char *)((void *)v11)) - 8);
        v122 = v11->f0x10_f32;
        v123 = ((struct s_142d178b0_1 *)(((char *)((void *)v11)) - 24));
        if (v122 > v121) {
            if (!(v121 > v122)) break;
            v11 = v123;
        } else {
            v124 = v121 > v122;
            if (v124) break;
            v125 = ((char *)((void *)v11)) - 16;
            if (*(uint64_u *)v125 < v11->f0x8_64) break;
            if (!v124 && v11->f0x8_64 < *(uint64_u *)v125) break;
            v11 = v123;
        }
    }
    v126 = ((struct s_142d178b0_1 *)(((char *)((void *)v3)) + 24));
    for (; (uint64_t)v126 < (uint64_t)a3; v126 = ((struct s_142d178b0_1 *)((uint64_t)v126 + 24))) {
        v127 = v126->f0x10_f32;
        v128 = v11->f0x10_f32;
        if (__builtin_expect(!!(v128 > v127), 1)) {
            if (!(v127 > v128)) break;
        } else {
            v129 = v127 > v128;
            if (v129) break;
            if (v126->f0x8_64 < v11->f0x8_64 || (!v129 && v11->f0x8_64 < v126->f0x8_64)) break;
        }
    }
    v130 = v126;
    v131 = v11;
    for (;;) {
        if ((uint64_t)v126 < (uint64_t)a3) {
            v132 = v11->f0x10_f32;
            v133 = v126->f0x10_f32;
            if (__builtin_expect(!!(v133 > v132), 0)) {
                if (!(v132 > v133)) goto L_b85;
            } else {
                v134 = v132 > v133;
                if (v134) goto L_b83;
                if (v11->f0x8_64 < v126->f0x8_64) goto L_b83;
                if (!v134 && v126->f0x8_64 < v11->f0x8_64) goto L_b85;
            }
            if (v126 != v130) {
                v135 = v130->f0x8_64;
                *(uint64_u *)local_40 = v135;
                *(uint64_u *)&local_40[6] = v130->f0xe_64;
                v136 = v126->f0x8_64;
                v130->f0xe_64 = v126->f0xe_64;
                v130->f0x8_64 = v136;
                v137 = *(uint64_u *)local_40;
                v126->f0xe_64 = *(uint64_u *)&local_40[6];
                v126->f0x8_64 = v137;
            }
            v130 = ((struct s_142d178b0_1 *)(((char *)((void *)v130)) + 24));
        L_b83:
            v126 = ((struct s_142d178b0_1 *)(((char *)((void *)v126)) + 24));
            continue;
        }
    L_b85:
        if ((uint64_t)v131 <= (uint64_t)a2) {
            v138 = v131;
        } else {
            for (;;) {
                v139 = *(float_u *)(((char *)((void *)v131)) - 8);
                v140 = v11->f0x10_f32;
                if (__builtin_expect(!!(!(v140 > v139)), 0)) {
                    v141 = v139 > v140;
                    if (!v141) {
                        v142 = ((char *)((void *)v131)) - 16;
                        if (*(uint64_u *)v142 >= v11->f0x8_64) {
                            if (v141 || v11->f0x8_64 >= *(uint64_u *)v142) goto L_142d17fb2;
                            break;
                        }
                    }
                    goto continue_b96;
                }
                if (!(v139 > v140)) break;
            L_142d17fb2:
                v143 = ((struct s_142d178b0_1 *)(((char *)((void *)v11)) - 24));
                if (v131 == v11) {
                    v11 = v143;
                } else {
                    v144 = ((char *)((void *)v11)) - 16;
                    v145 = *(uint64_u *)v144;
                    v146 = ((char *)((void *)v11)) - 10;
                    *(uint64_u *)&local_40[6] = *(uint64_u *)v146;
                    *(uint64_u *)local_40 = v145;
                    v147 = ((char *)((void *)v131)) - 16;
                    v148 = *(uint64_u *)v147;
                    v149 = ((char *)((void *)v131)) - 10;
                    *(uint64_u *)v146 = *(uint64_u *)v149;
                    v150 = *(uint64_u *)local_40;
                    *(uint64_u *)v144 = v148;
                    *(uint64_u *)v149 = *(uint64_u *)&local_40[6];
                    *(uint64_u *)v147 = v150;
                    v11 = v143;
                }
            continue_b96:
                v131 = ((struct s_142d178b0_1 *)(((char *)((void *)v131)) - 24));
                if ((uint64_t)v131 <= (uint64_t)a2) {
                    v138 = v131;
                    goto L_b100;
                }
            }
            v138 = v131;
        }
    L_b100:
        if (v126 == a3 && v138 == a2) {
            a1->f0x0_64 = (uint64_t)v11;
            a1->f0x8_64 = (uint64_t)v130;
            return;
        }
        if (v138 == a2) {
            if (v130 != v126) {
                v151 = v11->f0x8_64;
                *(uint64_u *)&local_40[6] = v11->f0xe_64;
                *(uint64_u *)local_40 = v151;
                v11->f0xe_64 = v130->f0xe_64;
                v152 = v130->f0x8_64;
                v11->f0x8_64 = v152;
                v153 = *(uint64_u *)local_40;
                v130->f0xe_64 = *(uint64_u *)&local_40[6];
                v130->f0x8_64 = v153;
            }
            v154 = v11->f0x8_64;
            *(uint64_u *)&local_40[6] = v11->f0xe_64;
            *(uint64_u *)local_40 = v154;
            v11->f0xe_64 = v126->f0xe_64;
            v155 = v126->f0x8_64;
            v11->f0x8_64 = v155;
            v156 = *(uint64_u *)local_40;
            v126->f0xe_64 = *(uint64_u *)&local_40[6];
            v126->f0x8_64 = v156;
            v126 = ((struct s_142d178b0_1 *)(((char *)((void *)v126)) + 24));
            v11 = ((struct s_142d178b0_1 *)(((char *)((void *)v11)) + 24));
            v130 = ((struct s_142d178b0_1 *)(((char *)((void *)v130)) + 24));
            v131 = a2;
        } else {
            v131 = ((struct s_142d178b0_1 *)(((char *)((void *)v138)) - 24));
            if (v126 == a3) {
                if (v138 != v11) {
                    v157 = ((char *)((void *)v138)) - 16;
                    v158 = *(uint64_u *)v157;
                    v159 = ((char *)((void *)v138)) - 10;
                    *(uint64_u *)&local_40[6] = *(uint64_u *)v159;
                    *(uint64_u *)local_40 = v158;
                    v160 = ((char *)((void *)v11)) - 16;
                    v161 = *(uint64_u *)v160;
                    v162 = ((char *)((void *)v11)) - 10;
                    *(uint64_u *)v159 = *(uint64_u *)v162;
                    *(uint64_u *)v157 = v161;
                    v163 = *(uint64_u *)local_40;
                    *(uint64_u *)v162 = *(uint64_u *)&local_40[6];
                    *(uint64_u *)v160 = v163;
                }
                v164 = ((char *)((void *)v11)) - 16;
                v165 = *(uint64_u *)v164;
                v166 = ((char *)((void *)v11)) - 10;
                *(uint64_u *)&local_40[6] = *(uint64_u *)v166;
                *(uint64_u *)local_40 = v165;
                v167 = ((char *)((void *)v130)) - 16;
                v168 = *(uint64_u *)v167;
                v169 = ((char *)((void *)v130)) - 10;
                *(uint64_u *)v166 = *(uint64_u *)v169;
                *(uint64_u *)v164 = v168;
                v170 = *(uint64_u *)local_40;
                *(uint64_u *)v169 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v167 = v170;
                v11 = ((struct s_142d178b0_1 *)(((char *)((void *)v11)) - 24));
                v130 = ((struct s_142d178b0_1 *)(((char *)((void *)v130)) - 24));
            } else {
                v171 = v126->f0x8_64;
                *(uint64_u *)&local_40[6] = v126->f0xe_64;
                *(uint64_u *)local_40 = v171;
                v172 = ((char *)((void *)v138)) - 16;
                v173 = *(uint64_u *)v172;
                v174 = ((char *)((void *)v138)) - 10;
                v126->f0x8_64 = v173;
                v126->f0xe_64 = *(uint64_u *)v174;
                v175 = *(uint64_u *)local_40;
                *(uint64_u *)v174 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v172 = v175;
                v126 = ((struct s_142d178b0_1 *)(((char *)((void *)v126)) + 24));
            }
        }
    }
}

void sub_142d18180(void *a1)
{
    uint32_t v1, v3, v4, v5, v9, v11, v12, v13, v14, v16, v19, v21, v22, v23, v24, v25, v26, v28, v30,
        v31, v32, v33, v34, v36, v38, v39, v46, v48, v53, v54, v67, v80, v81, v82, v85, v86, v93, v95,
        v98, v99, v110, v114, v115, v117, v119, v120, v121, v125, v126, v128, v129, v130, v131, v133,
        v136, v138, v139, v140, v141, v143, v145, v146, v147, v148, v149, v151, v152, v153, v161, v162,
        v167, v182, v196, v198, v199, v202, v210, v212, v215, v216, v226, v236, v237, v238, v242, v251;
    void *v2, *v10, *v17, *v20, *v35, *v40, *v42, *v43, *v44, *v45, *v47, *v49, *v50, *v56, *v57, *v59,
        *v60, *v62, *v63, *v64, *v65, *v66, *v77, *v87, *v88, *v89, *v90, *v91, *v92, *v94, *v96, *v97,
        *v100, *v102, *v104, *v105, *v107, *v108, *v109, *v118, *v127, *v134, *v137, *v150, *v155, *v157,
        *v158, *v159, *v160, *v164, *v169, *v170, *v171, *v173, *v174, *v176, *v177, *v178, *v180, *v181,
        *v192, *v195, *v197, *v204, *v205, *v206, *v207, *v208, *v209, *v211, *v213, *v214, *v217, *v219,
        *v221, *v222, *v224, *v225, *v231, *v234, *v241, *v244, *v246, *v247, *v248, *v249, *v250;
    uint64_t v6, v7, v8, v29, v37, v41, v51, v52, v55, v58, v61, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v78, v79, v83, v101, v103, v106, v111, v112, v113, v122, v123, v124, v144, v154, v156, v163,
        v165, v166, v168, v172, v175, v179, v183, v184, v185, v186, v187, v188, v189, v190, v191, v193,
        v194, v200, v203, v218, v220, v223, v227, v228, v229, v232, v233, v235, v240, v243, v245, v252,
        v253;
    uint8_t v15, v27, v132, v142;
    uint128_t v18, v84, v135, v201;
    bool v116, v239;
    uint16_t v230;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];

    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    if ((uint8_t)sub_14586a440(a1, ((uint64_t)(local_88))) != 0) {
        v1 = *(uint32_u *)local_88;
        v2 = *(ptr_u *)&local_88[8];
        v3 = v1 << 4;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) break;
                v5 = v4 + 1;
                if (v3 == v5) {
                    v4 = v3;
                    break;
                }
                v4 = v5;
            }
        }
        v6 = (uint64_t)(v1 & 0xfffffff) * 1040;
        local_a8 = v6;
        v7 = (uint64_t)(v4 >> 4) * 1040 + ((v4 & 0xf) << 6);
        if (v7 != v6) {
            local_a8 = local_a8 + 16;
            local_d0 = (uint64_t)v2;
            *(uint32_u *)local_b8 = v3;
            v8 = v7 + 16;
            do {
                *(uint64_u *)local_d8 = v8;
                local_c4 = v4;
                for (;;) {
                    v9 = *(uint32_u *)&g_147c32618;
                    v10 = *(ptr_u *)&g_147c32620;
                    if (v9 == 0) {
                        v11 = 0;
                        v12 = 0;
                    } else {
                        v13 = v9 - 1;
                        v14 = *(uint32_u *)(((char *)(v2)) + *(uint64_u *)local_d8);
                        v15 = (uint8_t)v14 & 0x7f;
                        v16 = (v14 >> 7) & v13;
                        for (;;) {
                            v17 = ((char *)(v10)) + (uint64_t)v16 * 1040;
                            v18 = *(uint128_t *)v17;
                            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v19 != 0), 0)) {
                                v20 = ((char *)(v17)) + 16;
                                v21 = (uint16_t)v19;
                                do {
                                    v22 = ctz32(v21);
                                    if (*(uint32_u *)(((char *)(v20)) + (v22 << 6)) != v14) goto continue_142d18330;
                                    v23 = *(uint32_u *)local_b8;
                                    v24 = local_c4;
                                    v25 = v9 << 4;
                                    v26 = v22 | (v16 << 4);
                                    if (v26 == v25) {
                                        v27 = 0;
                                        goto break_b77;
                                    }
                                    v28 = v25 - 1;
                                    v29 = v26;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)((uint32_t)v29 >> 4) * 1040 + ((uint32_t)v29 & 0xf)))) {
                                            v27 = 0;
                                            goto break_b77;
                                        }
                                        if (v28 == (uint32_t)v29) {
                                            v27 = 0;
                                            goto break_b77;
                                        }
                                        v29 = (uint32_t)(v29 + 1);
                                    }
                                continue_142d18330:
                                    v30 = (v21 - 1) & v21;
                                    v21 = v30;
                                } while (v21 != 0);
                            }
                            v31 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                            if (v31 != 0) break;
                            v16 = (v16 + 1) & v13;
                        }
                        v32 = *(uint32_u *)&g_147c3261c;
                        if (v32 != v9 * 1392 / 100) {
                            v33 = ctz32(v31);
                            *(uint8_t *)(((char *)(v17)) + v33) = v15;
                            *(uint32_u *)&g_147c3261c = *(uint32_u *)&g_147c3261c + 1;
                            v34 = (v16 << 4) | v33;
                            v35 = *(ptr_u *)&g_147c32620;
                            v36 = *(uint32_u *)&g_147c32618 << 4;
                            if (v34 != v36) {
                                v37 = *(uint64_u *)local_d8;
                                v38 = v34;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v38 >> 4) * 1040 + (v38 & 0xf)))) break;
                                    v39 = v38 + 1;
                                    if (v36 == v39) {
                                        v38 = v36;
                                        break;
                                    }
                                    v38 = v39;
                                }
                            } else {
                                v38 = v34;
                                v37 = *(uint64_u *)local_d8;
                            }
                            v40 = ((char *)(v2)) + v37;
                            v41 = ((v38 & 0xf) << 6) + ((uint64_t)v35 + (uint64_t)(v38 >> 4) * 1040);
                            v42 = (void *)(v41 + 24);
                            *(uint32_u *)(v41 + 16) = *(uint32_u *)v40;
                            *(ptr_u *)v42 = (void *)&g_14641ade8;
                            *(uint32_u *)(v41 + 32) = *(uint32_u *)(((char *)(v40)) + 16);
                            *(uint32_u *)(v41 + 36) = *(uint32_u *)(((char *)(v40)) + 20);
                            v43 = ((char *)(v40)) + 24;
                            *(uint64_u *)(v41 + 40) = *(uint64_u *)v43;
                            v44 = ((char *)(v40)) + 32;
                            *(uint32_u *)(v41 + 48) = *(uint32_u *)v44;
                            *(uint64_u *)v43 = 0;
                            *(uint32_u *)v44 = 0;
                            v45 = (void *)(v41 + 56);
                            *(uint128_u *)v45 = 0;
                            v46 = *(uint32_u *)(((char *)(v40)) + 40);
                            v47 = ((char *)(v40)) + 44;
                            v48 = *(uint32_u *)v47;
                            if (__builtin_expect(!!(v48 == 0 || v46 != 0), 0)) {
                                *(uint32_u *)v45 = v46;
                                *(uint32_u *)(v41 + 60) = v48;
                                *(uint32_u *)v47 = 0;
                            } else {
                                v49 = (void *)(v41 + 64);
                                *(uint64_u *)v49 = 0;
                                *(uint32_u *)v45 = 0;
                                v50 = (void *)sub_144d9c140(8, ((uint64_t)v48 << 3) + ((uint64_t)v48 << 4));
                                *(ptr_u *)v49 = v50;
                                if (v50 == NULL) {
                                    __trap("bp");
                                }
                                v51 = local_d0;
                                v52 = *(uint64_u *)local_d8;
                                *(uint32_u *)v45 = v48;
                                v53 = *(uint32_u *)(v51 + v52 + 44);
                                if (__builtin_expect(!!(v53 == 0), 0)) {
                                    v54 = 0;
                                } else {
                                    v55 = ((uint64_t)v53 << 3) + ((uint64_t)v53 << 4);
                                    v56 = *(ptr_u *)(local_d0 + *(uint64_u *)local_d8 + 48);
                                    v57 = ((char *)(v56)) + 8;
                                    v58 = 0;
                                    do {
                                        v59 = ((char *)(v50)) + v58;
                                        if (v59 != NULL) {
                                            *(ptr_u *)v59 = (void *)&g_1462feb60;
                                            v60 = ((char *)(v57)) + v58;
                                            v61 = *(uint64_u *)(((char *)(v60)) + 6);
                                            *(uint64_u *)(((char *)(v59)) + 8) = *(uint64_u *)v60;
                                            *(uint64_u *)(((char *)(v59)) + 14) = v61;
                                        }
                                        v58 = v58 + 24;
                                    } while (v55 != v58);
                                    do {
                                        VCALL(v56, 0)(v56, 0);
                                        v56 = ((char *)(v56)) + 24;
                                        v55 = v55 - 24;
                                    } while (v55 != 0);
                                    v54 = *(uint32_u *)(local_d0 + *(uint64_u *)local_d8 + 44);
                                    v50 = *(ptr_u *)v49;
                                }
                                v2 = (void *)local_d0;
                                v37 = *(uint64_u *)local_d8;
                                v62 = ((char *)(v2)) + v37;
                                v63 = ((char *)(v62)) + 40;
                                *(uint32_u *)v45 = *(uint32_u *)v63;
                                *(uint32_u *)v63 = 0;
                                *(uint32_u *)(v41 + 60) = v54;
                                *(uint32_u *)(((char *)(v62)) + 44) = 0;
                                if (__builtin_expect(!!(v50 != NULL), 0)) {
                                    sub_144d9c130(((uint64_t)(v50)));
                                    v37 = *(uint64_u *)local_d8;
                                }
                            }
                            v64 = (void *)(v41 + 64);
                            *(uint64_u *)v64 = 0;
                            v23 = *(uint32_u *)local_b8;
                            v65 = ((char *)(v2)) + v37;
                            v66 = ((char *)(v65)) + 48;
                            *(uint64_u *)v66 = 0;
                            *(uint64_u *)v64 = *(uint64_u *)v66;
                            *(uint32_u *)(((char *)(v65)) + 40) = 0;
                            *(ptr_u *)v42 = (void *)&g_14641adf8;
                            *(uint32_u *)(v41 + 72) = *(uint32_u *)(((char *)(v65)) + 56);
                            v24 = local_c4;
                            *(uint32_u *)(v41 + 76) = *(uint32_u *)(((char *)(v65)) + 60);
                            v27 = 0;
                            break;
                        }
                        v11 = v32;
                        v12 = v9;
                    }
                    v67 = v11 << 1;
                    local_c0 = (uint64_t)v10;
                    v68 = mulhi_u64((uint64_t)(v67 < 17 ? 16 : v67) * 100 + 86, 0x2f149902f149903) - 1;
                    v69 = (v68 >> 1) | v68;
                    v70 = (v69 >> 2) | v69;
                    v71 = (v70 >> 4) | v70;
                    v72 = (v71 >> 8) | v71;
                    v73 = ((v72 >> 16) | v72) + 1;
                    v74 = (v73 >> 4) * 1040;
                    v75 = sub_144d9c140(16, v74);
                    *(uint64_u *)&g_147c32620 = v75;
                    *(uint32_u *)&g_147c32618 = (uint32_t)(v73 >> 4);
                    v76 = 0;
                    do {
                        *(uint64_u *)(v75 + v76) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v75 + v76))) + 8) = 0x8080808080808080;
                        v76 = v76 + 1040;
                    } while (v74 != v76);
                    if (__builtin_expect(!!(v12 != 0), 1)) {
                        v77 = (void *)local_c0;
                        local_98 = (uint64_t)v12 * 1040 + (uint64_t)v77;
                        do {
                            *(ptr_u *)local_b0 = v77;
                            local_90 = (uint64_t)v77 + 16;
                            v78 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v77)) + v78))) goto continue_b32;
                                v79 = local_90 + (v78 << 6);
                                v80 = *(uint32_u *)v79;
                                v81 = *(uint32_u *)&g_147c32618 - 1;
                                *(uint32_u *)local_a0 = ((uint64_t)v80 & 0xffffffffffffff00) | ((uint8_t)v80 & 0x7f);
                                v82 = v81 & (v80 >> 7);
                                do {
                                    v83 = *(uint64_u *)&g_147c32620 + (uint64_t)v82 * 1040;
                                    v84 = *(uint128_t *)v83;
                                    v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                    if (v85 == 0) goto continue_b43;
                                    v86 = ctz32(v85);
                                    *(uint8_t *)(v83 + v86) = *(uint32_u *)local_a0;
                                    v87 = (void *)(v83 + (v86 << 6));
                                    *(uint32_u *)(((char *)(v87)) + 16) = *(uint32_u *)v79;
                                    v88 = ((char *)(v87)) + 24;
                                    *(ptr_u *)v88 = (void *)&g_14641ade8;
                                    *(uint32_u *)(((char *)(v87)) + 32) = *(uint32_u *)(v79 + 16);
                                    *(uint32_u *)(((char *)(v87)) + 36) = *(uint32_u *)(v79 + 20);
                                    v89 = (void *)(v79 + 24);
                                    *(uint64_u *)(((char *)(v87)) + 40) = *(uint64_u *)v89;
                                    v90 = (void *)(v79 + 32);
                                    *(uint32_u *)(((char *)(v87)) + 48) = *(uint32_u *)v90;
                                    *(uint64_u *)v89 = 0;
                                    *(uint32_u *)v90 = 0;
                                    v91 = ((char *)(v87)) + 56;
                                    *(uint128_u *)v91 = 0;
                                    v92 = (void *)(v79 + 44);
                                    v93 = *(uint32_u *)v92;
                                    v94 = (void *)(v79 + 40);
                                    v95 = *(uint32_u *)v94;
                                    if (__builtin_expect(!!(((v95 != 0) | (v93 == 0)) != 1), 0)) {
                                        v96 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v93 << 3) + ((uint64_t)v93 << 4), 0, &g_14641ade8);
                                        v97 = ((char *)(v87)) + 64;
                                        *(ptr_u *)v97 = v96;
                                        if (__builtin_expect(!!(v96 == NULL), 1)) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v91 = v93;
                                        v98 = *(uint32_u *)v92;
                                        if (v98 == 0) {
                                            v99 = 0;
                                        } else {
                                            v100 = *(ptr_u *)(v79 + 48);
                                            v101 = ((uint64_t)v98 << 3) + ((uint64_t)v98 << 4);
                                            v102 = ((char *)(v100)) + 8;
                                            v103 = 0;
                                            do {
                                                v104 = ((char *)(v96)) + v103;
                                                if (v104 != NULL) {
                                                    *(ptr_u *)v104 = (void *)&g_1462feb60;
                                                    v105 = ((char *)(v102)) + v103;
                                                    v106 = *(uint64_u *)(((char *)(v105)) + 6);
                                                    *(uint64_u *)(((char *)(v104)) + 8) = *(uint64_u *)v105;
                                                    *(uint64_u *)(((char *)(v104)) + 14) = v106;
                                                }
                                                v103 = v103 + 24;
                                            } while (v101 != v103);
                                            do {
                                                VCALL(v100, 0)(v100, 0);
                                                v100 = ((char *)(v100)) + 24;
                                                v101 = v101 - 24;
                                            } while (v101 != 0);
                                            v99 = *(uint32_u *)v92;
                                            v96 = *(ptr_u *)v97;
                                        }
                                        v77 = *(ptr_u *)local_b0;
                                        *(uint32_u *)v94 = 0;
                                        *(uint32_u *)v91 = *(uint32_u *)v94;
                                        *(uint32_u *)(((char *)(v87)) + 60) = v99;
                                        *(uint32_u *)v92 = 0;
                                        if (v96 != NULL) {
                                            sub_144d9c130(((uint64_t)(v96)));
                                            v77 = *(ptr_u *)local_b0;
                                        }
                                    } else {
                                        *(uint32_u *)v91 = v95;
                                        *(uint32_u *)(((char *)(v87)) + 60) = v93;
                                        *(uint32_u *)v92 = 0;
                                    }
                                    v107 = ((char *)(v87)) + 64;
                                    *(uint64_u *)v107 = 0;
                                    v108 = (void *)(v79 + 48);
                                    *(uint64_u *)v108 = 0;
                                    *(uint64_u *)v107 = *(uint64_u *)v108;
                                    *(uint32_u *)v94 = 0;
                                    *(ptr_u *)v88 = (void *)&g_14641adf8;
                                    *(uint32_u *)(((char *)(v87)) + 72) = *(uint32_u *)(v79 + 56);
                                    *(uint32_u *)(((char *)(v87)) + 76) = *(uint32_u *)(v79 + 60);
                                    *(uint8_t *)(((char *)(v77)) + v78) = 128;
                                    *(ptr_u *)(v79 + 8) = (void *)&g_14641ade8;
                                    v109 = *(ptr_u *)v108;
                                    v110 = *(uint32_u *)v92;
                                    if (__builtin_expect(!!(v110 != 0), 0)) {
                                        v111 = ((uint64_t)v110 << 3) + ((uint64_t)v110 << 4);
                                        do {
                                            VCALL(v109, 0)(v109, 0);
                                            v109 = ((char *)(v109)) + 24;
                                            v111 = v111 - 24;
                                        } while (v111 != 0);
                                        v109 = *(ptr_u *)v108;
                                        v77 = *(ptr_u *)local_b0;
                                    }
                                    *(uint32_u *)v92 = 0;
                                    if (v109 != NULL) {
                                        sub_144d9c130(((uint64_t)(v109)));
                                        v77 = *(ptr_u *)local_b0;
                                    }
                                    *(uint32_u *)v94 = 0;
                                    *(uint64_u *)v108 = 0;
                                    if (*(uint16_u *)(v79 + 34) == 0) goto continue_b43;
                                    v112 = *(uint64_u *)v89;
                                    if (v112 != 0) {
                                        sub_144d9c130(v112);
                                        v77 = *(ptr_u *)local_b0;
                                    }
                                continue_b43:
                                    v82 = (v82 + 1) & (*(uint32_u *)&g_147c32618 - 1);
                                } while ((uint16_t)v85 == 0);
                            continue_b32:
                                v78 = v78 + 1;
                            } while (v78 != 16);
                            v77 = ((char *)(v77)) + 1040;
                        } while ((uint64_t)v77 != local_98);
                    }
                    v113 = local_c0;
                    v2 = (void *)local_d0;
                    if (v113 != 0) {
                        sub_144d9c130(v113);
                    }
                }
            break_b77:
                v114 = v23;
                if (v24 == v23) goto continue_b85;
                v115 = v24 + 1;
                for (;;) {
                    v116 = v115 == v23;
                    if (v115 >= v23) {
                        if (v116) break;
                    } else if (!sub_overflow_s8(v27, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v115 >> 4) * 1040 + (v115 & 0xf)))) {
                        v114 = v115;
                        goto continue_b85;
                    }
                    v115 = v115 + 1;
                }
            continue_b85:
                v8 = (uint64_t)(v114 >> 4) * 1040 + ((v114 & 0xf) << 6) + 16;
                v4 = v114;
            } while (v8 != local_a8);
        }
        v117 = *(uint32_u *)&local_88[16];
        v118 = *(ptr_u *)&local_88[24];
        v119 = v117 << 4;
        if (v119 == 0) {
            v120 = 0;
        } else {
            v120 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v118)) + (uint64_t)(v120 >> 4) * 1168 + (v120 & 0xf)))) break;
                v121 = v120 + 1;
                if (__builtin_expect(!!(v119 == v121), 0)) {
                    v120 = v119;
                    break;
                }
                v120 = v121;
            }
        }
        local_c4 = v120;
        v122 = (uint64_t)(v117 & 0xfffffff) * 1168;
        local_a8 = v122;
        v123 = (uint64_t)(v120 >> 4) * 1168 + (v120 & 0xf) * 72;
        if (__builtin_expect(!!(v123 != v122), 0)) {
            local_a8 = local_a8 + 16;
            *(uint32_u *)local_d8 = v119;
            local_d0 = (uint64_t)v118;
            v124 = v123 + 16;
            v125 = v119;
            do {
                local_c0 = v124;
                for (;;) {
                    v126 = *(uint32_u *)&g_147c32628;
                    v127 = *(ptr_u *)&g_147c32630;
                    if (v126 == 0) {
                        v128 = 0;
                        v129 = 0;
                    } else {
                        v130 = v126 - 1;
                        v131 = *(uint32_u *)(((char *)(v118)) + local_c0);
                        v132 = (uint8_t)v131 & 0x7f;
                        v133 = (v131 >> 7) & v130;
                        for (;;) {
                            v134 = ((char *)(v127)) + (uint64_t)v133 * 1168;
                            v135 = *(uint128_t *)v134;
                            v136 = movemask8x16(v_eq8x16(v135, v_shuffle8x16((uint128_t)v132, (uint128_t)v132, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v136 != 0), 0)) {
                                v137 = ((char *)(v134)) + 16;
                                v138 = (uint16_t)v136;
                                do {
                                    v139 = ctz32(v138);
                                    if (*(uint32_u *)(((char *)(v137)) + (uint64_t)v139 * 72) != v131) goto continue_142d18c8c;
                                    v140 = v126 << 4;
                                    v141 = v139 | (v133 << 4);
                                    if (v141 == v140) {
                                        v142 = 0;
                                        goto break_b185;
                                    }
                                    v143 = v140 - 1;
                                    v144 = v141;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v127)) + (uint64_t)((uint32_t)v144 >> 4) * 1168 + ((uint32_t)v144 & 0xf)))) {
                                            v142 = 0;
                                            goto break_b185;
                                        }
                                        if (v143 == (uint32_t)v144) {
                                            v142 = 0;
                                            goto break_b185;
                                        }
                                        v144 = (uint32_t)(v144 + 1);
                                    }
                                continue_142d18c8c:
                                    v145 = (v138 - 1) & v138;
                                    v138 = v145;
                                } while (v138 != 0);
                            }
                            v146 = movemask8x16(v_select8x16(v135, v_neg8x16(v135), v135) & v_ne8x16(v135, 0));
                            if (v146 != 0) break;
                            v133 = (v133 + 1) & v130;
                        }
                        v147 = *(uint32_u *)&g_147c3262c;
                        if (v147 != v126 * 1392 / 100) {
                            v148 = ctz32(v146);
                            *(uint8_t *)(((char *)(v134)) + v148) = v132;
                            *(uint32_u *)&g_147c3262c = *(uint32_u *)&g_147c3262c + 1;
                            v149 = (v133 << 4) | v148;
                            v150 = *(ptr_u *)&g_147c32630;
                            v151 = *(uint32_u *)&g_147c32628 << 4;
                            if (v149 == v151) {
                                v152 = v149;
                            } else {
                                v152 = v149;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v150)) + (uint64_t)(v152 >> 4) * 1168 + (v152 & 0xf)))) break;
                                    v153 = v152 + 1;
                                    if (v151 == v153) {
                                        v152 = v151;
                                        break;
                                    }
                                    v152 = v153;
                                }
                            }
                            v154 = local_c0;
                            v155 = ((char *)(v118)) + v154;
                            v156 = (uint64_t)v150 + (uint64_t)(v152 >> 4) * 1168 + (uint64_t)(v152 & 0xf) * 72;
                            v157 = (void *)(v156 + 24);
                            *(uint32_u *)(v156 + 16) = *(uint32_u *)v155;
                            *(ptr_u *)v157 = (void *)&g_146376fa0;
                            *(uint32_u *)(v156 + 32) = *(uint32_u *)(((char *)(v155)) + 16);
                            *(ptr_u *)v157 = (void *)&g_14641add0;
                            *(uint32_u *)(v156 + 40) = *(uint32_u *)(((char *)(v155)) + 24);
                            v158 = ((char *)(v155)) + 32;
                            *(uint64_u *)(v156 + 48) = *(uint64_u *)v158;
                            v159 = ((char *)(v155)) + 40;
                            *(uint32_u *)(v156 + 56) = *(uint32_u *)v159;
                            *(uint64_u *)v158 = 0;
                            *(uint32_u *)v159 = 0;
                            *(uint32_u *)(v156 + 64) = *(uint32_u *)(((char *)(v155)) + 48);
                            v160 = (void *)(v156 + 72);
                            *(uint128_u *)v160 = 0;
                            v161 = *(uint32_u *)(((char *)(v155)) + 60);
                            if (__builtin_expect(!!(v161 == 0 || *(uint32_u *)(((char *)(v155)) + 56) != 0), 1)) {
                                v162 = v161;
                            } else {
                                v163 = sub_144d9c140(8, ((uint64_t)v161 << 3) + ((uint64_t)v161 << 4));
                                v164 = (void *)(v156 + 80);
                                *(uint64_u *)v164 = v163;
                                if (v163 == 0) {
                                    __trap("bp");
                                }
                                v165 = local_d0;
                                v166 = local_c0;
                                *(uint32_u *)v160 = v161;
                                v167 = *(uint32_u *)(v165 + v166 + 60);
                                if (v167 == 0) {
                                    v118 = (void *)local_d0;
                                    v154 = local_c0;
                                    v162 = 0;
                                    v125 = *(uint32_u *)local_d8;
                                } else {
                                    v168 = ((uint64_t)v167 << 3) + ((uint64_t)v167 << 4);
                                    v169 = *(ptr_u *)(local_d0 + local_c0 + 64);
                                    v170 = *(ptr_u *)v164;
                                    v171 = ((char *)(v169)) + 8;
                                    v172 = 0;
                                    do {
                                        v173 = ((char *)(v170)) + v172;
                                        if (v173 != NULL) {
                                            *(ptr_u *)v173 = (void *)&g_1462feb60;
                                            v174 = ((char *)(v171)) + v172;
                                            v175 = *(uint64_u *)(((char *)(v174)) + 6);
                                            *(uint64_u *)(((char *)(v173)) + 8) = *(uint64_u *)v174;
                                            *(uint64_u *)(((char *)(v173)) + 14) = v175;
                                        }
                                        v172 = v172 + 24;
                                    } while (v168 != v172);
                                    do {
                                        VCALL(v169, 0)(v169, 0);
                                        v169 = ((char *)(v169)) + 24;
                                        v168 = v168 - 24;
                                    } while (v168 != 0);
                                    v118 = (void *)local_d0;
                                    v154 = local_c0;
                                    v162 = *(uint32_u *)(((char *)(v118)) + v154 + 60);
                                    v125 = *(uint32_u *)local_d8;
                                }
                            }
                            v176 = ((char *)(v118)) + v154;
                            v177 = ((char *)(v176)) + 56;
                            *(uint32_u *)v177 = 0;
                            *(uint32_u *)v160 = *(uint32_u *)v177;
                            *(uint32_u *)(v156 + 76) = v162;
                            *(uint32_u *)(((char *)(v176)) + 60) = 0;
                            v178 = (void *)(v156 + 80);
                            v179 = *(uint64_u *)v178;
                            if (__builtin_expect(!!(v179 != 0), 0)) {
                                sub_144d9c130(v179);
                                v154 = local_c0;
                            }
                            *(uint64_u *)v178 = 0;
                            v180 = ((char *)(v118)) + v154;
                            v181 = ((char *)(v180)) + 64;
                            *(uint64_u *)v181 = 0;
                            *(uint64_u *)v178 = *(uint64_u *)v181;
                            *(uint32_u *)(((char *)(v180)) + 56) = 0;
                            v142 = 0;
                            break;
                        }
                        v128 = v147;
                        v129 = v126;
                    }
                    v182 = v128 << 1;
                    local_98 = (uint64_t)v127;
                    v183 = mulhi_u64((uint64_t)(v182 < 17 ? 16 : v182) * 100 + 86, 0x2f149902f149903) - 1;
                    v184 = (v183 >> 1) | v183;
                    v185 = (v184 >> 2) | v184;
                    v186 = (v185 >> 4) | v185;
                    v187 = (v186 >> 8) | v186;
                    v188 = ((v187 >> 16) | v187) + 1;
                    v189 = (v188 >> 4) * 1168;
                    v190 = sub_144d9c140(16, v189);
                    *(uint64_u *)&g_147c32630 = v190;
                    *(uint32_u *)&g_147c32628 = (uint32_t)(v188 >> 4);
                    v191 = 0;
                    do {
                        *(uint64_u *)(v190 + v191) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v190 + v191))) + 8) = 0x8080808080808080;
                        v191 = v191 + 1168;
                    } while (v189 != v191);
                    if (v129 != 0) {
                        v192 = (void *)local_98;
                        v193 = (uint64_t)v129 * 1168 + (uint64_t)v192;
                        do {
                            local_90 = (uint64_t)v192 + 16;
                            v194 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v192)) + v194))) goto continue_b141;
                                v195 = (void *)local_90;
                                v196 = *(uint32_u *)&g_147c32628;
                                *(uint64_u *)local_a0 = v194;
                                v197 = ((char *)(v195)) + v194 * 72;
                                v198 = *(uint32_u *)v197;
                                *(uint32_u *)local_b0 = ((uint64_t)v198 & 0xffffffffffffff00) | ((uint8_t)v198 & 0x7f);
                                v199 = (v196 - 1) & (v198 >> 7);
                                do {
                                    v200 = *(uint64_u *)&g_147c32630 + (uint64_t)v199 * 1168;
                                    v201 = *(uint128_t *)v200;
                                    v202 = movemask8x16(v_select8x16(v201, v_neg8x16(v201), v201) & v_ne8x16(v201, 0));
                                    if (v202 == 0) goto continue_b149;
                                    v203 = ctz32(v202);
                                    v204 = (void *)(v200 + v203 * 72);
                                    *(uint8_t *)(v200 + v203) = *(uint32_u *)local_b0;
                                    *(uint32_u *)(((char *)(v204)) + 16) = *(uint32_u *)v197;
                                    v205 = ((char *)(v204)) + 24;
                                    *(ptr_u *)v205 = (void *)&g_146376fa0;
                                    *(uint32_u *)(((char *)(v204)) + 32) = *(uint32_u *)(((char *)(v197)) + 16);
                                    *(ptr_u *)v205 = (void *)&g_14641add0;
                                    *(uint32_u *)(((char *)(v204)) + 40) = *(uint32_u *)(((char *)(v197)) + 24);
                                    v206 = ((char *)(v197)) + 32;
                                    *(uint64_u *)(((char *)(v204)) + 48) = *(uint64_u *)v206;
                                    v207 = ((char *)(v197)) + 40;
                                    *(uint32_u *)(((char *)(v204)) + 56) = *(uint32_u *)v207;
                                    *(uint64_u *)v206 = 0;
                                    *(uint32_u *)v207 = 0;
                                    *(uint32_u *)(((char *)(v204)) + 64) = *(uint32_u *)(((char *)(v197)) + 48);
                                    v208 = ((char *)(v204)) + 72;
                                    *(uint128_u *)v208 = 0;
                                    v209 = ((char *)(v197)) + 60;
                                    v210 = *(uint32_u *)v209;
                                    v211 = ((char *)(v197)) + 56;
                                    v212 = *(uint32_u *)v211;
                                    if (((v212 != 0) | (v210 == 0)) != 1) {
                                        *(uint64_u *)local_b8 = v193;
                                        v213 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v210 << 3) + ((uint64_t)v210 << 4), 0, &g_146376fa0);
                                        v214 = ((char *)(v204)) + 80;
                                        *(ptr_u *)v214 = v213;
                                        if (v213 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v208 = v210;
                                        v215 = *(uint32_u *)v209;
                                        if (__builtin_expect(!!(v215 == 0), 0)) {
                                            v216 = 0;
                                        } else {
                                            v217 = *(ptr_u *)(((char *)(v197)) + 64);
                                            v218 = ((uint64_t)v215 << 3) + ((uint64_t)v215 << 4);
                                            v219 = ((char *)(v217)) + 8;
                                            v220 = 0;
                                            do {
                                                v221 = ((char *)(v213)) + v220;
                                                if (v221 != NULL) {
                                                    *(ptr_u *)v221 = (void *)&g_1462feb60;
                                                    v222 = ((char *)(v219)) + v220;
                                                    v223 = *(uint64_u *)(((char *)(v222)) + 6);
                                                    *(uint64_u *)(((char *)(v221)) + 8) = *(uint64_u *)v222;
                                                    *(uint64_u *)(((char *)(v221)) + 14) = v223;
                                                }
                                                v220 = v220 + 24;
                                            } while (v218 != v220);
                                            do {
                                                VCALL(v217, 0)(v217, 0);
                                                v217 = ((char *)(v217)) + 24;
                                                v218 = v218 - 24;
                                            } while (v218 != 0);
                                            v216 = *(uint32_u *)v209;
                                            v213 = *(ptr_u *)v214;
                                        }
                                        v193 = *(uint64_u *)local_b8;
                                        *(uint32_u *)v211 = 0;
                                        *(uint32_u *)v208 = *(uint32_u *)v211;
                                        *(uint32_u *)(((char *)(v204)) + 76) = v216;
                                        *(uint32_u *)v209 = 0;
                                        if (v213 != NULL) {
                                            sub_144d9c130(((uint64_t)(v213)));
                                            v193 = *(uint64_u *)local_b8;
                                        }
                                    } else {
                                        *(uint32_u *)v208 = v212;
                                        *(uint32_u *)(((char *)(v204)) + 76) = v210;
                                        *(uint32_u *)v209 = 0;
                                    }
                                    v224 = ((char *)(v204)) + 80;
                                    *(uint64_u *)v224 = 0;
                                    v225 = ((char *)(v197)) + 64;
                                    *(uint64_u *)v224 = *(uint64_u *)v225;
                                    v194 = *(uint64_u *)local_a0;
                                    *(uint64_u *)v225 = 0;
                                    *(uint32_u *)v211 = 0;
                                    *(uint8_t *)(((char *)(v192)) + v194) = 128;
                                    *(ptr_u *)(((char *)(v197)) + 8) = (void *)&g_14641add0;
                                    v226 = *(uint32_u *)v209;
                                    if (v226 != 0) {
                                        v227 = 0;
                                        v228 = ((uint64_t)v226 << 3) + ((uint64_t)v226 << 4);
                                        do {
                                            VCALL(v227, 0)(v227, 0);
                                            v227 = v227 + 24;
                                            v228 = v228 - 24;
                                        } while (v228 != 0);
                                        v229 = *(uint64_u *)v225;
                                        *(uint32_u *)v209 = 0;
                                        if (v229 != 0) {
                                            sub_144d9c130(v229);
                                        }
                                    }
                                    *(uint32_u *)v211 = 0;
                                    *(uint64_u *)v225 = 0;
                                    v230 = *(uint16_u *)(((char *)(v197)) + 42);
                                    if (v230 == 0) goto continue_b149;
                                    v231 = *(ptr_u *)v206;
                                    v232 = (uint64_t)v230 * 104;
                                    *(uint64_u *)local_b8 = v193;
                                    v233 = 0;
                                    do {
                                        v234 = ((char *)(v231)) + v233;
                                        VCALL(v234, 2)(v234, 0);
                                        v233 = v233 + 104;
                                    } while (v232 != v233);
                                    if (v231 == NULL) {
                                        v193 = *(uint64_u *)local_b8;
                                    } else {
                                        sub_144d9c130(((uint64_t)(v231)));
                                        v193 = *(uint64_u *)local_b8;
                                    }
                                continue_b149:
                                    v199 = (v199 + 1) & (*(uint32_u *)&g_147c32628 - 1);
                                } while ((uint16_t)v202 == 0);
                            continue_b141:
                                v194 = v194 + 1;
                            } while (v194 != 16);
                            v192 = ((char *)(v192)) + 1168;
                        } while ((uint64_t)v192 != v193);
                    }
                    v235 = local_98;
                    v125 = *(uint32_u *)local_d8;
                    v118 = (void *)local_d0;
                    if (v235 != 0) {
                        sub_144d9c130(v235);
                    }
                }
            break_b185:
                v236 = local_c4;
                v237 = v125;
                if (v236 == v125) goto continue_b193;
                v238 = v236 + 1;
                for (;;) {
                    v239 = v238 == v125;
                    if (v238 >= v125) {
                        if (v239) break;
                    } else if (!sub_overflow_s8(v142, *(uint8_t *)(((char *)(v118)) + (uint64_t)(v238 >> 4) * 1168 + (v238 & 0xf)))) {
                        v237 = v238;
                        goto continue_b193;
                    }
                    v238 = v238 + 1;
                }
            continue_b193:
                local_c4 = v237;
                v124 = (uint64_t)(v237 >> 4) * 1168 + (v237 & 0xf) * 72 + 16;
            } while (v124 != local_a8);
        }
    }
    sub_142d17430(((struct s_140003fc0_0 *)(&local_88[16])));
    v240 = *(uint64_u *)&local_88[24];
    if (v240 != 0) {
        sub_144d9c130(v240);
    }
    *(uint64_u *)&local_88[24] = 0;
    v241 = *(ptr_u *)&local_88[8];
    v242 = *(uint32_u *)local_88;
    if (v242 != 0) {
        v243 = (uint64_t)v242 * 1040 + (uint64_t)v241;
        do {
            v244 = ((char *)(v241)) + 16;
            v245 = 0;
            do {
                v246 = ((char *)(v241)) + v245;
                if (sub_overflow_s8(0, *(uint8_t *)v246)) goto continue_b112;
                *(uint8_t *)v246 = 128;
                v247 = ((char *)(v244)) + (v245 << 6);
                *(ptr_u *)(((char *)(v247)) + 8) = (void *)&g_14641ade8;
                v248 = ((char *)(v247)) + 48;
                v249 = *(ptr_u *)v248;
                v250 = ((char *)(v247)) + 44;
                v251 = *(uint32_u *)v250;
                if (__builtin_expect(!!(v251 != 0), 0)) {
                    *(uint64_u *)local_a0 = ((uint64_t)v251 << 3) + ((uint64_t)v251 << 4);
                    do {
                        VCALL(v249, 0)(v249, 0);
                        v252 = *(uint64_u *)local_a0;
                        *(uint64_u *)local_a0 = v252 - 24;
                        v249 = ((char *)(v249)) + 24;
                    } while (v252 != 24);
                    v249 = *(ptr_u *)v248;
                }
                *(uint32_u *)v250 = 0;
                if (__builtin_expect(!!(v249 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v249)));
                }
                *(uint32_u *)(((char *)(v247)) + 40) = 0;
                *(uint64_u *)v248 = 0;
                if (*(uint16_u *)(((char *)(v247)) + 34) == 0) goto continue_b112;
                v253 = *(uint64_u *)(((char *)(v247)) + 24);
                if (v253 != 0) {
                    sub_144d9c130(v253);
                }
            continue_b112:
                v245 = v245 + 1;
            } while (v245 != 16);
            v241 = ((char *)(v241)) + 1040;
        } while ((uint64_t)v241 != v243);
        v241 = *(ptr_u *)&local_88[8];
    }
    *(uint32_u *)&local_88[4] = 0;
    if (v241 != NULL) {
        sub_144d9c130(((uint64_t)(v241)));
    }
    return;
}
