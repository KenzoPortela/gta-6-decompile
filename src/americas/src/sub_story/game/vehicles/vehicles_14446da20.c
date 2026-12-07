#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14446da20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdb30.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/physics/physics_14445c0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14446e420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14446ea30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14446da20(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v19, v23, v39, v40, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68,
        v75, v78, v94, v104, v112, v117, v118, v124, v129, v131, v132;
    uint32_t v2, v3, v4, v5, v8, v9, v11, v12, v15, v17, v18, v20, v21, v22, v26, v27, v28, v29, v32,
        v34, v35, v36, v37, v38, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55,
        v69, v70, v71, v72, v74, v77, v95, v97, v100, v101, v105, v106, v107, v108, v110, v113, v123,
        v126, v128;
    uint8_t v6, v73, v115, v122, v134, v136;
    void *v7, *v13, *v16, *v24, *v30, *v33, *v67, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87,
        *v88, *v89, *v90, *v92, *v93, *v96, *v98, *v103, *v114, *v116, *v119, *v120, *v133, *v135;
    uint128_t v10, v14, v31, v76;
    bool v25;
    uint16_t v91, v99, v102;
    int32_t v109;
    struct s_14446da20_33 *v111;
    struct s_14446da20_40 *v121, *v127;
    struct s_14446da20_41 *v125;
    struct s_142a05900_0 *v130;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint8_t local_e1[41];
    uint64_t local_b8;
    uint8_t local_b0[24];
    uint8_t local_98[32];

    local_110 = a3;
    v1 = a5;
    local_134 = a2;
    local_b8 = a4;
    sub_141acdb30(local_b0, &local_b8, v1);
    sub_140004b40(&g_149dd7cd8);
    v2 = *(uint32_u *)&g_149dd7cc8;
    local_140 = a1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    local_13c = v5 >> 7;
    local_138 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
    if (v2 != 0) {
        v7 = *(ptr_u *)&g_149dd7cd0;
        v8 = local_140;
        v9 = v2 - 1;
        v10 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v11 = local_13c;
        for (;;) {
            v12 = v11 & v9;
            v13 = v7 + (uint64_t)v12 * 656;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v10));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (uint64_t)v18 * 40) != v8) goto continue_14446e34b;
                    if ((v18 | (v12 << 4)) == -1) {
                        v19 = v2;
                        v20 = local_140;
                        goto L_b2;
                    }
                    v21 = local_140;
                    sub_14446e420(v21, 0);
                    v19 = *(uint32_u *)&g_149dd7cc8;
                    v20 = v21;
                    goto L_b2;
                continue_14446e34b:
                    v22 = (v17 - 1) & v17;
                    v17 = v22;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
        v19 = v2;
        v20 = local_140;
    } else {
        v19 = 0;
        v10 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v20 = a1;
    }
L_b2:
    v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_120 = v23 + 5208;
    local_128 = v23 + 5232;
    for (;;) {
        v24 = *(ptr_u *)&g_149dd7cd0;
        v25 = (uint32_t)v19 == 0;
        if (v25) {
            v26 = 0;
        } else {
            v27 = v19 - 1;
            v28 = local_13c;
            for (;;) {
                v29 = v28 & v27;
                v30 = v24 + (uint64_t)v29 * 656;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v10));
                if (v32 != 0) {
                    v33 = v30 + 16;
                    v34 = (uint16_t)v32;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(v33 + (uint64_t)v35 * 40) != v20) goto continue_14446db61;
                        v36 = (uint32_t)v19 << 4;
                        v37 = v35 | (v29 << 4);
                        if (v37 == v36) {
                            v38 = v36;
                            v39 = v38 >> 4;
                            v40 = v38 & 0xf;
                            goto break_b68;
                        }
                        v41 = v37;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v41 >> 4) * 656 + (v41 & 0xf)))) goto continue_14446e024;
                            v42 = v41;
                            v39 = v42 >> 4;
                            v40 = v42 & 0xf;
                            goto break_b68;
                        continue_14446e024:
                            v43 = v41 + 1;
                            v41 = v43;
                        } while (v36 != v41);
                        v44 = v36;
                        v39 = v44 >> 4;
                        v40 = v44 & 0xf;
                        goto break_b68;
                    continue_14446db61:
                        v45 = (v34 - 1) & v34;
                        v34 = v45;
                    } while (v34 != 0);
                }
                v46 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                if (v46 != 0) break;
                v28 = v29 + 1;
            }
            v47 = *(uint32_u *)&g_149dd7ccc;
            if (v47 != (uint32_t)v19 * 1392 / 100) {
                v48 = ctz32(v46);
                v49 = (uint32_t)v19 << 4;
                v50 = (v29 << 4) | v48;
                *(uint8_t *)(v30 + v48) = local_138;
                *(uint32_u *)&g_149dd7ccc = v47 + 1;
                if (v50 == v49) {
                    v51 = v49;
                } else {
                    v52 = v50;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v52 >> 4) * 656 + (v52 & 0xf)))) {
                            v51 = v52;
                            goto L_b88;
                        }
                        v53 = v52 + 1;
                        v52 = v53;
                    } while (v49 != v52);
                    v51 = v49;
                }
            L_b88:
                v40 = v51 & 0xf;
                v39 = v51 >> 4;
                v54 = v39 * 656 + (uint64_t)v24 + v40 * 40;
                *(uint32_u *)(v54 + 16) = v20;
                *(uint64_u *)(v54 + 24) = 0;
                *(uint8_t *)(v54 + 32) = 0;
                *(uint128_u *)(v54 + 40) = 0;
                break;
            }
            v26 = v47;
        }
        v55 = v26 << 1;
        v56 = mulhi_u64((uint64_t)(v55 < 17 ? 16 : v55) * 100 + 86, 0x2f149902f149903) - 1;
        v57 = (v56 >> 1) | v56;
        v58 = (v57 >> 2) | v57;
        v59 = (v58 >> 4) | v58;
        v60 = (v59 >> 8) | v59;
        v61 = ((v60 >> 16) | v60) + 1;
        v62 = v61 >> 4;
        v63 = v62 * 656;
        v64 = sub_144d9c140(16, v63);
        *(uint64_u *)&g_149dd7cd0 = v64;
        *(uint32_u *)&g_149dd7cc8 = (uint32_t)(v61 >> 4);
        v65 = 0;
        do {
            *(uint64_u *)(v64 + v65) = 0x8080808080808080;
            *(uint64_u *)((void *)(v64 + v65) + 8) = 0x8080808080808080;
            v65 = v65 + 656;
        } while (v63 != v65);
        local_108 = (uint64_t)v24;
        if (!v25) {
            local_100 = (uint64_t)(uint32_t)v19 * 656 + (uint64_t)v24;
            do {
                local_f8 = (uint64_t)v24 + 16;
                v66 = 0;
                do {
                    v67 = v24 + v66;
                    if (sub_overflow_s8(0, *(uint8_t *)v67)) goto continue_b18;
                    v68 = local_f8 + v66 * 40;
                    v69 = *(uint32_u *)v68;
                    v70 = ((v69 >> 16) ^ v69) * 0x85ebca6b;
                    v71 = ((v70 >> 13) ^ v70) * 0xc2b2ae35;
                    v72 = (v71 >> 16) ^ v71;
                    v73 = (uint8_t)v72 & 0x7f;
                    v74 = (uint32_t)(v62 - 1) & (v72 >> 7);
                    do {
                        v75 = *(uint64_u *)&g_149dd7cd0 + (uint64_t)v74 * 656;
                        v76 = *(uint128_t *)v75;
                        v77 = movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0));
                        if (v77 == 0) goto continue_b29;
                        v78 = ctz32(v77);
                        *(uint8_t *)(v75 + v78) = v73;
                        v79 = (void *)(v75 + v78 * 40);
                        v80 = v79 + 16;
                        *(uint32_u *)v80 = *(uint32_u *)v68;
                        v81 = v79 + 24;
                        *(uint64_u *)v81 = 0;
                        v82 = v79 + 32;
                        *(uint8_t *)v82 = 0;
                        v83 = v79 + 40;
                        *(uint128_u *)v83 = 0;
                        v84 = (void *)(v68 + 12);
                        *(uint32_u *)(v79 + 28) = *(uint32_u *)v84;
                        *(uint32_u *)v84 = 0;
                        if ((uint64_t)v80 != v68) {
                            v85 = (void *)(v68 + 24);
                            *(uint64_u *)v83 = *(uint64_u *)v85;
                            v86 = (void *)(v68 + 32);
                            *(uint32_u *)(v79 + 48) = *(uint32_u *)v86;
                            *(uint64_u *)v85 = 0;
                            *(uint32_u *)v86 = 0;
                        }
                        v87 = (void *)(v68 + 8);
                        *(uint32_u *)v81 = *(uint32_u *)v87;
                        *(uint32_u *)v87 = 0;
                        v88 = (void *)(v68 + 16);
                        *(uint8_t *)v82 = *(uint8_t *)v88;
                        *(uint8_t *)v88 = 0;
                        *(uint8_t *)v67 = 128;
                        v89 = (void *)(v68 + 34);
                        if (*(uint16_u *)v89 != 0) {
                            v90 = (void *)(v68 + 32);
                            v91 = *(uint16_u *)v90;
                            if (v91 != 0) {
                                v92 = (void *)(v68 + 24);
                                v93 = *(ptr_u *)v92;
                                v94 = 0;
                                for (;;) {
                                    v95 = *(uint32_u *)(v93 + (v94 << 2));
                                    if (v95 != 0) break;
                                    v94 = v94 + 1;
                                    if (v91 == v94) goto L_b25;
                                }
                                v96 = *(ptr_u *)&g_14aad4518;
                                v97 = ((uint32_t)(uint16_t)v94 << 5) | ctz32(v95);
                                for (;;) {
                                    do {
                                        v98 = v96 + ((uint64_t)v97 << 1);
                                        v99 = *(uint16_u *)v98;
                                        v100 = (uint64_t)v99 - 1;
                                        v101 = v100 & 0x7fff;
                                        v102 = atomic_cas16((uint64_t)v98, v99, (uint16_t)(v101 != 0 ? v100 : v101));
                                    } while (v99 != v102);
                                    v103 = *(ptr_u *)v92;
                                    v104 = (uint32_t)((int32_t)v97 / 32);
                                    v105 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v97 & 0x1f) + 1)) & *(uint32_u *)(v103 + (v104 << 2));
                                    if (v105 != 0) {
                                        v106 = v105;
                                        goto continue_b50;
                                    }
                                    v107 = (uint32_t)*(uint16_u *)v90 - 1;
                                    do {
                                        if (v107 == (uint32_t)v104) goto L_b25;
                                        v104 = (uint32_t)v104 + 1;
                                        v108 = *(uint32_u *)(v103 + (v104 << 2));
                                    } while (v108 == 0);
                                    v106 = v108;
                                continue_b50:
                                    v109 = ((uint32_t)v104 << 5) | ctz32(v106);
                                    if (((v109 < *(uint16_u *)v89) & (v109 != -1)) == 0) break;
                                    v97 = v109;
                                }
                            }
                        }
                    L_b25:
                        sub_1454bfed0(&local_f0, *(uint32_u *)v87);
                        v110 = local_f0;
                        if (v110 != 0) {
                            v111 = (struct s_14446da20_33 *)sub_144f61f30(v110);
                            if (v111 != NULL) {
                                if (v111->f0x344_8 != 7) {
                                    v112 = sub_144f61f30(local_f0) + 836;
                                    if (*(uint8_t *)v112 != 4 && *(uint8_t *)v112 != 5) {
                                        if (*(uint8_t *)v112 != 6) goto L_b27;
                                    }
                                }
                            }
                        }
                        v113 = *(uint32_u *)v84;
                        if (v113 != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v114 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_120 << 3)) + 136);
                            local_118 = (uint64_t)v114;
                            sub_140004b40(v114);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v115 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                local_130 = *(uint64_u *)local_128;
                                if (v115 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                local_130 = *(uint64_u *)local_128;
                            }
                            sub_140c18c80(local_130 + 5512, v113, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_120 << 3)) + 129) & 1);
                            sub_144d9dab0(local_118);
                        }
                    L_b27:
                        v116 = (void *)(v68 + 24);
                        v117 = *(uint64_u *)v116;
                        if (v117 != 0) {
                            sub_144d9c130(v117);
                        }
                        *(uint64_u *)v116 = 0;
                        *(uint32_u *)(v68 + 32) = 0;
                        v62 = *(uint32_u *)&g_149dd7cc8;
                    continue_b29:
                        v74 = (v74 + 1) & (uint32_t)(v62 - 1);
                    } while ((uint16_t)v77 == 0);
                continue_b18:
                    v66 = v66 + 1;
                } while (v66 != 16);
                v24 = v24 + 656;
            } while ((uint64_t)v24 != local_100);
        }
        v118 = local_108;
        v20 = local_140;
        if (v118 == 0) {
            v19 = (uint32_t)v62;
        } else {
            sub_144d9c130(v118);
            v19 = *(uint32_u *)&g_149dd7cc8;
        }
    }
break_b68:
    v119 = v24 + v39 * 656 + v40 * 40 + 24;
    sub_140d957a0(v119);
    sub_14192d780(v119, local_98);
    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v120 = (void *)*(uint64_t __seg_gs *)0x58;
    v121 = *(ptr_u *)v120;
    v122 = v121->f0x11b0_8;
    v123 = v121->f0x11b4_32;
    v124 = v121->f0x11b8_64;
    v125 = (struct s_14446da20_41 *)sub_140aedd90(sub_14546c500());
    v126 = v125->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v120 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v127 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v127->f0x11b0_8 = 1;
    v127->f0x11b4_32 = v126;
    v127->f0x11b8_64 = (uint64_t)v125;
    sub_144d9dab0(&g_149df78b0);
    v128 = local_140;
    v129 = (uint64_t)local_e1 & 0xfffffffffffffff0;
    if (v129 != 0) {
        *(uint32_u *)v129 = v128;
    }
    *(ptr_u *)&local_e1[17] = (void *)sub_14446ea30;
    *(ptr_u *)&local_e1[25] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_e1[33] = (void *)sub_140004380;
    v130 = (struct s_142a05900_0 *)sub_14546c500();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142a05f50(v130, v128, local_134, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532), local_110, &local_f0);
    v131 = *(uint64_u *)&local_b0[16];
    v132 = *(uint64_u *)&local_e1[33];
    if (v132 != 0) {
        ((fn_t)v132)(v129);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v133 = (void *)*(uint64_t __seg_gs *)0x58;
        v134 = *(uint8_t *)(*(uint64_u *)(v133 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v133 + 4528) = v122;
        if (v134 != 0) {
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v123;
        } else {
            sub_1455db994();
            v135 = (void *)*(uint64_t __seg_gs *)0x58;
            v136 = *(uint8_t *)(*(uint64_u *)(v135 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v135 + 4532) = v123;
            if (v136 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v122;
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v123;
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v124;
    sub_144d9dab0(&g_149dd7cd8);
    sub_140d95680(local_98);
    if (*(uint64_u *)local_b0 != 0) {
        sub_145171ef0(*(uint32_u *)&local_b0[8]);
    }
    return v131;
}
