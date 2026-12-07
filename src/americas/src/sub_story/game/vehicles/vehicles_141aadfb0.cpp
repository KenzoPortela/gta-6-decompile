#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aadfb0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81140.h"
#include "americas/src/sub_story/game/network/network_141a5dbf0.h"
#include "americas/src/sub_story/game/animation/animation_1420aaf10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141aadfb0(void)
{
    struct s_141aadfb0_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v3;
    void *v4;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a4b9c40));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    for (;;) {
        if ((uint32_t)v3 == v2) {
            return;
        }
        sub_141aae040(((struct s_14006bfa0_0 *)(v1->f0x8_32 * (uint32_t)v3 + v1->f0x0_64)));
        v7 = v1->f0xc_32;
        v8 = v3 + 1;
        v9 = v7 > v8 ? v7 : v8;
        v10 = v9 - 1;
        for (;;) {
            if (v10 == (uint32_t)v3) {
                v3 = v9;
                break;
            }
            v11 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v11;
                break;
            }
            v3 = v11;
        }
    }
}

void sub_141aae040(struct s_141aae040_0 *a1)
{
    struct s_141aae040_32 *v1;
    uint64_t v2, v6, v7, v13, v14, v17, v24, v25, v27, v28, v34, v36, v39, v44, v46, v56, v66, v71, v73,
        v76, v79, v81, v83, v87, v91, v103, v113, v115, v116, v117, v118, v119, v120, v121, v122, v124,
        v126, v129;
    uint32_t v3, v8, v15, v16, v19, v20, v21, v32, v33, v38, v41, v42, v51, v53, v61, v63, v84, v89, v90,
        v93, v96, v98, v99, v100, v101, v102, v104, v105, v106, v107, v108, v109, v110, v111, v112, v114,
        v125, v132, v133, v134, v137, v138;
    void *v4, *v5, *v11, *v12, *v22, *v23, *v26, *v29, *v30, *v35, *v40, *v43, *v47, *v48, *v49, *v50,
        *v52, *v54, *v55, *v57, *v58, *v59, *v60, *v62, *v64, *v65, *v67, *v68, *v69, *v70, *v72, *v75,
        *v77, *v78, *v80, *v82, *v85, *v86, *v94, *v97, *v123, *v127, *v128, *v130, *v131, *v135;
    struct s_141aae040_33 *v9;
    int32_t v10;
    struct s_141aae040_34 *v18;
    struct s_141aae040_35 *v31;
    struct s_141aae040_36 *v37;
    struct s_141aae040_38 *v45, *v74;
    bool v88;
    uint8_t v92;
    uint128_t v95, v136;

    if ((uint32_t)sub_1408465d0(a1, 0, 0) != -1) {
        return;
    }
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v1 != NULL) {
        v2 = a1->f0x60_64;
        if (v2 != 0) {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v3 = v1->f0x14_32;
                if (v3 == 0) goto L_b24;
                v4 = (void *)v1->f0x18_64;
                v5 = *(ptr_u *)&g_14ab83ec0;
                v6 = (uint64_t)v3 << 2;
                v7 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(((char *)(v4)) + v7);
                    v9 = ((struct s_141aae040_33 *)(((char *)(v5)) + v8));
                    if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) break;
                    v7 = v7 + 4;
                    if (v6 == v7) goto L_b24;
                }
            } else {
                v10 = v1->f0x14_32 - 1;
                if (v10 < 0) goto L_b24;
                v11 = (void *)v1->f0x18_64;
                v12 = *(ptr_u *)&g_14ab83ec0;
                v13 = 0;
                v14 = (uint32_t)v10;
                for (;;) {
                    v15 = (uint32_t)(v13 + v14) >> 1;
                    v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                    v9 = ((struct s_141aae040_33 *)(((char *)(v12)) + v16));
                    v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                    if (v17 == v2) break;
                    if (v17 > v2) {
                        v14 = v15 - 1;
                    } else {
                        v13 = v15 + 1;
                    }
                    if ((int32_t)v13 > (int32_t)v14) goto L_b25;
                }
            }
            if (v9 != NULL && v9->f0x19_8 == 1) {
                v18 = (struct s_141aae040_34 *)((struct class_146655fc0 *)((struct class_146655fc0 *)v9->f0x10_64))->sub_1432e8e30((uint64_t)(1));
                v19 = v18->f0x4_32;
                if (v19 == 0) {
                    v20 = 1;
                    v21 = 0;
                    v22 = NULL;
                    goto L_b26;
                }
                v23 = (void *)v18->f0x8_64;
                v24 = (uint64_t)v19 << 3;
                v22 = (void *)sub_144d9c140(8, v24);
                if (v22 == NULL) {
                    __trap("bp");
                }
                memcpy(v22, v23, v24);
                v20 = v19 == 1 ? v19 : v19 >> 1;
                v21 = v19;
                goto L_b26;
            }
        }
    L_b24:;
    }
L_b25:
    v20 = 1;
    v21 = 0;
    v22 = NULL;
L_b26:
    v25 = a1->f0x2a0_64;
    v26 = (void *)sub_144d9c140(8, (uint64_t)(v20 + v21) << 3);
    v27 = v21;
    if (v21 != 0) {
        memcpy(v26, v22, v27 << 3);
    }
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    v28 = v21 + 1;
    *(uint64_u *)(((char *)(v26)) + (v27 << 3)) = v25;
    if (v21 == -1) {
        sub_144d9c130(((uint64_t)(v26))); return;
    }
    v29 = ((char *)(v26)) + (v28 << 3);
    v30 = v26;
    do {
        v31 = (struct s_141aae040_35 *)sub_144f97130(64);
        sub_140c81260(v31);
        v31->f0x30_64 = *(uint64_u *)v30;
        sub_14066df40(v31, 2, (__clobbered_r8 & 0xffffffffffff0000) | 1);
        v32 = *(uint32_u *)&g_147f566cc;
        if (v32 == 0) {
            v33 = 0xffffffff;
        } else {
            v34 = v31->f0x30_64;
            v35 = (void *)&g_147f566d0;
            v36 = (uint64_t)v32 << 3;
            while (*(uint64_u *)v35 != v34) {
                if (v36 == 8) {
                    v33 = 0xffffffff;
                    goto L_b38;
                }
                v35 = ((char *)(v35)) + 8;
                v36 = v36 - 8;
            }
            v33 = (uint32_t)(((uint64_t)v35 + 0xfffffffeb80a9930) >> 3);
        }
    L_b38:
        v37 = (struct s_141aae040_36 *)v31->f0x38_64;
        if (v37 != NULL) {
            *(uint32_u *)(v37->f0x20_64 + 124) = a1->f0x3c_32;
        }
        sub_1420aaf10(v37);
        v38 = *(uint32_u *)&g_148d7a9f4;
        if (v38 != *(uint32_u *)&g_148d7a9f0) {
            v39 = v38;
            v40 = *(ptr_u *)&g_148d7a9f8;
        } else {
            v41 = (v38 < 2 ? 1 : v38 >> 1) + v38;
            v40 = (void *)sub_144d9c140(8, (uint64_t)v41 << 6);
            v42 = *(uint32_u *)&g_148d7a9f4;
            v43 = *(ptr_u *)&g_148d7a9f8;
            if (v42 != 0) {
                v44 = (uint64_t)v42 << 6;
                v45 = ((struct s_140045f20_0 *)(((char *)(v40)) + 48));
                v46 = 56;
                v47 = v40;
                for (;;) {
                    if ((uint64_t)v45 == 48) goto continue_b55;
                    v48 = ((char *)(v43)) + v46;
                    *(uint64_u *)(((char *)((void *)v45)) - 48) = *(uint64_u *)(((char *)(v48)) - 56);
                    v49 = ((char *)((void *)v45)) - 40;
                    *(uint128_u *)v49 = 0;
                    v50 = ((char *)(v48)) - 44;
                    v51 = *(uint32_u *)v50;
                    v52 = ((char *)(v48)) - 48;
                    v53 = *(uint32_u *)v52;
                    if (((v53 != 0) | (v51 == 0)) != 1) {
                        v54 = (void *)sub_144d9c140(8, (uint64_t)v51 << 3);
                        v55 = ((char *)((void *)v45)) - 32;
                        *(ptr_u *)v55 = v54;
                        if (v54 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v49 = v51;
                        memcpy(v54, ((void *)(*(uint64_u *)(((char *)(v48)) - 40))), (uint64_t)*(uint32_u *)v50 << 3);
                        v56 = *(uint64_u *)v55;
                        *(uint64_u *)v49 = *(uint64_u *)v52;
                        *(uint64_u *)v52 = 0;
                        if (v56 != 0) {
                            sub_144d9c130(v56);
                        }
                    } else {
                        *(uint32_u *)v49 = v53;
                        *(uint32_u *)(((char *)((void *)v45)) - 36) = v51;
                        *(uint32_u *)v50 = 0;
                    }
                    v57 = ((char *)((void *)v45)) - 32;
                    *(uint64_u *)v57 = 0;
                    v58 = ((char *)(v48)) - 40;
                    *(uint64_u *)v57 = *(uint64_u *)v58;
                    *(uint64_u *)v58 = 0;
                    *(uint32_u *)v52 = 0;
                    v59 = ((char *)((void *)v45)) - 24;
                    *(uint128_u *)v59 = 0;
                    v60 = ((char *)(v48)) - 28;
                    v61 = *(uint32_u *)v60;
                    v62 = ((char *)(v48)) - 32;
                    v63 = *(uint32_u *)v62;
                    if (((v63 != 0) | (v61 == 0)) != 1) {
                        v64 = (void *)sub_144d9c140(2, (uint64_t)v61 << 1);
                        v65 = ((char *)((void *)v45)) - 16;
                        *(ptr_u *)v65 = v64;
                        if (v64 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v59 = v61;
                        memcpy(v64, ((void *)(*(uint64_u *)(((char *)(v48)) - 24))), (uint64_t)*(uint32_u *)v60 << 1);
                        v66 = *(uint64_u *)v65;
                        *(uint64_u *)v59 = *(uint64_u *)v62;
                        *(uint64_u *)v62 = 0;
                        if (v66 != 0) {
                            sub_144d9c130(v66);
                        }
                    } else {
                        *(uint32_u *)v59 = v63;
                        *(uint32_u *)(((char *)((void *)v45)) - 20) = v61;
                        *(uint32_u *)v60 = 0;
                    }
                    v67 = ((char *)((void *)v45)) - 16;
                    *(uint64_u *)v67 = 0;
                    v68 = ((char *)(v48)) - 24;
                    *(uint64_u *)v67 = *(uint64_u *)v68;
                    *(uint64_u *)v68 = 0;
                    *(uint32_u *)v62 = 0;
                    v69 = ((char *)((void *)v45)) - 8;
                    *(uint128_u *)v69 = 0;
                    v70 = ((char *)(v48)) - 16;
                    v71 = *(uint64_u *)v70;
                    if ((((uint32_t)v71 != 0) | ((uint32_t)(v71 >> 32) == 0)) != 1) {
                        v45->f0x0_64 = 0;
                        *(uint32_u *)v69 = 0;
                        v72 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v71 >> 32) << 6);
                        v45->f0x0_64 = (uint64_t)v72;
                        if (v72 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v69 = (uint32_t)(v71 >> 32);
                        memcpy(v72, ((void *)(*(uint64_u *)(((char *)(v48)) - 8))), (uint64_t)*(uint32_u *)(((char *)(v48)) - 12) << 6);
                        v73 = v45->f0x0_64;
                        v74 = ((struct s_140045f20_0 *)(((char *)(v47)) + 48));
                        *(uint64_u *)v69 = *(uint64_u *)v70;
                        *(uint64_u *)v70 = 0;
                        if (v73 != 0) {
                            sub_144d9c130(v73);
                        }
                    } else {
                        *(uint64_u *)v69 = v71;
                        *(uint64_u *)v70 = 0;
                        v74 = v45;
                    }
                    v74->f0x0_64 = 0;
                    v75 = ((char *)(v48)) - 8;
                    v74->f0x0_64 = *(uint64_u *)v75;
                    *(uint64_u *)v75 = 0;
                    *(uint32_u *)v70 = 0;
                    v45->f0x8_64 = *(uint64_u *)v48;
                continue_b55:
                    if (v46 - v44 != -8) {
                        v45 = ((struct s_140045f20_0 *)(((char *)((void *)v45)) + 64));
                        v46 = v46 + 64;
                        v47 = ((char *)(v47)) + 64;
                    } else {
                        break;
                    }
                }
                v76 = 0;
                do {
                    v77 = ((char *)(v43)) + v76;
                    *(uint32_u *)(((char *)(v77)) + 44) = 0;
                    v78 = ((char *)(v77)) + 48;
                    v79 = *(uint64_u *)v78;
                    if (v79 != 0) {
                        sub_144d9c130(v79);
                    }
                    *(uint32_u *)(((char *)(v77)) + 40) = 0;
                    *(uint64_u *)v78 = 0;
                    *(uint32_u *)(((char *)(v77)) + 28) = 0;
                    v80 = ((char *)(v77)) + 32;
                    v81 = *(uint64_u *)v80;
                    if (v81 != 0) {
                        sub_144d9c130(v81);
                    }
                    *(uint32_u *)(((char *)(v77)) + 24) = 0;
                    *(uint64_u *)v80 = 0;
                    *(uint32_u *)(((char *)(v77)) + 12) = 0;
                    v82 = ((char *)(v77)) + 16;
                    v83 = *(uint64_u *)v82;
                    if (v83 != 0) {
                        sub_144d9c130(v83);
                    }
                    *(uint32_u *)(((char *)(v77)) + 8) = 0;
                    *(uint64_u *)v82 = 0;
                    v76 = v76 + 64;
                } while (v44 != v76);
                v43 = *(ptr_u *)&g_148d7a9f8;
                v33 = v33;
            }
            if (v43 != NULL) {
                sub_144d9c130(((uint64_t)(v43)));
            }
            *(ptr_u *)&g_148d7a9f8 = v40;
            *(uint32_u *)&g_148d7a9f0 = v41;
            v39 = *(uint32_u *)&g_148d7a9f4;
        }
        v84 = v39 + 1;
        *(uint32_u *)&g_148d7a9f4 = v84;
        if (v40 != NULL) {
            v85 = ((char *)(v40)) + ((uint64_t)(uint32_t)v39 << 6);
            *(ptr_u *)v85 = v31;
            *(v256_u *)(((char *)(v85)) + 8) = v256(0, 0, 0, 0);
            *(uint128_u *)(((char *)(v85)) + 40) = 0;
            *(uint32_u *)(((char *)(v85)) + 56) = v33;
            *(uint32_u *)(((char *)(v85)) + 60) = 0x3f266666;
        }
        for (;;) {
            v86 = *(ptr_u *)&g_147f566c0;
            v87 = *(uint32_u *)&g_147f566b8;
            for (;;) {
                v88 = (uint32_t)v87 == 0;
                if (v88) {
                    v89 = 0;
                } else {
                    v90 = v87 - 1;
                    v91 = *(uint64_u *)v30;
                    v92 = (uint8_t)v91 & 0x7f;
                    v93 = ((uint32_t)v91 >> 7) & v90;
                    for (;;) {
                        v94 = ((char *)(v86)) + (uint64_t)v93 * 272;
                        v95 = *(uint128_t *)v94;
                        v96 = movemask8x16(v_eq8x16(v95, v_shuffle8x16((uint128_t)v92, (uint128_t)v92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v96 != 0) {
                            v97 = ((char *)(v94)) + 16;
                            v98 = (uint16_t)v96;
                            do {
                                v99 = ctz32(v98);
                                if (*(uint64_u *)(((char *)(v97)) + (v99 << 4)) != v91) goto continue_141aae727;
                                v100 = (uint32_t)v87 << 4;
                                v101 = v99 | (v93 << 4);
                                if (v101 == v100) goto break_b116;
                                v102 = v100 - 1;
                                v103 = v101;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v86)) + (uint64_t)((uint32_t)v103 >> 4) * 272 + ((uint32_t)v103 & 0xf)))) goto break_b116;
                                    if (v102 == (uint32_t)v103) goto break_b116;
                                    v103 = (uint32_t)(v103 + 1);
                                }
                            continue_141aae727:
                                v104 = (v98 - 1) & v98;
                                v98 = v104;
                            } while (v98 != 0);
                        }
                        v105 = movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0));
                        if (v105 != 0) break;
                        v93 = (v93 + 1) & v90;
                    }
                    v106 = *(uint32_u *)&g_147f566bc;
                    if (v106 != (uint32_t)v87 * 1392 / 100) {
                        v107 = ctz32(v105);
                        v108 = (uint32_t)v87 << 4;
                        v109 = (v93 << 4) | v107;
                        *(uint8_t *)(((char *)(v94)) + v107) = v92;
                        *(uint32_u *)&g_147f566bc = v106 + 1;
                        if (v109 == v108) {
                            v110 = v108;
                        } else {
                            v111 = v109;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v86)) + (uint64_t)(v111 >> 4) * 272 + (v111 & 0xf)))) {
                                    v110 = v111;
                                    goto L_b115;
                                }
                                v112 = v111 + 1;
                                v111 = v112;
                            } while (v108 != v111);
                            v110 = v108;
                        }
                    L_b115:
                        v113 = ((v110 & 0xf) << 4) + ((uint64_t)v86 + (uint64_t)(v110 >> 4) * 272);
                        *(uint64_u *)(v113 + 16) = *(uint64_u *)v30;
                        *(uint16_u *)(v113 + 24) = v84 - 1;
                        goto break_b116;
                    }
                    v89 = v106;
                }
                v114 = v89 << 1;
                v115 = mulhi_u64((uint64_t)(v114 < 17 ? 16 : v114) * 100 + 86, 0x2f149902f149903) - 1;
                v116 = (v115 >> 1) | v115;
                v117 = (v116 >> 2) | v116;
                v118 = (v117 >> 4) | v117;
                v119 = (v118 >> 8) | v118;
                v120 = ((v119 >> 16) | v119) + 1;
                v121 = v120 >> 4;
                v122 = v121 * 272;
                v123 = (void *)sub_144d9c140(16, v122);
                *(ptr_u *)&g_147f566c0 = v123;
                *(uint32_u *)&g_147f566b8 = (uint32_t)(v120 >> 4);
                v124 = 0;
                do {
                    *(uint64_u *)(((char *)(v123)) + v124) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v123)) + v124 + 8) = 0x8080808080808080;
                    v124 = v124 + 272;
                } while (v122 != v124);
                if (v88) goto continue_b104;
                v125 = v121 - 1;
                v126 = (uint64_t)(uint32_t)v87 * 272 + (uint64_t)v86;
                v127 = v86;
                do {
                    v128 = ((char *)(v127)) + 16;
                    v129 = 0;
                    do {
                        v130 = ((char *)(v127)) + v129;
                        if (sub_overflow_s8(0, *(uint8_t *)v130)) goto continue_b102;
                        v131 = ((char *)(v128)) + (v129 << 4);
                        v132 = *(uint64_u *)v131;
                        v133 = v132 >> 7;
                        for (;;) {
                            v134 = v133 & v125;
                            v135 = ((char *)(v123)) + (uint64_t)v134 * 272;
                            v136 = *(uint128_t *)v135;
                            v137 = movemask8x16(v_select8x16(v136, v_neg8x16(v136), v136) & v_ne8x16(v136, 0));
                            if (v137 != 0) break;
                            v133 = v134 + 1;
                        }
                        v138 = ctz32(v137);
                        *(uint8_t *)(((char *)(v135)) + v138) = (uint8_t)v132 & 0x7f;
                        *(uint128_u *)(((char *)(v135)) + (v138 << 4) + 16) = *(uint128_u *)v131;
                        *(uint8_t *)v130 = 128;
                    continue_b102:
                        v129 = v129 + 1;
                    } while (v129 != 16);
                    v127 = ((char *)(v127)) + 272;
                } while ((uint64_t)v127 != v126);
            continue_b104:
                if (v86 == NULL) {
                    v86 = v123;
                    v87 = (uint32_t)(v120 >> 4);
                } else {
                    break;
                }
            }
            sub_144d9c130(((uint64_t)(v86)));
        }
    break_b116:
        v30 = ((char *)(v30)) + 8;
    } while (v30 != v29);
    if (v26 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v26))); return;
}
