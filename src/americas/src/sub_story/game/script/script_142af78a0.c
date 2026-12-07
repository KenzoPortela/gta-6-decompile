#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142af78a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

void sub_142af78a0(struct s_142af78a0_0 *a1)
{
    struct s_142af78a0_32 *v1;
    uint64_t v2, v9, v19, v36, v37, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v60, v62, v64,
        v69, v76, v80, v82, v92, v95, v98, v100, v104, v105, v108, v109, v110, v127;
    uint32_t v3, v4, v6, v8, v11, v12, v15, v17, v18, v21, v22, v23, v24, v27, v29, v30, v31, v32, v33,
        v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v47, v61, v63, v67, v74, v77, v87, v89, v103,
        v112, v116, v117, v120, v122, v124, v128, v129, v130, v131;
    void *v5, *v13, *v16, *v25, *v28, *v57, *v59, *v65, *v70, *v72, *v73, *v75, *v78, *v79, *v81, *v83,
        *v84, *v85, *v86, *v88, *v90, *v91, *v93, *v94, *v96, *v97, *v99, *v101, *v102, *v106, *v107,
        *v111, *v113, *v125, *v126;
    uint8_t v7, v118;
    uint128_t v10, v14, v26, v66, v123;
    bool v20;
    uint16_t v68;
    struct s_142af78a0_33 *v71;
    struct s_142af78a0_34 *v114, *v115;
    struct s_142af78a0_35 *v119;
    struct s_142af78a0_36 *v121;
    uint64_t local_140;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[104];

    sub_140004b40(&g_147bdbfa8);
    v1 = (struct s_142af78a0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        sub_144d9dab0(&g_147bdbfa8); return;
    }
    v2 = v1->f0x60_64;
    local_140 = v2;
    if (v2 == 0) {
        sub_144d9dab0(&g_147bdbfa8); return;
    }
    v3 = *(uint32_u *)&g_14a9e8b58;
    if (v3 == 0) {
        sub_144d9dab0(&g_147bdbfa8); return;
    }
    v4 = local_140;
    v5 = *(ptr_u *)&g_14a9e8b60;
    v6 = v3 - 1;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v4 >> 7;
    local_134 = ((uint64_t)v4 & 0xffffffffffffff00) | v7;
    local_130 = v8;
    v9 = local_140;
    v10 = v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v11 = v8;
    for (;;) {
        v12 = v11 & v6;
        v13 = v5 + (uint64_t)v12 * 400;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v10));
        if (v15 != 0) {
            v16 = v13 + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint64_u *)(v16 + (uint64_t)v18 * 24) != v9) goto continue_142af7973;
                if ((v18 | (v12 << 4)) == -1) {
                    sub_144d9dab0(&g_147bdbfa8); return;
                }
                local_120 = (uint64_t)a1;
                v19 = v3;
                for (;;) {
                    v20 = (uint32_t)v19 == 0;
                    if (v20) {
                        v21 = 0;
                    } else {
                        v22 = v19 - 1;
                        v23 = local_130;
                        for (;;) {
                            v24 = v23 & v22;
                            v25 = v5 + (uint64_t)v24 * 400;
                            v26 = *(uint128_t *)v25;
                            v27 = movemask8x16(v_eq8x16(v26, v10));
                            if (v27 != 0) {
                                v28 = v25 + 16;
                                v29 = (uint16_t)v27;
                                do {
                                    v30 = ctz32(v29);
                                    if (*(uint64_u *)(v28 + (uint64_t)v30 * 24) != local_140) goto continue_142af7a0d;
                                    v31 = (uint32_t)v19 << 4;
                                    v32 = v30 | (v24 << 4);
                                    if (v32 == v31) {
                                        v33 = v31;
                                    } else {
                                        v34 = v32;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) {
                                                v33 = v34;
                                                goto L_b73;
                                            }
                                            v35 = v34 + 1;
                                            v34 = v35;
                                        } while (v31 != v34);
                                        v33 = v31;
                                    }
                                L_b73:
                                    v36 = v33 >> 4;
                                    v37 = v33 & 0xf;
                                    goto break_b74;
                                continue_142af7a0d:
                                    v38 = (v29 - 1) & v29;
                                    v29 = v38;
                                } while (v29 != 0);
                            }
                            v39 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                            if (v39 != 0) break;
                            v23 = v24 + 1;
                        }
                        v40 = *(uint32_u *)&g_14a9e8b5c;
                        if (v40 != (uint32_t)v19 * 1392 / 100) {
                            v41 = ctz32(v39);
                            v42 = (v24 << 4) | v41;
                            *(uint8_t *)(v25 + v41) = local_134;
                            *(uint32_u *)&g_14a9e8b5c = *(uint32_u *)&g_14a9e8b5c + 1;
                            v5 = *(ptr_u *)&g_14a9e8b60;
                            v43 = *(uint32_u *)&g_14a9e8b58 << 4;
                            if (v42 == v43) {
                                v44 = v42;
                            } else {
                                v44 = v42;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) break;
                                    v45 = v44 + 1;
                                    if (v43 == v45) {
                                        v44 = v43;
                                        break;
                                    }
                                    v44 = v45;
                                }
                            }
                            v37 = v44 & 0xf;
                            v36 = v44 >> 4;
                            v46 = v36 * 400 + (uint64_t)v5 + v37 * 24;
                            *(uint64_u *)(v46 + 16) = local_140;
                            *(uint128_u *)(v46 + 24) = 0;
                            break;
                        }
                        v21 = v40;
                    }
                    v47 = v21 << 1;
                    local_128 = (uint64_t)v5;
                    v48 = mulhi_u64((uint64_t)(v47 < 17 ? 16 : v47) * 100 + 86, 0x2f149902f149903) - 1;
                    v49 = (v48 >> 1) | v48;
                    v50 = (v49 >> 2) | v49;
                    v51 = (v50 >> 4) | v50;
                    v52 = (v51 >> 8) | v51;
                    v53 = ((v52 >> 16) | v52) + 1;
                    v54 = (v53 >> 4) * 400;
                    v55 = sub_144d9c140(16, v54);
                    *(uint64_u *)&g_14a9e8b60 = v55;
                    *(uint32_u *)&g_14a9e8b58 = (uint32_t)(v53 >> 4);
                    v56 = 0;
                    do {
                        *(uint64_u *)(v55 + v56) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v55 + v56) + 8) = 0x8080808080808080;
                        v56 = v56 + 400;
                    } while (v54 != v56);
                    if (!v20) {
                        v57 = (void *)local_128;
                        local_118 = (uint64_t)(uint32_t)v19 * 400 + (uint64_t)v57;
                        do {
                            local_110 = (uint64_t)v57 + 16;
                            local_108 = (uint64_t)v57;
                            v58 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v57 + v58))) goto continue_b27;
                                v59 = *(ptr_u *)&g_14a9e8b60;
                                v60 = local_110 + v58 * 24;
                                v61 = *(uint32_u *)&g_14a9e8b58;
                                v62 = *(uint64_u *)v60;
                                local_f8 = (v62 & 0xffffffffffffff00) | ((uint8_t)v62 & 0x7f);
                                local_f0 = v58;
                                v63 = (v61 - 1) & ((uint32_t)v62 >> 7);
                                v64 = v61;
                                do {
                                    v65 = v59 + (uint64_t)v63 * 400;
                                    v66 = *(uint128_t *)v65;
                                    v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                    if (v67 == 0) {
                                        v68 = v67;
                                        goto continue_b61;
                                    }
                                    local_12c = v67;
                                    v69 = ctz32(v67);
                                    v70 = v65 + v69 * 24;
                                    v71 = v70 + 16;
                                    *(uint8_t *)(v65 + v69) = local_f8;
                                    *(uint64_u *)v71 = *(uint64_u *)v60;
                                    v72 = v70 + 24;
                                    *(uint128_u *)v72 = 0;
                                    v73 = (void *)(v60 + 12);
                                    v74 = *(uint32_u *)v73;
                                    if (v74 != 0 && *(uint32_u *)(v60 + 8) == 0) {
                                        v75 = v70 + 32;
                                        *(uint64_u *)v75 = 0;
                                        *(uint32_u *)v72 = 0;
                                        v76 = sub_144d9c140(16, ((uint64_t)v74 << 5) + ((uint64_t)v74 << 7));
                                        *(uint64_u *)v75 = v76;
                                        if (v76 == 0) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v72 = v74;
                                        v77 = *(uint32_u *)v73;
                                        if (v77 != 0) {
                                            v78 = *(ptr_u *)(v60 + 16);
                                            v79 = *(ptr_u *)v75;
                                            local_100 = (uint64_t)v71;
                                            v80 = ((uint64_t)v77 << 5) + ((uint64_t)v77 << 7);
                                            v81 = v78 + 152;
                                            v82 = 0;
                                            do {
                                                v83 = v79 + v82;
                                                if (v83 == NULL) goto continue_b41;
                                                v84 = v81 + v82;
                                                memcpy(v83, v84 - 152, 132);
                                                v85 = v83 + 136;
                                                *(uint128_u *)v85 = 0;
                                                v86 = v84 - 16;
                                                v87 = *(uint32_u *)v86;
                                                v88 = v84 - 12;
                                                v89 = *(uint32_u *)v88;
                                                if (v89 == 0 || v87 != 0) {
                                                    *(uint32_u *)v85 = v87;
                                                    *(uint32_u *)(v83 + 140) = v89;
                                                    *(uint32_u *)v88 = 0;
                                                } else {
                                                    v90 = (void *)sub_144d9c140(4, (uint64_t)v89 << 2);
                                                    v91 = v83 + 144;
                                                    *(ptr_u *)v91 = v90;
                                                    if (v90 == NULL) {
                                                        __trap("bp");
                                                    }
                                                    *(uint32_u *)v85 = v89;
                                                    memcpy(v90, *(uint64_u *)(v84 - 8), (uint64_t)*(uint32_u *)v88 << 2);
                                                    v92 = *(uint64_u *)v91;
                                                    *(uint64_u *)v85 = *(uint64_u *)v86;
                                                    *(uint64_u *)v86 = 0;
                                                    if (v92 != 0) {
                                                        sub_144d9c130(v92);
                                                    }
                                                }
                                                v93 = v83 + 144;
                                                *(uint64_u *)v93 = 0;
                                                v94 = v84 - 8;
                                                *(uint64_u *)v93 = *(uint64_u *)v94;
                                                *(uint64_u *)v94 = 0;
                                                *(uint32_u *)v86 = 0;
                                                *(uint8_t *)(v83 + 152) = *(uint8_t *)v84;
                                            continue_b41:
                                                v82 = v82 + 160;
                                            } while (v80 != v82);
                                            v57 = (void *)local_108;
                                            v71 = (struct s_142af78a0_33 *)local_100;
                                            v95 = 0;
                                            do {
                                                v96 = v78 + v95;
                                                *(uint32_u *)(v96 + 140) = 0;
                                                v97 = v96 + 144;
                                                v98 = *(uint64_u *)v97;
                                                if (v98 != 0) {
                                                    sub_144d9c130(v98);
                                                }
                                                *(uint32_u *)(v96 + 136) = 0;
                                                *(uint64_u *)v97 = 0;
                                                v95 = v95 + 160;
                                            } while (v80 != v95);
                                        }
                                    }
                                    v99 = (void *)(v60 + 8);
                                    v71->f0x8_64 = *(uint64_u *)v99;
                                    *(uint64_u *)v99 = 0;
                                    v100 = v71->f0x10_64;
                                    if (v100 != 0) {
                                        sub_144d9c130(v100);
                                    }
                                    v58 = local_f0;
                                    v71->f0x10_64 = 0;
                                    v101 = (void *)(v60 + 16);
                                    v71->f0x10_64 = *(uint64_u *)v101;
                                    *(uint64_u *)v101 = 0;
                                    *(uint32_u *)v99 = 0;
                                    *(uint8_t *)(v57 + v58) = 128;
                                    v102 = *(ptr_u *)v101;
                                    v103 = *(uint32_u *)v73;
                                    if (v103 != 0) {
                                        v104 = ((uint64_t)v103 << 5) + ((uint64_t)v103 << 7);
                                        v105 = 0;
                                        do {
                                            v106 = v102 + v105;
                                            *(uint32_u *)(v106 + 140) = 0;
                                            v107 = v106 + 144;
                                            v108 = *(uint64_u *)v107;
                                            if (v108 != 0) {
                                                sub_144d9c130(v108);
                                            }
                                            *(uint32_u *)(v106 + 136) = 0;
                                            *(uint64_u *)v107 = 0;
                                            v105 = v105 + 160;
                                        } while (v104 != v105);
                                        v102 = *(ptr_u *)v101;
                                    }
                                    *(uint32_u *)v73 = 0;
                                    if (v102 != NULL) {
                                        sub_144d9c130(v102);
                                    }
                                    *(uint32_u *)v99 = 0;
                                    *(uint64_u *)v101 = 0;
                                    v64 = *(uint32_u *)&g_14a9e8b58;
                                    v68 = local_12c;
                                    v59 = *(ptr_u *)&g_14a9e8b60;
                                continue_b61:
                                    v63 = (v63 + 1) & (uint32_t)(v64 - 1);
                                } while (v68 == 0);
                            continue_b27:
                                v58 = v58 + 1;
                            } while (v58 != 16);
                            v57 = v57 + 400;
                        } while ((uint64_t)v57 != local_118);
                    }
                    v109 = local_128;
                    if (v109 != 0) {
                        sub_144d9c130(v109);
                    }
                    v19 = *(uint32_u *)&g_14a9e8b58;
                    v5 = *(ptr_u *)&g_14a9e8b60;
                    a1 = (struct s_142af78a0_0 *)local_120;
                }
            break_b74:
                v110 = v36 * 400 + (uint64_t)v5 + v37 * 24;
                v111 = (void *)(v110 + 28);
                v112 = *(uint32_u *)v111;
                if (v112 == 0) {
                    sub_144d9dab0(&g_147bdbfa8); return;
                }
                v113 = (void *)(v110 + 32);
                v114 = *(ptr_u *)v113;
                v115 = v114;
                v116 = v112;
                do {
                    v117 = v114->f0x0_32;
                    if (v117 == 0) goto continue_b85;
                    *(uint64_u *)&local_e8[32] = 0;
                    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_e8[60] = 0;
                    *(uint64_u *)&local_e8[72] = 0xffffffff;
                    v118 = a1->f0x30_8;
                    v119 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v118 << 3));
                    v120 = (uint32_t)(((uint64_t)a1 - v119->f0x0_64) / v119->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_e8[40] = (((uint32_t)v118 & 0x1f) << 17) | v120 | ((*(uint32_u *)(v119->f0x28_64 + ((uint64_t)v120 << 2)) << 5) & 0xffc00000);
                    v121 = *(ptr_u *)&g_14abb6918;
                    v122 = (uint32_t)(((uint64_t)a1 - v121->f0x0_64) / v121->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_e8[44] = (*(uint32_u *)(v121->f0x28_64 + ((uint64_t)v122 << 2)) & 0xfffe0000) | v122;
                    *(uint32_u *)&local_e8[48] = v117;
                    v123 = v114->f0x58_64;
                    *(uint64_u *)&local_e8[52] = v_shuffle32x4(v123, v123, 1, 0, 6, 7);
                    *(uint32_u *)&local_e8[64] = v114->f0x64_32;
                    *(uint8_t *)&local_e8[80] = v114->f0x98_8;
                    v124 = v114->f0x8c_32;
                    if (v124 == 0) {
                        v125 = NULL;
                    } else {
                        v126 = (void *)v114->f0x90_64;
                        v127 = (uint64_t)v124 << 2;
                        v125 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, v127, 0);
                        *(ptr_u *)&local_e8[8] = v125;
                        if (v125 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)local_e8 = v124;
                        memcpy(v125, v126, v127);
                        *(uint32_u *)&local_e8[4] = v124;
                    }
                    *(uint32_u *)&local_e8[68] = v114->f0x80_32;
                    *(uint128_t *)&local_e8[16] = *(uint128_t *)((void *)v114 + 112);
                    v128 = v114->f0x68_32;
                    v129 = (uint32_t)sub_145351dc0(&g_14ab5cdc0, 1970);
                    v130 = v128 - v129;
                    if (v128 > v129) {
                        *(uint32_u *)&local_e8[72] = v130;
                    }
                    *(ptr_u *)&local_e8[88] = (void *)v114 + 4;
                    *(ptr_u *)&local_e8[96] = (void *)v114 + 56;
                    sub_142af4580(local_e8);
                    if (v125 != NULL) {
                        sub_144d9c130(v125);
                    }
                    v116 = *(uint32_u *)v111;
                    v115 = *(ptr_u *)v113;
                    a1 = (struct s_142af78a0_0 *)local_120;
                continue_b85:
                    v114 = (void *)v114 + 160;
                } while ((uint64_t)v114 != (uint64_t)v116 * 160 + (uint64_t)v115);
                sub_144d9dab0(&g_147bdbfa8); return;
            continue_142af7973:
                v131 = (v17 - 1) & v17;
                v17 = v131;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    sub_144d9dab0(&g_147bdbfa8); return;
}
