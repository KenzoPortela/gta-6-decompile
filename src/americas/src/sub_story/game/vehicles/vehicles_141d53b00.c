#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d53b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/network/network_1416eafc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14198d4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14198d500.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142a15f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142a15f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142a15fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1456a9260.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda830.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda9d0.h"

void sub_141d53b00(uint32_t a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v8, *v10, *v12;
    struct s_141d53b00_34 *v2, *v9;
    uint8_t v3, v11, v13;
    uint32_t v4, v7;
    uint64_t v5;
    struct s_141d53b00_35 *v6;

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_141d53b00_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)v8;
    v9->f0x11b0_8 = 1;
    v9->f0x11b4_32 = v7;
    v9->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    sub_141d53cb0(sub_14546c500(), a1, a2, a3);
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v10 + 4528) = v3;
        if (v11 == 0) {
            sub_1455db994();
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            v13 = *(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v12 + 4532) = v4;
            if (v13 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return;
}

void sub_141d53cb0(struct s_141d53cb0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v5, v7, v12, v13, v17, v18, v19, v22, v24, v25, v27, v35, v38, v40, v41, v44, v45, v46,
        v48, v49, v50, v51, v52, v55, v56, v57, v58, v59, v60, v61, v62, v67, v72, v73, v75, v76, v78,
        v79, v83, v84, v86, v87, v88, v89, v90, v92, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v106, v140, v144, v147, v158, v159, v161, v164;
    uint64_t v2, v4, v8, v9, v10, v11, v29, v31, v32, v33, v34, v37, v47, v53, v54, v63, v64, v68, v69,
        v70, v71, v80, v91, v105, v109, v111, v116, v118, v122, v139, v145, v148, v151, v152, v157, v160,
        v162, v165, v166, v167;
    void *v3, *v16, *v20, *v23, *v26, *v39, *v42, *v65, *v77, *v81, *v85, *v108, *v110, *v112, *v113,
        *v114, *v115, *v117, *v119, *v120, *v121, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130,
        *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v141, *v142, *v143, *v146, *v149, *v150,
        *v163;
    struct s_141d53cb0_33 *v6;
    uint8_t v14, v74, v94;
    uint128_t v15, v21, v43, v82;
    int32_t v28;
    uint16_t v30, v107, v155;
    struct s_141d53cb0_37 *v36;
    struct s_141d53cb0_38 *v66;
    struct s_141d53cb0_39 *v93;
    struct s_141d53cb0_40 *v153;
    struct s_141d53cb0_41 *v154;
    struct s_142a15fc0_0 *v156;
    uint32_t local_20c;
    uint32_t local_208;
    uint8_t local_204[4];
    uint64_t local_200;
    uint8_t local_1f8[8];
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[40];
    uint8_t local_198[24];
    uint128_t local_178;
    uint8_t local_a0[24];
    uint8_t local_88[32];

    v1 = a3;
    sub_140004b40(&g_149df78b0);
    v2 = sub_1417f8520();
    local_200 = v2;
    if (v2 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint8_t *)local_204 = a4;
    v4 = a2;
    v5 = a1->f0x130f0_32;
    v6 = *(ptr_u *)v3;
    local_208 = a2;
    local_1f0 = v4;
    v7 = v6->f0x11b4_32;
    v8 = (uint64_t)v7 << 32;
    v9 = v8 + v4;
    local_1e8 = v9;
    v10 = ((v8 >> 33) ^ v9) * 0xff51afd7ed558ccd;
    v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
    v12 = (v11 >> 33) ^ v11;
    v13 = v12 >> 7;
    v14 = (uint8_t)v12 & 0x7f;
    if (v5 == 0) {
        v15 = v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v16 = (void *)a1->f0x130f8_64;
        v17 = v5 - 1;
        v15 = v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v18 = v13;
        for (;;) {
            v19 = v18 & v17;
            v20 = v16 + (uint64_t)v19 * 656;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_eq8x16(v21, v15));
            if (v22 != 0) {
                v23 = v20 + 16;
                v24 = (uint16_t)v22;
                do {
                    v25 = ctz32(v24);
                    v26 = v23 + (uint64_t)v25 * 40;
                    if (*(uint32_u *)v26 != local_208 || *(uint32_u *)(v26 + 4) != v7) goto continue_141d53de0;
                    v27 = (v19 << 4) | v25;
                    if (v27 == -1) {
                        v1 = v1;
                        goto break_b21;
                    }
                    v28 = local_208;
                    v29 = (uint64_t)v16 + (uint64_t)(v27 >> 4) * 656 + (uint64_t)(v25 & 0xf) * 40;
                    if (*(uint32_u *)(v29 + 32) != (uint32_t)v28 || *(uint32_u *)(v29 + 36) != v1) {
                        sub_144d9dab0(&g_149df78b0);
                        return;
                    }
                    if (*(uint8_t *)(local_200 + 8) != 1) {
                        sub_144d9dab0(&g_149df78b0);
                        return;
                    }
                    v30 = *(uint16_u *)(local_200 + 24);
                    if (v30 == 0) {
                        sub_144d9dab0(&g_149df78b0);
                        return;
                    }
                    v31 = v30;
                    v32 = *(uint64_u *)(local_200 + 16);
                    v33 = v30;
                    for (;;) {
                        v31 = v31 >> 1;
                        v34 = v31 * 304;
                        if (*(int32_u *)(v32 + v34) < v28) {
                            v31 = ~v31 + v33;
                            v32 = v32 + 304 + v34;
                        }
                        if ((int64_t)v31 < 1) {
                            sub_144d9dab0(&g_149df78b0);
                            return;
                        }
                        v33 = v31;
                    }
                continue_141d53de0:
                    v35 = (v24 - 1) & v24;
                    v1 = v1;
                    v24 = v35;
                } while (v24 != 0);
            }
            if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
            v18 = v19 + 1;
        }
    }
break_b21:
    v36 = (void *)v6 + 4528;
    local_1e0 = (uint64_t)v36;
    v37 = v5;
    for (;;) {
        if ((uint32_t)v37 == 0) {
            v38 = 0;
        } else {
            v39 = (void *)a1->f0x130f8_64;
            v40 = v37 - 1;
            v41 = v13 & v40;
            for (;;) {
                v42 = v39 + (uint64_t)v41 * 656;
                v43 = *(uint128_t *)v42;
                v44 = movemask8x16(v_eq8x16(v43, v15));
                if (v44 != 0) {
                    *(ptr_u *)local_1f8 = v42 + 16;
                    v45 = (uint16_t)v44;
                    for (;;) {
                        local_20c = v1;
                        v46 = ctz32(v45);
                        v47 = (uint64_t)v46 * 40;
                        if (*(uint32_u *)(*(uint64_u *)local_1f8 + v47) == local_208 && *(uint32_u *)(*(uint64_u *)local_1f8 + v47 + 4) == v7) {
                            v48 = (uint32_t)v37 << 4;
                            v49 = v46 | (v41 << 4);
                            if (v49 == v48) {
                                v50 = v48;
                            } else {
                                v51 = v49;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v39 + (uint64_t)(v51 >> 4) * 656 + (v51 & 0xf)))) {
                                        v50 = v51;
                                        goto L_b107;
                                    }
                                    v52 = v51 + 1;
                                    v51 = v52;
                                } while (v48 != v51);
                                v50 = v48;
                            }
                        L_b107:
                            v53 = v50 >> 4;
                            v54 = v50 & 0xf;
                            v1 = local_20c;
                            v36 = (struct s_141d53cb0_37 *)local_1e0;
                            goto break_b42;
                        }
                        v1 = local_20c;
                        v55 = (v45 - 1) & v45;
                        if (v55 == 0) {
                            v36 = (struct s_141d53cb0_37 *)local_1e0;
                            break;
                        }
                        v45 = v55;
                    }
                }
                v56 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                if (v56 != 0) break;
                v41 = (v41 + 1) & v40;
            }
            v57 = a1->f0x130f4_32;
            if (v57 != (uint32_t)v37 * 1392 / 100) {
                v58 = ctz32(v56);
                *(uint8_t *)(v42 + v58) = v14;
                a1->f0x130f4_32 = a1->f0x130f4_32 + 1;
                v59 = (v41 << 4) | v58;
                v39 = (void *)a1->f0x130f8_64;
                v60 = a1->f0x130f0_32 << 4;
                if (v59 == v60) {
                    v61 = v59;
                } else {
                    v61 = v59;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v39 + (uint64_t)(v61 >> 4) * 656 + (v61 & 0xf)))) break;
                        v62 = v61 + 1;
                        if (v60 == v62) {
                            v61 = v60;
                            break;
                        }
                        v61 = v62;
                    }
                }
                v54 = v61 & 0xf;
                v53 = v61 >> 4;
                v63 = v53 * 656 + (uint64_t)v39 + v54 * 40;
                *(uint64_u *)(v63 + 16) = local_1e8;
                sub_14198d4a0(v63 + 24);
                break;
            }
            v38 = v57;
        }
        sub_145cda9d0((void *)a1 + 0x130f0, v38 << 1);
        v37 = a1->f0x130f0_32;
    }
break_b42:
    v64 = v53 * 656 + (uint64_t)v39 + v54 * 40;
    v65 = (void *)(v64 + 24);
    v66 = (struct s_141d53cb0_38 *)local_200;
    *(uint32_u *)(v64 + 32) = local_208;
    *(uint32_u *)(v64 + 36) = v1;
    *(uint32_u *)(v64 + 40) = v66->f0x4_32;
    sub_14198d500(v65, 2);
    sub_142a15f60(v65);
    v67 = v36->f0x4_32;
    v68 = v1;
    local_1e8 = v68;
    v69 = (uint64_t)v67 << 32;
    v70 = ((v69 >> 33) ^ (v69 + v68)) * 0xff51afd7ed558ccd;
    v71 = ((v70 >> 33) ^ v70) * 0xc4ceb9fe1a85ec53;
    v72 = (v71 >> 33) ^ v71;
    v73 = v72 >> 7;
    v74 = (uint8_t)v72 & 0x7f;
    for (;;) {
        v75 = a1->f0x13148_32;
        if (v75 == 0) {
            v76 = 0;
        } else {
            v77 = (void *)a1->f0x13150_64;
            v78 = v75 - 1;
            v79 = v73 & v78;
            v80 = __clobbered_r11;
            for (;;) {
                v81 = v77 + (uint64_t)v79 * 272;
                v82 = *(uint128_t *)v81;
                v83 = movemask8x16(v_eq8x16(v82, v_shuffle8x16((uint128_t)v74, (uint128_t)v74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v83 != 0) {
                    *(uint32_u *)local_1f8 = (uint16_t)v83;
                    local_1d8 = (uint64_t)v81 + 16;
                    for (;;) {
                        v84 = ctz32(*(uint32_u *)local_1f8);
                        v85 = (void *)local_1d8;
                        local_20c = v1;
                        v80 = v84 << 4;
                        local_1d0 = v80;
                        if (*(uint32_u *)(v85 + v80) == v1 && *(uint32_u *)(local_1d8 + local_1d0 + 4) == v67) {
                            v86 = v75 << 4;
                            v87 = v84 | (v79 << 4);
                            if (v87 == v86) {
                                v88 = v86;
                            } else {
                                v89 = v87;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v77 + (uint64_t)(v89 >> 4) * 272 + (v89 & 0xf)))) {
                                        v88 = v89;
                                        goto L_b109;
                                    }
                                    v90 = v89 + 1;
                                    v89 = v90;
                                } while (v86 != v89);
                                v88 = v86;
                            }
                        L_b109:
                            v91 = v88 >> 4;
                            v92 = v88 & 0xf;
                            v93 = (struct s_141d53cb0_39 *)local_200;
                            v94 = *(uint8_t *)local_204;
                            v1 = local_20c;
                            goto break_b74;
                        }
                        v95 = *(uint32_u *)local_1f8;
                        v1 = local_20c;
                        v68 = local_1e8;
                        v96 = (v95 - 1) & v95;
                        *(uint32_u *)local_1f8 = v96;
                        if (v96 == 0) break;
                    }
                }
                v97 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                if (v97 != 0) break;
                v79 = (v79 + 1) & v78;
            }
            v98 = a1->f0x1314c_32;
            if (v98 != v75 * 1392 / 100) {
                v99 = ctz32(v97);
                *(uint8_t *)(v81 + v99) = v74;
                a1->f0x1314c_32 = a1->f0x1314c_32 + 1;
                v100 = (v79 << 4) | v99;
                v77 = (void *)a1->f0x13150_64;
                v101 = a1->f0x13148_32 << 4;
                if (v100 == v101) {
                    v102 = v100;
                    v93 = (struct s_141d53cb0_39 *)local_200;
                    v94 = *(uint8_t *)local_204;
                } else {
                    v93 = (struct s_141d53cb0_39 *)local_200;
                    v94 = *(uint8_t *)local_204;
                    v102 = v100;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v77 + (uint64_t)(v102 >> 4) * 272 + (v102 & 0xf)))) break;
                        v103 = v102 + 1;
                        if (v101 == v103) {
                            v102 = v101;
                            break;
                        }
                        v102 = v103;
                    }
                }
                v104 = v102 & 0xf;
                v91 = v102 >> 4;
                v105 = (v104 << 4) + (v91 * 272 + (uint64_t)v77);
                *(uint64_u *)(v105 + 16) = v69 + v68;
                *(uint64_u *)(v105 + 24) = 0;
                v92 = v104;
                break;
            }
            v76 = v98;
        }
        sub_145cda830((void *)a1 + 0x13148, v76 << 1);
    }
break_b74:
    v106 = local_208;
    *(uint64_u *)(v77 + v91 * 272 + (v92 << 4) + 24) = v69 | local_1f0;
    *(uint32_u *)local_204 = v93->f0x0_32;
    if (v94 != 0) {
        sub_142a15f90(v106);
    }
    *(v256_u *)&local_1c8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_198[16] = &local_178;
    *(uint64_u *)local_198 = 1;
    local_178 = u128(0x8080808080808080, 0x8080808080808080);
    *(uint32_u *)local_1c8 = v106;
    v93->f0x8_8 = 0;
    v107 = v93->f0x18_16;
    v108 = (void *)v93->f0x10_64;
    if (v107 == v93->f0x1a_16) {
        v109 = (uint64_t)v107 + 16;
        v110 = (void *)sub_144d9c140(16, v109 * 304);
        if (v107 != 0) {
            local_1f0 = (uint64_t)v110;
            *(uint64_u *)local_1f8 = (uint64_t)v107 * 304;
            v111 = 0;
            for (;;) {
                local_20c = v1;
                v112 = v110 + v111;
                if (v112 != NULL) {
                    v113 = v108 + v111;
                    *(uint32_u *)v112 = *(uint32_u *)v113;
                    *(uint32_u *)(v112 + 16) = *(uint32_u *)(v113 + 16);
                    v114 = v112 + 24;
                    *(uint128_u *)v114 = 0;
                    v115 = v113 + 24;
                    v116 = *(uint64_u *)v115;
                    if ((((uint32_t)v116 != 0) | ((uint32_t)(v116 >> 32) == 0)) != 1) {
                        sub_1456a9260(v114, (uint32_t)(v116 >> 32));
                        v117 = v112 + 32;
                        memcpy(*(uint64_u *)v117, *(uint64_u *)(v113 + 32), (uint64_t)*(uint32_u *)(v113 + 28) << 3);
                        v118 = *(uint64_u *)v117;
                        v119 = (void *)(local_1f0 + 32);
                        *(uint64_u *)v114 = *(uint64_u *)v115;
                        *(uint64_u *)v115 = 0;
                        if (v118 != 0) {
                            sub_144d9c130(v118);
                        }
                    } else {
                        *(uint64_u *)v114 = v116;
                        *(uint64_u *)v115 = 0;
                        v119 = v112 + 32;
                    }
                    *(uint64_u *)v119 = 0;
                    v120 = v113 + 32;
                    *(uint64_u *)v119 = *(uint64_u *)v120;
                    *(uint64_u *)v120 = 0;
                    v121 = v112 + 40;
                    *(uint32_u *)v115 = 0;
                    *(uint128_u *)v121 = 0;
                    sub_140c4eb90(v121, v113 + 40);
                    sub_142a174c0(v112 + 64, v113 + 64);
                }
                local_1f0 = local_1f0 + 304;
                v1 = local_20c;
                v111 = v111 + 304;
                if (*(uint64_u *)local_1f8 == v111) break;
            }
        }
        v122 = (uint64_t)v107 * 304 + (uint64_t)v110;
        if (v110 != NULL) {
            v123 = (void *)(v122 + 96);
            *(uint32_u *)(v122 + 16) = 0;
            *(v256_u *)(v122 + 24) = v256(0, 0, 0, 0);
            *(ptr_u *)(v122 + 80) = v123;
            *(uint64_u *)(v122 + 64) = 1;
            *(uint64_u *)v123 = 0x8080808080808080;
            *(uint64_u *)(v123 + 8) = 0x8080808080808080;
        }
        v124 = (void *)(v122 + 400);
        v125 = (void *)(v122 + 704);
        v126 = (void *)(v122 + 1008);
        v93 = (struct s_141d53cb0_39 *)local_200;
        *(uint32_u *)(v122 + 320) = 0;
        *(v256_u *)(v122 + 328) = v256(0, 0, 0, 0);
        *(ptr_u *)(v122 + 384) = v124;
        v127 = (void *)(v122 + 1312);
        *(uint64_u *)(v122 + 368) = 1;
        *(uint64_u *)v124 = 0x8080808080808080;
        *(uint64_u *)(v124 + 8) = 0x8080808080808080;
        *(uint32_u *)(v122 + 624) = 0;
        *(v256_u *)(v122 + 632) = v256(0, 0, 0, 0);
        *(ptr_u *)(v122 + 688) = v125;
        *(uint64_u *)(v122 + 672) = 1;
        *(uint64_u *)v125 = 0x8080808080808080;
        *(uint64_u *)(v125 + 8) = 0x8080808080808080;
        *(uint32_u *)(v122 + 928) = 0;
        *(v256_u *)(v122 + 936) = v256(0, 0, 0, 0);
        *(ptr_u *)(v122 + 992) = v126;
        *(uint64_u *)(v122 + 976) = 1;
        *(uint64_u *)v126 = 0x8080808080808080;
        *(uint64_u *)(v126 + 8) = 0x8080808080808080;
        *(uint32_u *)(v122 + 1232) = 0;
        *(uint32_u *)(v122 + 1284) = 0;
        *(v256_u *)(v122 + 1240) = v256(0, 0, 0, 0);
        v128 = (void *)(v122 + 1616);
        v129 = (void *)(v122 + 1920);
        *(ptr_u *)(v122 + 1296) = v127;
        *(uint32_u *)(v122 + 1280) = 1;
        *(uint64_u *)v127 = 0x8080808080808080;
        *(uint64_u *)(v127 + 8) = 0x8080808080808080;
        *(uint32_u *)(v122 + 1536) = 0;
        *(v256_u *)(v122 + 1544) = v256(0, 0, 0, 0);
        *(ptr_u *)(v122 + 1600) = v128;
        *(uint64_u *)(v122 + 1584) = 1;
        *(uint64_u *)v128 = 0x8080808080808080;
        *(uint64_u *)(v128 + 8) = 0x8080808080808080;
        *(uint32_u *)(v122 + 1840) = 0;
        *(v256_u *)(v122 + 1848) = v256(0, 0, 0, 0);
        *(ptr_u *)(v122 + 1904) = v129;
        v130 = (void *)(v122 + 2224);
        v131 = (void *)(v122 + 2528);
        *(uint64_u *)(v122 + 1888) = 1;
        *(uint64_u *)v129 = 0x8080808080808080;
        *(uint64_u *)(v129 + 8) = 0x8080808080808080;
        *(uint32_u *)(v122 + 2144) = 0;
        *(uint32_u *)(v122 + 2196) = 0;
        *(v256_u *)(v122 + 2152) = v256(0, 0, 0, 0);
        v132 = (void *)(v122 + 4656);
        *(ptr_u *)(v122 + 2208) = v130;
        *(uint32_u *)(v122 + 2192) = 1;
        *(uint64_u *)v130 = 0x8080808080808080;
        *(uint64_u *)(v130 + 8) = 0x8080808080808080;
        *(uint32_u *)(v122 + 2448) = 0;
        *(uint32_u *)(v122 + 2500) = 0;
        *(v256_u *)(v122 + 2456) = v256(0, 0, 0, 0);
        *(ptr_u *)(v122 + 2512) = v131;
        v133 = (void *)(v122 + 2832);
        v134 = (void *)(v122 + 3136);
        *(uint32_u *)(v122 + 2496) = 1;
        *(uint64_u *)v131 = 0x8080808080808080;
        *(uint64_u *)(v131 + 8) = 0x8080808080808080;
        *(uint32_u *)(v122 + 2752) = 0;
        *(uint32_u *)(v122 + 2804) = 0;
        *(v256_u *)(v122 + 2760) = v256(0, 0, 0, 0);
        *(ptr_u *)(v122 + 2816) = v133;
        *(uint32_u *)(v122 + 2800) = 1;
        *(uint64_u *)v133 = 0x8080808080808080;
        *(uint64_u *)(v133 + 8) = 0x8080808080808080;
        *(uint32_u *)(v122 + 3056) = 0;
        *(uint32_u *)(v122 + 3108) = 0;
        *(v256_u *)(v122 + 3064) = v256(0, 0, 0, 0);
        *(ptr_u *)(v122 + 3120) = v134;
        v135 = (void *)(v122 + 3440);
        v136 = (void *)(v122 + 3744);
        *(uint32_u *)(v122 + 3104) = 1;
        *(uint64_u *)v134 = 0x8080808080808080;
        *(uint64_u *)(v134 + 8) = 0x8080808080808080;
        *(uint32_u *)(v122 + 3360) = 0;
        *(uint32_u *)(v122 + 3412) = 0;
        *(v256_u *)(v122 + 3368) = v256(0, 0, 0, 0);
        *(ptr_u *)(v122 + 3424) = v135;
        *(uint32_u *)(v122 + 3408) = 1;
        *(uint64_u *)v135 = 0x8080808080808080;
        *(uint64_u *)(v135 + 8) = 0x8080808080808080;
        *(uint32_u *)(v122 + 3664) = 0;
        *(uint32_u *)(v122 + 3716) = 0;
        *(v256_u *)(v122 + 3672) = v256(0, 0, 0, 0);
        *(ptr_u *)(v122 + 3728) = v136;
        v137 = (void *)(v122 + 4048);
        v138 = (void *)(v122 + 4352);
        *(uint32_u *)(v122 + 3712) = 1;
        *(uint64_u *)v136 = 0x8080808080808080;
        *(uint64_u *)(v136 + 8) = 0x8080808080808080;
        *(uint32_u *)(v122 + 3968) = 0;
        *(uint32_u *)(v122 + 4020) = 0;
        *(v256_u *)(v122 + 3976) = v256(0, 0, 0, 0);
        *(ptr_u *)(v122 + 4032) = v137;
        *(uint32_u *)(v122 + 4016) = 1;
        *(uint64_u *)v137 = 0x8080808080808080;
        *(uint64_u *)(v137 + 8) = 0x8080808080808080;
        *(uint32_u *)(v122 + 4272) = 0;
        *(uint32_u *)(v122 + 4324) = 0;
        *(v256_u *)(v122 + 4280) = v256(0, 0, 0, 0);
        *(ptr_u *)(v122 + 4336) = v138;
        *(uint32_u *)(v122 + 4320) = 1;
        *(uint64_u *)v138 = 0x8080808080808080;
        *(uint64_u *)(v138 + 8) = 0x8080808080808080;
        *(uint32_u *)(v122 + 4576) = 0;
        *(uint32_u *)(v122 + 4628) = 0;
        *(v256_u *)(v122 + 4584) = v256(0, 0, 0, 0);
        *(ptr_u *)(v122 + 4640) = v132;
        *(uint32_u *)(v122 + 4624) = 1;
        *(uint64_u *)v132 = 0x8080808080808080;
        *(uint64_u *)(v132 + 8) = 0x8080808080808080;
        sub_141a0b990(v108, v93->f0x1a_16);
        v93->f0x1a_16 = v109;
        v93->f0x10_64 = (uint64_t)v110;
        v139 = v93->f0x18_16;
        v108 = v110;
        v140 = local_208;
    } else {
        v139 = v107;
        v140 = v106;
    }
    v93->f0x18_16 = v139 + 1;
    v141 = v108 + (uint64_t)(uint16_t)v139 * 304;
    v142 = v141 + 16;
    *(uint32_u *)v141 = v140;
    *(uint32_u *)v142 = *(uint32_u *)local_1c8;
    if ((void *)v142 != local_1c8) {
        v143 = v141 + 28;
        *(uint32_u *)v143 = 0;
        v144 = *(uint32_u *)&local_1c8[12];
        if (v144 != 0) {
            v145 = (uint64_t)v144 << 3;
            local_1f0 = *(uint64_u *)&local_1c8[16];
            sub_1456a9260(v141 + 24, v144);
            memcpy(*(uint64_u *)(v141 + 32), local_1f0, v145);
            *(uint32_u *)v143 = v144;
        }
        v146 = v141 + 44;
        *(uint32_u *)v146 = 0;
        v147 = *(uint32_u *)&local_1c8[28];
        if (v147 != 0) {
            v148 = (uint64_t)v147 << 2;
            local_1f0 = *(uint64_u *)&local_1c8[32];
            v149 = v141 + 40;
            if (*(uint32_u *)v149 < v147) {
                v150 = v141 + 48;
                v151 = *(uint64_u *)v150;
                if (v151 != 0) {
                    sub_144d9c130(v151);
                }
                *(uint64_u *)v150 = 0;
                *(uint32_u *)v149 = 0;
                v152 = sub_144d9c140(4, v148);
                *(uint64_u *)v150 = v152;
                if (v152 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v149 = v147;
            }
            memcpy(*(uint64_u *)(v141 + 48), local_1f0, v148);
            v140 = local_208;
            *(uint32_u *)v146 = v147;
        }
    }
    sub_141a0be30(v141 + 64, local_198);
    v153 = (struct s_141d53cb0_40 *)local_200;
    v154 = (struct s_141d53cb0_41 *)local_1e0;
    if (v153->f0x8_8 == 0) {
        v155 = v153->f0x18_16;
        if (v155 != 0) {
            v156 = (struct s_142a15fc0_0 *)v153->f0x10_64;
            sub_142a15fc0(v156, (void *)v156 + (uint64_t)v155 * 304, v155);
        }
        v153->f0x8_8 = 1;
    }
    v157 = v154->f0x4_32;
    v158 = a1->f0x24afc_32;
    if (v158 == a1->f0x24af8_32) {
        v159 = v158 >> 1;
        ((void (*)(FD_ANYARGS))sub_145cda7c0)((void *)a1 + 0x24af8, (v158 > 1 ? v159 : 1) + v158, (uint8_t)v159);
        v160 = a1->f0x24afc_32;
        v161 = v154->f0x4_32;
    } else {
        v160 = v158;
        v161 = v157;
    }
    v162 = (v157 << 32) + local_1e8;
    v163 = (void *)a1->f0x24b00_64;
    a1->f0x24afc_32 = v160 + 1;
    v164 = *(uint32_u *)local_204;
    *(uint64_u *)(v163 + ((uint64_t)(uint32_t)v160 << 3)) = v162;
    *(ptr_u *)local_a0 = a1;
    *(uint32_u *)&local_a0[8] = v164;
    *(uint32_u *)&local_a0[12] = v161;
    *(ptr_u *)local_88 = local_a0;
    *(uint32_u *)&local_a0[16] = v140;
    *(uint32_u *)&local_a0[20] = v1;
    *(ptr_u *)&local_88[8] = (void *)sub_142a16340;
    *(ptr_u *)&local_88[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1402425d0(&g_147bc5030, local_88);
    sub_141a0ba60(local_198);
    v165 = *(uint64_u *)&local_198[16];
    if (((v165 == 0) | ((uint64_t)&local_178 == v165)) == 0) {
        sub_144d9c130(v165);
    }
    *(uint64_u *)&local_198[16] = 0;
    *(uint32_u *)&local_1c8[28] = 0;
    v166 = *(uint64_u *)&local_1c8[32];
    if (v166 != 0) {
        sub_144d9c130(v166);
    }
    *(uint32_u *)&local_1c8[24] = 0;
    *(uint64_u *)&local_1c8[32] = 0;
    *(uint32_u *)&local_1c8[12] = 0;
    v167 = *(uint64_u *)&local_1c8[16];
    if (v167 != 0) {
        sub_144d9c130(v167);
    }
    sub_144d9dab0(&g_149df78b0);
    return;
}
