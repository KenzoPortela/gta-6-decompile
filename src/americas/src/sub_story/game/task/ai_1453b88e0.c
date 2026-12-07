#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b88e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/scene/scene_140762560.h"
#include "americas/src/sub_story/game/scene/scene_140762580.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/scene/scene_140762770.h"
#include "americas/src/sub_story/game/scene/scene_140762850.h"
#include "americas/src/sub_story/game/control/control_140d25920.h"
#include "americas/src/sub_story/game/camera/camera_142761770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"
#include "americas/src/sub_story/game/physics/physics_144fcbae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_1453b88e0(struct s_1453b88e0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v7, v8, v9, v11, v14, v18, v21, v22, v30, v33, v34, v39, v49, v56, v57, v58, v60,
        v61, v63, v66, v69, v70, v72, v74, v75, v76, v82, v83, v85, v86, v87, v90, v91, v92, v93, v94,
        v95, v105, v114, v115, v116, v119, v121, v122, v123, v124, v125, v126, v127, v133, v134;
    uint64_t v2, v5, v6, v12, v15, v16, v17, v19, v24, v25, v31, v35, v45, v47, v52, v53, v67, v71, v79,
        v80, v81, v96, v97, v98, v99, v100, v101, v102, v104, v106, v108, v110, v111, v112, v113, v120,
        v128, v129, v130, v135, v136, v137;
    void *v3, *v10, *v13, *v23, *v26, *v27, *v28, *v29, *v32, *v36, *v40, *v44, *v46, *v64, *v65, *v68,
        *v77, *v88, *v103, *v107, *v109, *v117, *v131, *v138, *v139, *v140, *v141, *v142, *v143, *v144,
        *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153;
    struct s_1453b88e0_32 *v20;
    uint8_t v37, v84;
    struct s_1453b88e0_39 *v38;
    uint16_t v41, v42, v50;
    struct s_1453b88e0_33 *v43;
    int32_t v48;
    struct s_1453b88e0_36 *v51;
    struct s_1401dda30_0 *v54;
    struct s_1453b88e0_34 *v55;
    struct s_1453b88e0_37 *v59;
    struct s_1453b88e0_38 *v62;
    struct s_1453b88e0_40 *v73;
    struct s_1453b88e0_41 *v78;
    uint128_t v89, v118;
    struct s_1453b88e0_42 *v132;
    uint8_t local_8c[20];
    uint32_t local_78;
    uint8_t local_74[12];

    if (a2 != 0) {
        sub_140762850(a1); return;
    }
    a1->f0x3cc_32 = 0;
    v1 = a1->f0x3bc_32;
    if (a1->f0x3c8_32 >= v1) {
        v2 = v1;
    } else {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v4 = a1->f0x3cc_32;
        if (v4 != 0) {
            memcpy(v3, a1->f0x3d0_64, (uint64_t)v4 << 3);
        }
        v5 = a1->f0x3d0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x3d0_64 = (uint64_t)v3;
        a1->f0x3c8_32 = v1;
        v2 = a1->f0x3bc_32;
    }
    v6 = a1->f0x3ac_32;
    v7 = a1->f0x3a8_32;
    v8 = v2 + v6;
    if (v7 >= v8) {
        v9 = v7;
    } else {
        v10 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
        v11 = a1->f0x3ac_32;
        if (v11 != 0) {
            memcpy(v10, a1->f0x3b0_64, (uint64_t)v11 << 2);
        }
        v12 = a1->f0x3b0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x3b0_64 = (uint64_t)v10;
        a1->f0x3a8_32 = v8;
        v2 = a1->f0x3bc_32;
        v6 = a1->f0x3ac_32;
        v9 = v8;
    }
    if ((uint32_t)v2 != 0) {
        v13 = (void *)a1->f0x3c0_64;
        v14 = v6 + v2;
        v15 = (uint64_t)(uint32_t)v2 << 2;
        if (v14 > v9) {
            sub_140d25920((void *)a1 + 936, v14);
            v6 = a1->f0x3ac_32;
        }
        memcpy(((uint64_t)(uint32_t)v6 << 2) + a1->f0x3b0_64, v13, v15);
        a1->f0x3ac_32 = a1->f0x3ac_32 + (uint32_t)v2;
        if (a1->f0x3bc_32 != 0) {
            *(ptr_u *)&local_8c[4] = (void *)a1 + 448;
            v16 = 0;
            do {
                v17 = v16 << 2;
                v18 = *(uint32_u *)(a1->f0x3c0_64 + v17);
                v19 = (uint64_t)v18 & 0x1ffff;
                if (v19 == 0x1ffff) goto continue_b36;
                v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                if (v20 == NULL) goto continue_b36;
                v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                if (((v21 >> 17) & 0x3ff) != v18 >> 22) goto continue_b36;
                v22 = v20->f0x30_32;
                if ((v21 & v22) != v22) goto continue_b36;
                v23 = (void *)v20->f0x0_64;
                if (v23 == NULL) goto continue_b36;
                v24 = (uint32_t)v19 * v20->f0x8_32;
                v25 = ((uint64_t)*(uint32_u *)(a1->f0x3a0_64 + v17) << 4) + a1->f0x170_64;
                v26 = (void *)(v25 + 8);
                v27 = (void *)(v25 + 10);
                if ((uint8_t)sub_144d9d7a0(*(uint16_u *)v26, *(uint16_u *)v27) == 0) goto continue_b36;
                v28 = v23 + v24;
                v29 = (void *)(v25 + 12);
                if ((*(uint8_t *)v29 & 4) != 0) {
                    v30 = a1->f0x3dc_32;
                    if (v30 != a1->f0x3d8_32) {
                        v31 = v30;
                        v32 = (void *)a1->f0x3e0_64;
                    } else {
                        v33 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                        v32 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
                        v34 = a1->f0x3dc_32;
                        if (v34 != 0) {
                            memcpy(v32, a1->f0x3e0_64, (uint64_t)v34 << 2);
                        }
                        v35 = a1->f0x3e0_64;
                        if (v35 != 0) {
                            sub_144d9c130(v35);
                        }
                        a1->f0x3e0_64 = (uint64_t)v32;
                        a1->f0x3d8_32 = v33;
                        v31 = a1->f0x3dc_32;
                    }
                    a1->f0x3dc_32 = v31 + 1;
                    if (v32 != NULL) {
                        v36 = v32 + ((uint64_t)(uint32_t)v31 << 2);
                        *(uint32_u *)v36 = 0x1ffff;
                        v37 = *(uint8_t *)(v28 + 48);
                        v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3));
                        v39 = (uint32_t)(((uint64_t)v28 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
                        *(uint32_u *)v36 = (((uint32_t)v37 & 0x1f) << 17) | v39 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) << 5) & 0xffc00000);
                    }
                }
                v40 = v28 + 53;
                *(uint8_t *)v40 = *(uint8_t *)v40 | 4;
                if (a1->f0x80_64 != 0) {
                    v41 = *(uint16_u *)v27;
                    if (v41 != 0xfffc) {
                        if (((uint32_t)v41 & 3) == 0) {
                            sub_144d9d8a0(v41, local_8c);
                            if (*(uint32_u *)local_8c == 0) {
                                *(uint16_u *)(v28 + 136) = a1->f0x88_16;
                                *(uint8_t *)(v28 + 144) = 0;
                            }
                        }
                    }
                    v42 = a1->f0x228_16;
                    if (v42 != 0) {
                        v43 = *(ptr_u *)v25;
                        v44 = (void *)a1->f0x220_64;
                        v45 = v43->f0x8_64;
                        v46 = v44;
                        v47 = (uint32_t)v42 << 3;
                        do {
                            if (v45 != *(uint64_u *)v46) goto continue_1453b8b69;
                            v48 = (uint32_t)(((uint64_t)v46 - (uint64_t)v44) >> 3);
                            if (v48 == -1) break;
                            if (v48 >= a1->f0x238_16) {
                                *(uint16_u *)&local_8c[12] = 0xffff;
                            } else {
                                *(uint16_u *)&local_8c[12] = *(uint16_u *)(a1->f0x230_64 + ((uint64_t)(uint32_t)v48 << 1));
                            }
                            if (v48 >= a1->f0x248_16) {
                                v49 = 0xffffffff;
                            } else {
                                v49 = *(int16_u *)(a1->f0x240_64 + ((uint64_t)(uint32_t)v48 << 2));
                            }
                            if (v48 >= a1->f0x258_16) {
                                v50 = 0xffff;
                            } else {
                                v50 = *(uint16_u *)(a1->f0x250_64 + ((uint64_t)(uint32_t)v48 << 2));
                            }
                            v51 = (struct s_1453b88e0_36 *)sub_144da24a0(&g_14a024230, *(uint32_u *)(a1->f0x188_64 + 160));
                            v52 = sub_140762560(v51->f0x10_64, (uint8_t)v51->f0x20_32);
                            sub_140762580(v28, sub_1407625d0(v43, v51, v52, (uint32_t)*(int16_u *)&local_8c[12], v49), v50);
                            break;
                        continue_1453b8b69:
                            v46 = v46 + 8;
                            v47 = v47 - 8;
                        } while (v47 != 0);
                    }
                }
                if ((*(uint8_t *)v29 & 1) != 0) {
                    sub_1427626c0(v28);
                }
                v53 = sub_144fcbc40(v28, *(uint16_u *)v26, *(uint16_u *)v27);
                a1->f0x3e8_8 = 1;
                sub_14509c0b0(v28, *(uint32_u *)v26, 0, (uint8_t)v53);
                a1->f0x3e8_8 = 0;
                if ((uint8_t)v53 != 0) {
                    v54 = (struct s_1401dda30_0 *)sub_145162130(*(uint32_u *)(v28 + 156));
                    if (v54 != NULL) {
                        sub_1401dda30(v54);
                    }
                }
                v55 = *(ptr_u *)(v28 + 32);
                if ((*(uint8_t *)v29 & 2) == 0 && *(uint64_u *)(v28 + 128) != a1->f0x80_64) goto continue_b36;
                v56 = a1->f0x1c8_32;
                v57 = v55->f0x5c_32;
                if (v56 != 0) {
                    v58 = v57 & 0x3fffff;
                    v59 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_8c[4] + ((uint64_t)((v58 == 0x3fffff ? 0xffffffff : v58) % v56) << 3));
                    for (; v59 != NULL; v59 = v59->f0x8_64) {
                        v60 = v59->f0x0_32 & 0x3fffff;
                        if ((uint8_t)(v58 != 0x3fffff ? (uint32_t)((v60 == v58) & (v60 != 0x3fffff)) : (uint32_t)(v60 == 0x3fffff)) != 0) goto continue_b36;
                    }
                }
                *(uint32_u *)local_8c = v57;
                *(uint8_t *)sub_140762950(*(uint64_u *)&local_8c[4], local_8c) = 1;
                sub_144f43730(v55->f0x5c_32, local_74);
                v61 = *(uint32_u *)local_74;
                *(uint32_u *)local_8c = 0xfffffff;
                sub_144fefc40(local_8c, v61, (__clobbered_r8 & 0xffffffffffff0000) | 7);
                v62 = (struct s_1453b88e0_38 *)a1->f0x1b8_64;
                v63 = v62->f0x4_32;
                if (v63 == v62->f0x0_32) {
                    sub_144fefc30(local_8c);
                } else {
                    v64 = (void *)v62->f0x8_64;
                    v62->f0x4_32 = v63 + 1;
                    v65 = v64 + ((uint64_t)v63 << 2);
                    if (v64 != NULL) {
                        *(uint32_u *)v65 = 0xfffffff;
                    }
                    sub_144fefc00(v65, local_8c);
                    sub_144fefc30(local_8c);
                }
            continue_b36:
                v16 = v16 + 1;
            } while (v16 < a1->f0x3bc_32);
        }
    }
    a1->f0x3ec_32 = 0;
    v66 = a1->f0x3cc_32;
    if (v66 == 0) {
        v67 = 0;
        v68 = NULL;
        v69 = 0;
        v70 = 0;
    } else {
        *(uint32_u *)&local_8c[4] = 0;
        v71 = 0;
        v68 = NULL;
        v67 = 0;
        v72 = v66;
        do {
            v73 = *(ptr_u *)(a1->f0x3d0_64 + (v71 << 3));
            if (v73 == NULL) goto continue_b81;
            v74 = v73->f0xa0_32;
            v75 = v74 >> 16;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v74, v75) != 0) {
                if (v75 != 0xfffc) {
                    if ((v75 & 3) == 0) {
                        sub_144d9d8a0((uint16_t)v75, &local_78);
                        v76 = local_78;
                        if (v76 <= 30) {
                            if ((int32_t)a1->f0x114_32 > (int32_t)v76) {
                                v77 = (void *)a1->f0x118_64;
                                if (v77 != NULL) {
                                    v78 = *(ptr_u *)(v77 + (uint64_t)v76 * 80 + 32);
                                    if (v78 != NULL) {
                                        v79 = v78->f0x40_64;
                                        v80 = ((v79 >> 33) ^ v79) * 0xff51afd7ed558ccd;
                                        v81 = ((v80 >> 33) ^ v80) * 0xc4ceb9fe1a85ec53;
                                        v82 = (v81 >> 33) ^ v81;
                                        v83 = v82 >> 7;
                                        v84 = (uint8_t)v82 & 0x7f;
                                        for (;;) {
                                            if ((uint32_t)v67 == 0) {
                                                v85 = 0;
                                            } else {
                                                v86 = v67 - 1;
                                                v87 = v86 & v83;
                                                for (;;) {
                                                    v88 = v68 + (uint64_t)v87 * 144;
                                                    v89 = *(uint128_t *)v88;
                                                    v90 = movemask8x16(v_eq8x16(v89, v_shuffle8x16((uint128_t)v84, (uint128_t)v84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v90 != 0) {
                                                        v91 = (uint16_t)v90;
                                                        do {
                                                            if (*(uint64_u *)(v88 + ((uint64_t)ctz32(v91) << 3) + 16) == v79) {
                                                                v72 = a1->f0x3cc_32;
                                                                goto continue_b81;
                                                            }
                                                            v92 = (v91 - 1) & v91;
                                                            v91 = v92;
                                                        } while (v91 != 0);
                                                    }
                                                    v93 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                                                    if (v93 != 0) break;
                                                    v87 = (v87 + 1) & v86;
                                                }
                                                v94 = *(uint32_u *)&local_8c[4];
                                                if (v94 != (uint32_t)v67 * 1392 / 100) break;
                                                v85 = v94;
                                            }
                                            v95 = v85 << 1;
                                            *(uint64_u *)&local_74[4] = (uint32_t)v67;
                                            v96 = mulhi_u64((uint64_t)(v95 < 17 ? 16 : v95) * 100 + 86, 0x2f149902f149903) - 1;
                                            v97 = (v96 >> 1) | v96;
                                            v98 = (v97 >> 2) | v97;
                                            v99 = (v98 >> 4) | v98;
                                            v100 = (v99 >> 8) | v99;
                                            v101 = ((v100 >> 16) | v100) + 1;
                                            v102 = (v101 & 0xfffffffffffffff0) * 9;
                                            *(uint64_u *)&local_8c[12] = v101 >> 4;
                                            v103 = (void *)sub_144d9c140(16, v102);
                                            v104 = 0;
                                            do {
                                                *(uint64_u *)(v103 + v104) = 0x8080808080808080;
                                                *(uint64_u *)(v103 + v104 + 8) = 0x8080808080808080;
                                                v104 = v104 + 144;
                                            } while (v102 != v104);
                                            if ((uint32_t)v67 != 0) {
                                                v105 = (uint32_t)*(uint64_u *)&local_8c[12] - 1;
                                                v106 = *(uint64_u *)&local_74[4] * 144 + (uint64_t)v68;
                                                v107 = v68;
                                                for (;;) {
                                                    v108 = 0;
                                                    do {
                                                        v109 = v107 + v108;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v109)) goto continue_b167;
                                                        v110 = (uint64_t)v107 + (v108 << 3) + 16;
                                                        v111 = *(uint64_u *)v110;
                                                        v112 = ((v111 >> 33) ^ v111) * 0xff51afd7ed558ccd;
                                                        v113 = ((v112 >> 33) ^ v112) * 0xc4ceb9fe1a85ec53;
                                                        v114 = (v113 >> 33) ^ v113;
                                                        v115 = v114 >> 7;
                                                        for (;;) {
                                                            v116 = v115 & v105;
                                                            v117 = v103 + (uint64_t)v116 * 144;
                                                            v118 = *(uint128_t *)v117;
                                                            v119 = movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0));
                                                            if (v119 != 0) break;
                                                            v115 = v116 + 1;
                                                        }
                                                        v120 = ctz32(v119);
                                                        *(uint8_t *)(v117 + v120) = (uint8_t)v114 & 0x7f;
                                                        *(uint64_u *)(v117 + (v120 << 3) + 16) = *(uint64_u *)v110;
                                                        *(uint8_t *)v109 = 128;
                                                    continue_b167:
                                                        v108 = v108 + 1;
                                                    } while (v108 != 16);
                                                    v107 = v107 + 144;
                                                    if ((uint64_t)v107 == v106) break;
                                                }
                                            }
                                            v67 = *(uint64_u *)&local_8c[12];
                                            if (v68 == NULL) {
                                                v68 = v103;
                                                v67 = (uint32_t)v67;
                                            } else {
                                                sub_144d9c130(v68);
                                                v68 = v103;
                                            }
                                        }
                                        v121 = ctz32(v93);
                                        *(uint8_t *)(v88 + v121) = v84;
                                        v122 = (v87 << 4) | v121;
                                        v123 = (uint32_t)v67 << 4;
                                        if (v122 == v123) {
                                            v124 = v122;
                                        } else {
                                            v124 = v122;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v68 + (uint64_t)(v124 >> 4) * 144 + (v124 & 0xf)))) break;
                                                v125 = v124 + 1;
                                                if (v123 == v125) {
                                                    v124 = v123;
                                                    break;
                                                }
                                                v124 = v125;
                                            }
                                        }
                                        *(uint32_u *)&local_8c[4] = *(uint32_u *)&local_8c[4] + 1;
                                        *(uint64_u *)(v68 + (uint64_t)(v124 >> 4) * 144 + ((uint64_t)(v124 & 0xf) << 3) + 16) = v79;
                                        v72 = a1->f0x3cc_32;
                                        goto continue_b81;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v72 = a1->f0x3cc_32;
        continue_b81:
            v71 = v71 + 1;
        } while (v71 < v72);
        v126 = (uint32_t)v67 << 4;
        if (v126 == 0) {
            v69 = 0;
            v70 = 0;
        } else {
            v69 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v68 + (uint64_t)(v69 >> 4) * 144 + (v69 & 0xf)))) {
                    v70 = v126;
                    break;
                }
                v127 = v69 + 1;
                if (v126 == v127) {
                    v69 = v126;
                    v70 = v126;
                    break;
                }
                v69 = v127;
            }
        }
    }
    v128 = (uint64_t)((uint32_t)v67 << 4) * 9;
    v129 = (uint64_t)(v69 >> 4) * 144 + ((uint64_t)(v69 & 0xf) << 3);
    if (v129 != v128) {
        v130 = v128 + 16;
        v131 = (void *)(v129 + 16);
        do {
            v132 = *(ptr_u *)(v68 + (uint64_t)v131);
            sub_140762770(v132, v132->f0x4c_16);
            v133 = v70;
            if (v69 == v70) goto continue_b112;
            v134 = v69 + 1;
            for (;;) {
                if (v134 >= v70) {
                    if (v134 == v70) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v68 + (uint64_t)(v134 >> 4) * 144 + (v134 & 0xf)))) {
                    v133 = v134;
                    break;
                }
                v134 = v134 + 1;
            }
        continue_b112:
            v131 = (void *)((uint64_t)(v133 >> 4) * 144 + ((uint64_t)(v133 & 0xf) << 3) + 16);
            v69 = v133;
        } while ((uint64_t)v131 != v130);
    }
    if ((uint32_t)v67 != 0) {
        v135 = (uint32_t)v67;
        v136 = (v135 << 4) + (v135 << 7);
        v137 = 0;
        do {
            v138 = v68 + v137;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v138 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = v138 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = v138 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = v138 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = v138 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = v138 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = v138 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = v138 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = v138 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = v138 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = v138 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = v138 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = v138 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = v138 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = v138 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v137 = v137 + 144;
        } while (v136 != v137);
    }
    if (v68 != NULL) {
        sub_144d9c130(v68);
    }
    return;
}
