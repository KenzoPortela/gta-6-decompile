#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142def2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1412e00a0.h"
#include "americas/src/sub_story/game/audio/audio_14136bc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f90a0.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142de6450.h"
#include "americas/src/sub_story/game/task/ai_142dee5a0.h"
#include "americas/src/sub_story/game/task/ai_142dee5d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142def2a0(struct s_142def2a0_0 *a1)
{
    void *rbp;
    void *v1, *v3, *v5, *v6, *v7, *v8, *v9, *v13, *v37, *v40, *v43, *v70, *v73, *v76, *v108, *v111, *v130;
    uint32_t v2, v10, v14, v15, v16, v17, v22, v27, v28, v34, v35, v36, v38, v39, v42, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v68, v69, v71, v72,
        v75, v77, v78, v79, v80, v81, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v98, v99, v103,
        v104, v105, v106, v107, v110, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v131, v132, v133;
    uint64_t v4, v11, v12, v18, v19, v20, v21, v23, v26, v31, v32, v60, v64, v65, v66, v93, v95, v97,
        v101, v126, v128;
    struct s_142def2a0_32 *v24;
    uint8_t v25, v33, v67, v96, v102, v129;
    struct class_146623050 *v29;
    struct s_144ef3fe0_0 *v30;
    uint128_t v41, v74, v109;
    struct class_146622ff0 *v63;
    struct s_144ef3fe0_0 *v82;
    bool v94, v127, v134;
    struct class_146623020 *v100;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];

    v1 = *(ptr_u *)&g_14ab76d00;
    v2 = *(uint32_u *)&g_14ab76cf8;
    if (v2 != 0) {
        *(ptr_u *)&local_88[8] = a1;
        local_90 = (uint64_t)v2 * 400 + (uint64_t)v1;
        do {
            v3 = ((char *)(v1)) + 16;
            v4 = 0;
            do {
                v5 = ((char *)(v1)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b13;
                *(uint8_t *)v5 = 128;
                v6 = ((char *)(v3)) + v4 * 24;
                rbp = ((char *)(v6)) + 8;
                v7 = ((char *)(v6)) + 16;
                v8 = *(ptr_u *)v7;
                v9 = ((char *)(v6)) + 12;
                v10 = *(uint32_u *)v9;
                if (v10 != 0) {
                    v11 = (uint64_t)v10 << 3;
                    v12 = 0;
                    do {
                        v13 = *(ptr_u *)(((char *)(v8)) + v12);
                        if (v13 != NULL) {
                            VCALL(v13, 0)(v13, 1);
                        }
                        v12 = v12 + 8;
                    } while (v11 != v12);
                    v8 = *(ptr_u *)v7;
                }
                *(uint32_u *)v9 = 0;
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                *(uint32_u *)rbp = 0;
                *(uint64_u *)v7 = 0;
            continue_b13:
                v4 = v4 + 1;
            } while (v4 != 16);
            v1 = ((char *)(v1)) + 400;
        } while ((uint64_t)v1 != local_90);
        v1 = *(ptr_u *)&g_14ab76d00;
        a1 = ((struct s_1412e00a0_33 *)(*(ptr_u *)&local_88[8]));
    }
    *(uint32_u *)&g_14ab76cfc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_14ab76d00 = 0;
    *(uint32_u *)&g_14ab76cf8 = 0;
    v14 = a1->f0x18_32;
    local_90 = a1->f0x20_64;
    v15 = v14 << 4;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v16 & 0xf) + ((uint64_t)(v16 >> 4) * 400 + local_90)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    }
    v18 = (uint64_t)(v14 & 0xfffffff) * 400;
    *(uint64_u *)&local_88[24] = v18;
    v19 = (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf) * 24;
    if (v19 == v18) {
        return;
    }
    *(uint64_u *)&local_88[24] = *(uint64_u *)&local_88[24] + 16;
    *(uint32_u *)&local_88[16] = v15;
    v20 = v19 + 16;
    do {
        v21 = local_90;
        *(uint32_u *)&local_88[20] = v16;
        v22 = *(uint32_u *)(v21 + v20 + 12);
        if (v22 != 0) {
            v23 = local_90;
            local_98 = v20;
            v24 = ((struct s_1427f9520_34 *)(*(ptr_u *)(v23 + v20 + 16)));
            *(ptr_u *)&local_88[8] = ((char *)((void *)v24)) + ((uint64_t)v22 << 4);
            do {
                v25 = v24->f0x0_8;
                if (v25 == 4) {
                    v26 = local_90;
                    v27 = v24->f0x8_32;
                    *(uint32_u *)local_88 = 0xfac6008d;
                    *(uint16_u *)&local_88[4] = 0;
                    v28 = *(uint32_u *)(v26 + v20);
                    sub_142de65b0();
                    v29 = (struct class_146623050 *)sub_144f97130(24);
                    v29->f0x8_16 = 260;
                    v29->vt = ((struct class_146623050_vtbl *)((void *)&g_146623050));
                    local_a0 = (uint64_t)v29;
                    v29->f0x10_32 = v27;
                    v30 = (struct s_144ef3fe0_0 *)sub_1402ec830();
                    if (v30 == NULL) {
                        v31 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                    } else {
                        v32 = sub_142de6770(v28, v30);
                        v31 = ((uint64_t)(uint32_t)v32 & 0xffffffffffffff00) | ((uint8_t)v32 ^ 1);
                    }
                    v33 = (uint8_t)v28 & 0x7f;
                    v34 = v28 >> 7;
                    for (;;) {
                        v35 = *(uint32_u *)&g_14ab76cf8;
                        if (v35 == 0) {
                            v36 = 0;
                        } else {
                            v37 = *(ptr_u *)&g_14ab76d00;
                            v38 = v35 - 1;
                            v39 = v38 & v34;
                            for (;;) {
                                v40 = ((char *)(v37)) + (uint64_t)v39 * 400;
                                v41 = *(uint128_t *)v40;
                                v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v42 != 0) {
                                    v43 = ((char *)(v40)) + 16;
                                    v44 = (uint16_t)v42;
                                    do {
                                        v45 = ctz32(v44);
                                        if (*(uint32_u *)(((char *)(v43)) + (uint64_t)v45 * 24) != v28) goto continue_142def75a;
                                        v46 = v35 << 4;
                                        v47 = v45 | (v39 << 4);
                                        if (v47 == v46) {
                                            v48 = v46;
                                            v49 = v28;
                                            v20 = local_98;
                                            goto L_b113;
                                        }
                                        v20 = local_98;
                                        v50 = v47;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v50 >> 4) * 400 + (v50 & 0xf)))) {
                                                v49 = v28;
                                                v48 = v50;
                                                goto L_b113;
                                            }
                                            v51 = v50 + 1;
                                            v50 = v51;
                                        } while (v46 != v50);
                                        v48 = v46;
                                        v49 = v28;
                                        goto L_b113;
                                    continue_142def75a:
                                        v52 = (v44 - 1) & v44;
                                        v44 = v52;
                                    } while (v44 != 0);
                                }
                                v53 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                if (v53 != 0) break;
                                v39 = (v39 + 1) & v38;
                            }
                            v54 = *(uint32_u *)&g_14ab76cfc;
                            if (v54 != v35 * 1392 / 100) break;
                            v36 = v54;
                        }
                        sub_14296cb90(v36 << 1);
                    }
                    v55 = ctz32(v53);
                    *(uint8_t *)(((char *)(v40)) + v55) = v33;
                    *(uint32_u *)&g_14ab76cfc = *(uint32_u *)&g_14ab76cfc + 1;
                    v56 = (v39 << 4) | v55;
                    v37 = *(ptr_u *)&g_14ab76d00;
                    v57 = *(uint32_u *)&g_14ab76cf8 << 4;
                    if (v56 != v57) {
                        v20 = local_98;
                        v48 = v56;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v48 >> 4) * 400 + (v48 & 0xf)))) {
                                v49 = v28;
                                break;
                            }
                            v58 = v48 + 1;
                            if (v57 == v58) {
                                v59 = v57;
                                v49 = v28;
                                v48 = v59;
                                break;
                            }
                            v48 = v58;
                        }
                    } else {
                        v48 = v56;
                        v49 = v28;
                        v20 = local_98;
                    }
                } else {
                    if (v25 != 3) {
                        if (v25 != 1) goto continue_b117;
                        v60 = local_90;
                        v61 = v24->f0x8_32;
                        *(uint32_u *)local_88 = 0xfac6008d;
                        *(uint16_u *)&local_88[4] = 0;
                        v62 = *(uint32_u *)(v60 + v20);
                        sub_142de65b0();
                        v63 = (struct class_146622ff0 *)sub_144f97130(24);
                        v63->f0x8_16 = 257;
                        v63->vt = ((struct class_146622ff0_vtbl *)((void *)&g_146622ff0));
                        v63->f0x10_32 = v61;
                        v64 = ((struct class_146622ff0 *)(v63))->vf4();
                        local_a0 = v64;
                        if (v64 == 0) {
                            v65 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                        } else {
                            v66 = sub_142de6770(v62, ((void *)(v64)));
                            v65 = ((uint64_t)(uint32_t)v66 & 0xffffffffffffff00) | ((uint8_t)v66 ^ 1);
                        }
                        v67 = (uint8_t)v62 & 0x7f;
                        v68 = v62 >> 7;
                        for (;;) {
                            v69 = *(uint32_u *)&g_14ab76cf8;
                            if (v69 != 0) {
                                v70 = *(ptr_u *)&g_14ab76d00;
                                v71 = v69 - 1;
                                v72 = v71 & v68;
                                for (;;) {
                                    v73 = ((char *)(v70)) + (uint64_t)v72 * 400;
                                    v74 = *(uint128_t *)v73;
                                    v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16((uint128_t)v67, (uint128_t)v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v75 != 0) {
                                        v76 = ((char *)(v73)) + 16;
                                        v77 = (uint16_t)v75;
                                        do {
                                            v78 = ctz32(v77);
                                            if (*(uint32_u *)(((char *)(v76)) + (uint64_t)v78 * 24) != v62) goto continue_142def868;
                                            v79 = v69 << 4;
                                            v80 = v78 | (v72 << 4);
                                            if (v80 == v79) {
                                                v81 = v79;
                                                v82 = (struct s_144ef3fe0_0 *)local_a0;
                                                goto break_b97;
                                            }
                                            v83 = v80;
                                            do {
                                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v70)) + (uint64_t)(v83 >> 4) * 400 + (v83 & 0xf)))) goto continue_142def8e0;
                                                v81 = v83;
                                                v82 = (struct s_144ef3fe0_0 *)local_a0;
                                                goto break_b97;
                                            continue_142def8e0:
                                                v84 = v83 + 1;
                                                v83 = v84;
                                            } while (v79 != v83);
                                            v81 = v79;
                                            v82 = (struct s_144ef3fe0_0 *)local_a0;
                                            goto break_b97;
                                        continue_142def868:
                                            v85 = (v77 - 1) & v77;
                                            v77 = v85;
                                        } while (v77 != 0);
                                    }
                                    v86 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                                    if (v86 != 0) break;
                                    v72 = (v72 + 1) & v71;
                                }
                                v87 = *(uint32_u *)&g_14ab76cfc;
                                if (v87 == v69 * 1392 / 100) {
                                    v88 = v87;
                                    goto continue_b90;
                                }
                                v89 = ctz32(v86);
                                *(uint8_t *)(((char *)(v73)) + v89) = v67;
                                *(uint32_u *)&g_14ab76cfc = *(uint32_u *)&g_14ab76cfc + 1;
                                v90 = (v72 << 4) | v89;
                                v70 = *(ptr_u *)&g_14ab76d00;
                                v91 = *(uint32_u *)&g_14ab76cf8 << 4;
                                if (v90 != v91) {
                                    v82 = (struct s_144ef3fe0_0 *)local_a0;
                                    v81 = v90;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v70)) + (uint64_t)(v81 >> 4) * 400 + (v81 & 0xf)))) break;
                                        v92 = v81 + 1;
                                        if (v91 == v92) {
                                            v81 = v91;
                                            break;
                                        }
                                        v81 = v92;
                                    }
                                } else {
                                    v81 = v90;
                                    v82 = (struct s_144ef3fe0_0 *)local_a0;
                                }
                                v93 = (uint64_t)(v81 >> 4) * 400 + (uint64_t)v70 + (uint64_t)(v81 & 0xf) * 24;
                                *(uint32_u *)(v93 + 16) = v62;
                                *(uint128_u *)(v93 + 24) = 0;
                                break;
                            }
                            v88 = 0;
                        continue_b90:
                            sub_14296cb90(v88 << 1);
                        }
                    break_b97:
                        v94 = v82 == NULL;
                        v95 = sub_142de6840(((struct s_140003fc0_0 *)(((char *)(v70)) + (uint64_t)(v81 >> 4) * 400 + (uint64_t)(v81 & 0xf) * 24 + 24)), v63);
                        v96 = ((uint8_t)v65 ^ 1) | v94;
                        rbp = (void *)((v65 & 0xffffffffffffff00) | v96);
                        if (v96 == 0) {
                            sub_142de6990(v82, v62, ((struct s_140063cc0_0 *)(local_88)));
                        }
                        if ((uint8_t)v95 == 0) {
                            v63->vt->vf0(v63, 1);
                        }
                        v20 = local_98;
                        goto continue_b117;
                    }
                    v97 = local_90;
                    v98 = v24->f0x8_32;
                    *(uint32_u *)local_88 = 0xfac6008d;
                    *(uint16_u *)&local_88[4] = 0;
                    v99 = *(uint32_u *)(v97 + v20);
                    sub_142de65b0();
                    v100 = (struct class_146623020 *)sub_144f97130(24);
                    v100->f0x8_16 = 259;
                    v100->vt = ((struct class_146623020_vtbl *)((void *)&g_146623020));
                    local_a0 = (uint64_t)v100;
                    v100->f0x10_32 = v98;
                    v30 = (struct s_144ef3fe0_0 *)sub_1402ec830();
                    if (v30 == NULL) {
                        v31 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                    } else {
                        v101 = sub_142de6770(v99, v30);
                        v31 = ((uint64_t)(uint32_t)v101 & 0xffffffffffffff00) | ((uint8_t)v101 ^ 1);
                    }
                    v102 = (uint8_t)v99 & 0x7f;
                    v103 = v99 >> 7;
                    for (;;) {
                        v104 = *(uint32_u *)&g_14ab76cf8;
                        if (v104 == 0) {
                            v105 = 0;
                        } else {
                            v37 = *(ptr_u *)&g_14ab76d00;
                            v106 = v104 - 1;
                            v107 = v106 & v103;
                            for (;;) {
                                v108 = ((char *)(v37)) + (uint64_t)v107 * 400;
                                v109 = *(uint128_t *)v108;
                                v110 = movemask8x16(v_eq8x16(v109, v_shuffle8x16((uint128_t)v102, (uint128_t)v102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v110 != 0) {
                                    v111 = ((char *)(v108)) + 16;
                                    v112 = (uint16_t)v110;
                                    do {
                                        v113 = ctz32(v112);
                                        if (*(uint32_u *)(((char *)(v111)) + (uint64_t)v113 * 24) != v99) goto continue_142def653;
                                        v114 = v104 << 4;
                                        v115 = v113 | (v107 << 4);
                                        if (v115 == v114) {
                                            v48 = v114;
                                            v49 = v99;
                                            v20 = local_98;
                                            goto L_b113;
                                        }
                                        v20 = local_98;
                                        v116 = v115;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v116 >> 4) * 400 + (v116 & 0xf)))) {
                                                v49 = v99;
                                                v48 = v116;
                                                goto L_b113;
                                            }
                                            v117 = v116 + 1;
                                            v116 = v117;
                                        } while (v114 != v116);
                                        v48 = v114;
                                        v49 = v99;
                                        goto L_b113;
                                    continue_142def653:
                                        v118 = (v112 - 1) & v112;
                                        v112 = v118;
                                    } while (v112 != 0);
                                }
                                v119 = movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0));
                                if (v119 != 0) break;
                                v107 = (v107 + 1) & v106;
                            }
                            v120 = *(uint32_u *)&g_14ab76cfc;
                            if (v120 != v104 * 1392 / 100) break;
                            v105 = v120;
                        }
                        sub_14296cb90(v105 << 1);
                    }
                    v121 = ctz32(v119);
                    *(uint8_t *)(((char *)(v108)) + v121) = v102;
                    *(uint32_u *)&g_14ab76cfc = *(uint32_u *)&g_14ab76cfc + 1;
                    v122 = (v107 << 4) | v121;
                    v37 = *(ptr_u *)&g_14ab76d00;
                    v123 = *(uint32_u *)&g_14ab76cf8 << 4;
                    if (v122 == v123) {
                        v48 = v122;
                        v49 = v99;
                        v20 = local_98;
                    } else {
                        v20 = local_98;
                        v48 = v122;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v48 >> 4) * 400 + (v48 & 0xf)))) {
                                v49 = v99;
                                break;
                            }
                            v124 = v48 + 1;
                            if (v123 == v124) {
                                v125 = v123;
                                v49 = v99;
                                v48 = v125;
                                break;
                            }
                            v48 = v124;
                        }
                    }
                }
                v126 = (uint64_t)(v48 >> 4) * 400 + (uint64_t)v37 + (uint64_t)(v48 & 0xf) * 24;
                *(uint32_u *)(v126 + 16) = v49;
                *(uint128_u *)(v126 + 24) = 0;
            L_b113:
                v127 = v30 == NULL;
                v128 = sub_142de6840(((struct s_140003fc0_0 *)(((char *)(v37)) + (uint64_t)(v48 >> 4) * 400 + (uint64_t)(v48 & 0xf) * 24 + 24)), ((void *)(local_a0)));
                v129 = ((uint8_t)v31 ^ 1) | v127;
                rbp = (void *)((v31 & 0xffffffffffffff00) | v129);
                if (v129 == 0) {
                    sub_142de6990(v30, v49, ((struct s_140063cc0_0 *)(local_88)));
                }
                if ((uint8_t)v128 == 0) {
                    v130 = (void *)local_a0;
                    VCALL(v130, 0)(v130, 1);
                }
            continue_b117:
                v24 = ((struct s_1427f9520_34 *)(((char *)((void *)v24)) + 16));
            } while ((uint64_t)v24 != *(uint64_u *)&local_88[8]);
        }
        v131 = *(uint32_u *)&local_88[16];
        v132 = *(uint32_u *)&local_88[20];
        if (v132 == v131) {
            v133 = v131;
            goto continue_b132;
        }
        v133 = v132 + 1;
        for (;;) {
            v134 = v133 == v131;
            if (v133 >= v131) {
                if (v134) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)((v133 & 0xf) + ((uint64_t)(v133 >> 4) * 400 + local_90)))) goto continue_b132;
            v133 = v133 + 1;
        }
        v133 = v131;
    continue_b132:
        v20 = (uint64_t)(v133 >> 4) * 400 + (v133 & 0xf) * 24 + 16;
        v16 = v133;
    } while (v20 != *(uint64_u *)&local_88[24]);
    return;
}
