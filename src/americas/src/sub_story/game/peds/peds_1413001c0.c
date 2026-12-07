#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413001c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140076db0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/audio/audio_140e04e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410107b0.h"
#include "americas/src/sub_story/game/peds/peds_141301640.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_1413001c0(void)
{
    uint128_t v1, v2, v202;
    uint32_t v3, v4, v28, v29, v30, v31, v32, v35, v39, v40, v63, v64, v66, v67, v68, v70, v73, v75, v77,
        v79, v80, v81, v101, v121, v122, v123, v124, v127, v130, v131, v132, v133, v134, v156, v176, v196,
        v198, v199, v201, v206, v207, v208, v209, v210, v214, v215, v216, v219, v220;
    uint16_t v5;
    uint64_t v6, v8, v9, v26, v33, v34, v36, v37, v38, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v72, v83, v84, v103, v104, v125, v126,
        v128, v129, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v158, v159, v178, v179, v212, v213, v218, v221;
    void *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v74, *v82, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97,
        *v98, *v99, *v100, *v102, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114,
        *v115, *v116, *v117, *v118, *v119, *v120, *v157, *v160, *v161, *v162, *v163, *v164, *v165, *v166,
        *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174, *v175, *v177, *v180, *v181, *v182, *v183,
        *v184, *v185, *v186, *v187, *v188, *v189, *v190, *v191, *v192, *v193, *v194, *v195, *v204, *v211;
    int32_t v27, v205;
    bool v41, v76, v78, v135;
    struct s_1413001c0_32 *v65;
    struct s_1413001c0_37 *v69;
    int64_t v71;
    struct s_1413001c0_33 *v197;
    struct s_1413001c0_35 *v200;
    struct s_1413001c0_36 *v203;
    struct s_143b72a00_0 *v217;
    uint8_t local_378[40];
    uint32_t local_350;
    uint8_t local_34c[4];
    uint8_t local_348[32];
    uint32_t local_328;
    uint8_t local_324[4];
    uint32_t local_320;
    uint32_t local_31c;
    uint128_t local_318;
    uint8_t local_308[16];
    uint8_t local_2f8[576];
    uint128_t local_78;
    uint128_t local_68;

    sub_140e04e90(&local_318);
    v1 = local_318;
    v2 = *(uint128_t *)&g_149276d50;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        *(uint128_t *)&g_149276d50 = local_318;
        *(uint32_u *)&g_149276d60 = (uint32_t)sub_145308c40();
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
            local_68 = local_318;
            sub_144dece80(&local_350, &local_68, 0);
            v3 = local_350;
            if (v3 != *(uint32_u *)&g_149276d40) {
                v4 = *(uint32_u *)&g_149276d68;
                *(uint32_u *)&g_149276d40 = v3;
                if (v4 == 0) {
                    v5 = v3;
                    v6 = v3 >> 16;
                } else {
                    v7 = *(ptr_u *)&g_149276d70;
                    v8 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
                    v9 = 0;
                    do {
                        v10 = v7 + v9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                            *(uint8_t *)v10 = 128;
                        }
                        v11 = v10 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                            *(uint8_t *)v11 = 128;
                        }
                        v12 = v10 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                            *(uint8_t *)v12 = 128;
                        }
                        v13 = v10 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                            *(uint8_t *)v13 = 128;
                        }
                        v14 = v10 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = v10 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = v10 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = v10 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = v10 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = v10 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = v10 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = v10 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = v10 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = v10 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = v10 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = v10 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v9 = v9 + 80;
                    } while (v8 != v9);
                    v5 = *(uint16_u *)&g_149276d40;
                    v6 = *(uint16_u *)&g_149276d42;
                }
                *(uint32_u *)&g_149276d6c = 0;
                if ((uint8_t)sub_144d9d7a0(v5, v6) == 0) {
                    *(uint64_u *)&g_149276d48 = 0;
                } else {
                    v26 = sub_144ee64a0((uint32_t)(int16_t)v5);
                    v27 = *(uint32_u *)&g_14a9e8ac8;
                    *(uint64_u *)&g_149276d48 = v26;
                    if (v27 >= 1) {
                        v28 = *(uint32_u *)&g_149276d40;
                        *(uint64_u *)local_308 = 8;
                        *(uint64_u *)local_2f8 = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[8] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[80] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[88] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[160] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[168] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[240] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[248] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[320] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[328] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[400] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[408] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[480] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[488] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[560] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[568] = 0x8080808080808080;
                        sub_143b713e0(v28, (uint32_t)v27, local_308);
                        v29 = *(uint32_u *)local_308;
                        v30 = v29 << 4;
                        if (v30 == 0) {
                            v31 = 0;
                        } else {
                            v31 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(local_2f8 + (uint64_t)(v31 >> 4) * 80 + (v31 & 0xf)))) break;
                                v32 = v31 + 1;
                                if (v30 == v32) {
                                    v31 = v30;
                                    break;
                                }
                                v31 = v32;
                            }
                        }
                        v33 = (uint64_t)v30 * 5;
                        v34 = (uint64_t)(v31 >> 4) * 80 + ((uint64_t)(v31 & 0xf) << 2);
                        if (v34 == v33) {
                            v35 = v29;
                        } else {
                            v36 = v33 + 16;
                            v37 = v34 + 16;
                            do {
                                v38 = v37 + (uint64_t)local_2f8;
                                sub_143b72630(&g_149276d68, local_348, v38);
                                if (*(uint8_t *)&local_348[16] == 1) {
                                    v39 = *(uint32_u *)&local_348[12];
                                    *(uint32_u *)((uint64_t)(v39 >> 4) * 80 + *(uint64_u *)local_348 + ((uint64_t)(v39 & 0xf) << 2) + 16) = *(uint32_u *)v38;
                                }
                                if (v31 == v30) {
                                    v40 = v30;
                                    goto continue_b305;
                                }
                                v40 = v31 + 1;
                                for (;;) {
                                    v41 = v40 == v30;
                                    if (v40 >= v30) {
                                        if (v41) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(local_2f8 + (uint64_t)(v40 >> 4) * 80 + (v40 & 0xf)))) goto continue_b305;
                                    v40 = v40 + 1;
                                }
                                v40 = v30;
                            continue_b305:
                                v37 = (uint64_t)(v40 >> 4) * 80 + ((uint64_t)(v40 & 0xf) << 2) + 16;
                                v31 = v40;
                            } while (v37 != v36);
                            v35 = *(uint32_u *)local_308;
                        }
                        if (v35 != 0) {
                            v42 = v35;
                            v43 = (v42 << 4) + (v42 << 6);
                            v44 = 0;
                            do {
                                v45 = (uint64_t)local_378 + v44;
                                v46 = v45 + 128;
                                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                                    *(uint8_t *)v46 = 128;
                                }
                                v47 = v45 + 129;
                                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                                    *(uint8_t *)v47 = 128;
                                }
                                v48 = v45 + 130;
                                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                                    *(uint8_t *)v48 = 128;
                                }
                                v49 = v45 + 131;
                                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                                    *(uint8_t *)v49 = 128;
                                }
                                v50 = v45 + 132;
                                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                                    *(uint8_t *)v50 = 128;
                                }
                                v51 = v45 + 133;
                                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                                    *(uint8_t *)v51 = 128;
                                }
                                v52 = v45 + 134;
                                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                                    *(uint8_t *)v52 = 128;
                                }
                                v53 = v45 + 135;
                                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                                    *(uint8_t *)v53 = 128;
                                }
                                v54 = v45 + 136;
                                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                                    *(uint8_t *)v54 = 128;
                                }
                                v55 = v45 + 137;
                                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                                    *(uint8_t *)v55 = 128;
                                }
                                v56 = v45 + 138;
                                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                                    *(uint8_t *)v56 = 128;
                                }
                                v57 = v45 + 139;
                                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                                    *(uint8_t *)v57 = 128;
                                }
                                v58 = v45 + 140;
                                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                                    *(uint8_t *)v58 = 128;
                                }
                                v59 = v45 + 141;
                                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                                    *(uint8_t *)v59 = 128;
                                }
                                v60 = v45 + 142;
                                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                                    *(uint8_t *)v60 = 128;
                                }
                                v61 = v45 + 143;
                                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                                    *(uint8_t *)v61 = 128;
                                }
                                v44 = v44 + 80;
                            } while (v43 != v44);
                        }
                    }
                }
            }
        } else {
            sub_144e3af40(&g_149276d40);
            *(uint64_u *)&g_149276d48 = 0;
            *(uint32_u *)&g_14a9e8ac8 = 0;
            *(uint8_t *)&g_14a9e8acc = 0;
        }
    }
    sub_144eba160(local_324, 0);
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_324, *(uint16_u *)&local_324[2]) != 0) {
        v62 = sub_144d9d7a0(*(uint16_u *)&g_149276d38, *(uint16_u *)&g_149276d3a);
        v63 = *(uint32_u *)local_324;
        if ((uint8_t)v62 != 0) {
            v64 = *(uint32_u *)&g_149276d38;
            if (v64 == v63) {
                v65 = *(ptr_u *)&g_149276d20;
                if (v65 != NULL && *(uint64_u *)&g_149276d28 != 0) goto L_b8;
                if (*(uint64_u *)&g_14ab769a0 != 0) {
                    v66 = v64;
                    goto L_b127;
                }
                return;
            }
        }
        v67 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)&g_149276d38 = v63;
        v68 = v63 >> 16;
        *(uint32_u *)&g_149276d3c = v67;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v63, v68) == 0) {
            v65 = *(ptr_u *)&g_149276d20;
        } else {
            v65 = (struct s_1413001c0_32 *)sub_144ee64a0((uint32_t)(int16_t)v63);
            *(ptr_u *)&g_149276d20 = v65;
            v69 = (struct s_1413001c0_37 *)sub_144f57850(v63);
            if (v65 == NULL) {
                if (v69 != NULL) {
                    v70 = v63;
                    v66 = v70;
                    v71 = (uint64_t)(*(uint64_u *)&g_14ab769a0 != 0) * 3 + 3;
                    goto L_b170;
                }
                return;
            }
            if (v69 != NULL) {
                sub_144d9d8a0((uint16_t)v68, &local_31c);
                v72 = sub_144ee6940(*(uint64_u *)(v69->f0x20_64 + 216), local_31c);
                v73 = v65->f0x20_32;
                v74 = (void *)v65->f0x28_64;
                v75 = (uint32_t)sub_141301640(v73, v74, (uint32_t)v72);
                v76 = v75 == -1;
                *(uint64_u *)&g_149276d28 = v76 ? 0 : (v76 ? 0 : (uint64_t)(v75 >> 4) * 400 + (uint64_t)v74 + (uint64_t)(v75 & 0xf) * 24 + 16) + 8;
                v77 = (uint32_t)sub_141301640(v73, v74, 0xe69e4c84);
                v78 = v77 == -1;
                *(uint64_u *)&g_149276d30 = v78 ? 0 : (v78 ? 0 : (uint64_t)(v77 >> 4) * 400 + (uint64_t)v74 + (uint64_t)(v77 & 0xf) * 24 + 16) + 8;
            }
        }
        if (v65 == NULL) {
            v66 = v63;
        } else {
            if (*(uint64_u *)&g_149276d28 != 0) goto L_b8;
            v66 = v63;
        }
    L_b127:
        v79 = v66;
        v69 = (struct s_1413001c0_37 *)sub_144f57850(v66);
        if (v69 == NULL) {
            return;
        }
        if (v65 == NULL) {
            v66 = v79;
            v71 = (uint64_t)(*(uint64_u *)&g_14ab769a0 != 0) * 3 + 3;
        } else {
            v80 = v65->f0x14_32;
            if (v80 != 0) {
                v71 = v80;
            } else {
                v66 = v79;
                v71 = (uint64_t)(*(uint64_u *)&g_14ab769a0 != 0) * 3 + 3;
            }
        }
    L_b170:
        *(uint64_u *)local_308 = 8;
        *(uint64_u *)local_2f8 = 0x8080808080808080;
        *(uint64_u *)&local_2f8[8] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[80] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[88] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[160] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[168] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[240] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[248] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[320] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[328] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[400] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[408] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[480] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[488] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[560] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[568] = 0x8080808080808080;
        sub_143b713e0(v66, v71, local_308);
        v81 = *(uint32_u *)&g_149276d10;
        if (v81 != 0) {
            v82 = *(ptr_u *)&g_149276d18;
            v83 = ((uint64_t)v81 << 4) + ((uint64_t)v81 << 6);
            v84 = 0;
            do {
                v85 = v82 + v84;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = v85 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = v85 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = v85 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = v85 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = v85 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = v85 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = v85 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v93 = v85 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                    *(uint8_t *)v93 = 128;
                }
                v94 = v85 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                    *(uint8_t *)v94 = 128;
                }
                v95 = v85 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                    *(uint8_t *)v95 = 128;
                }
                v96 = v85 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v97 = v85 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                    *(uint8_t *)v97 = 128;
                }
                v98 = v85 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                    *(uint8_t *)v98 = 128;
                }
                v99 = v85 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                    *(uint8_t *)v99 = 128;
                }
                v100 = v85 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                    *(uint8_t *)v100 = 128;
                }
                v84 = v84 + 80;
            } while (v83 != v84);
        }
        v101 = *(uint32_u *)&g_149276e20;
        *(uint32_u *)&g_149276d14 = 0;
        if (v101 != 0) {
            v102 = *(ptr_u *)&g_149276e28;
            v103 = ((uint64_t)v101 << 4) + ((uint64_t)v101 << 6);
            v104 = 0;
            do {
                v105 = v102 + v104;
                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                    *(uint8_t *)v105 = 128;
                }
                v106 = v105 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                    *(uint8_t *)v106 = 128;
                }
                v107 = v105 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                    *(uint8_t *)v107 = 128;
                }
                v108 = v105 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                    *(uint8_t *)v108 = 128;
                }
                v109 = v105 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                    *(uint8_t *)v109 = 128;
                }
                v110 = v105 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                    *(uint8_t *)v110 = 128;
                }
                v111 = v105 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                    *(uint8_t *)v111 = 128;
                }
                v112 = v105 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                    *(uint8_t *)v112 = 128;
                }
                v113 = v105 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                    *(uint8_t *)v113 = 128;
                }
                v114 = v105 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                    *(uint8_t *)v114 = 128;
                }
                v115 = v105 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                    *(uint8_t *)v115 = 128;
                }
                v116 = v105 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                    *(uint8_t *)v116 = 128;
                }
                v117 = v105 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                    *(uint8_t *)v117 = 128;
                }
                v118 = v105 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                    *(uint8_t *)v118 = 128;
                }
                v119 = v105 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                    *(uint8_t *)v119 = 128;
                }
                v120 = v105 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                    *(uint8_t *)v120 = 128;
                }
                v104 = v104 + 80;
            } while (v103 != v104);
        }
        *(uint32_u *)&g_149276e24 = 0;
        v121 = *(uint32_u *)local_308;
        v122 = v121 << 4;
        if (v122 == 0) {
            v123 = 0;
        } else {
            v123 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(local_2f8 + (uint64_t)(v123 >> 4) * 80 + (v123 & 0xf)))) break;
                v124 = v123 + 1;
                if (v122 == v124) {
                    v123 = v122;
                    break;
                }
                v123 = v124;
            }
        }
        v125 = (uint64_t)v122 * 5;
        v126 = (uint64_t)(v123 >> 4) * 80 + ((uint64_t)(v123 & 0xf) << 2);
        if (v126 == v125) {
            v127 = v121;
        } else {
            v128 = v125 + 16;
            v129 = v126 + 16;
            do {
                v130 = *(uint32_u *)(local_378 + v129 + 128);
                if ((uint16_t)v130 == (uint16_t)*(uint32_u *)&g_149276d38) {
                    sub_144d9d8a0((uint16_t)(v130 >> 16), &local_328);
                    v131 = (uint32_t)sub_144ee6940(*(uint64_u *)(v69->f0x20_64 + 216), local_328);
                    local_350 = v131;
                    sub_1406d25e0(&g_149276d10, local_348, &local_350);
                    v132 = v131;
                } else {
                    local_350 = v130;
                    sub_143b72630(&g_149276e20, local_348, &local_350);
                    v132 = v130;
                }
                if (*(uint8_t *)&local_348[16] == 1) {
                    v133 = *(uint32_u *)&local_348[12];
                    *(uint32_u *)((uint64_t)(v133 >> 4) * 80 + *(uint64_u *)local_348 + ((uint64_t)(v133 & 0xf) << 2) + 16) = v132;
                }
                if (v123 == v122) {
                    v134 = v122;
                    goto continue_b253;
                }
                v134 = v123 + 1;
                for (;;) {
                    v135 = v134 == v122;
                    if (v134 >= v122) {
                        if (v135) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(local_2f8 + (uint64_t)(v134 >> 4) * 80 + (v134 & 0xf)))) goto continue_b253;
                    v134 = v134 + 1;
                }
                v134 = v122;
            continue_b253:
                v129 = (uint64_t)(v134 >> 4) * 80 + ((uint64_t)(v134 & 0xf) << 2) + 16;
                v123 = v134;
            } while (v129 != v128);
            v127 = *(uint32_u *)local_308;
        }
        if (v127 == 0) {
            return;
        }
        v136 = v127;
        v137 = (v136 << 4) + (v136 << 6);
        v138 = 0;
        do {
            v139 = (uint64_t)local_378 + v138;
            v140 = v139 + 128;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = v139 + 129;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = v139 + 130;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = v139 + 131;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = v139 + 132;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = v139 + 133;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = v139 + 134;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = v139 + 135;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = v139 + 136;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = v139 + 137;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = v139 + 138;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = v139 + 139;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = v139 + 140;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = v139 + 141;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = v139 + 142;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = v139 + 143;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v138 = v138 + 80;
        } while (v137 != v138);
    } else {
        sub_141301340();
    }
    return;
L_b8:
    v156 = *(uint32_u *)&g_149276d10;
    if (v156 != 0) {
        v157 = *(ptr_u *)&g_149276d18;
        v158 = ((uint64_t)v156 << 4) + ((uint64_t)v156 << 6);
        v159 = 0;
        do {
            v160 = v157 + v159;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = v160 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = v160 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = v160 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = v160 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = v160 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = v160 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = v160 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = v160 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v169 = v160 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = v160 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = v160 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = v160 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = v160 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = v160 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = v160 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v159 = v159 + 80;
        } while (v158 != v159);
    }
    v176 = *(uint32_u *)&g_149276e20;
    *(uint32_u *)&g_149276d14 = 0;
    if (v176 != 0) {
        v177 = *(ptr_u *)&g_149276e28;
        v178 = ((uint64_t)v176 << 4) + ((uint64_t)v176 << 6);
        v179 = 0;
        for (;;) {
            v180 = v177 + v179;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = v180 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = v180 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = v180 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = v180 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = v180 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = v180 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v187 = v180 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
            }
            v188 = v180 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
            }
            v189 = v180 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = v180 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v191 = v180 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v192 = v180 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
            }
            v193 = v180 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = v180 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v195 = v180 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v179 = v179 + 80;
            if (v178 == v179) break;
        }
    }
    v196 = *(uint32_u *)&g_149276d38;
    *(uint32_u *)&g_149276e24 = 0;
    v197 = (struct s_1413001c0_33 *)sub_144f57850(v196);
    if (v197 != NULL) {
        sub_144d9d8a0((uint16_t)(v196 >> 16), &local_320);
        v198 = (uint32_t)sub_144ee6940(*(uint64_u *)(v197->f0x20_64 + 216), local_320);
        *(uint32_u *)local_348 = v198;
        sub_1406d25e0(&g_149276d10, local_308, local_348);
        if (*(uint8_t *)local_2f8 == 1) {
            v199 = *(uint32_u *)&local_308[12];
            *(uint32_u *)((uint64_t)(v199 >> 4) * 80 + *(uint64_u *)local_308 + ((uint64_t)(v199 & 0xf) << 2) + 16) = v198;
        }
    }
    *(ptr_u *)&local_348[24] = v197;
    sub_144ebabe0(local_348);
    v200 = *(ptr_u *)&g_149276d28;
    v201 = v200->f0x4_32;
    if (v201 == 0) {
        return;
    }
    v202 = *(uint128_t *)local_348;
    v203 = (struct s_1413001c0_36 *)v200->f0x8_64;
    v204 = (void *)v203 + (uint64_t)v201 * 72;
    do {
        local_78 = v202;
        if ((uint8_t)sub_144ee6580(v203, &local_78) == 0) goto continue_b58;
        if (v203->f0x0_8 == 1) {
            if (*(uint64_u *)&local_348[24] == 0) {
                return;
            }
            v205 = *(uint32_u *)(*(uint64_u *)&local_348[24] + 276);
            if (v205 < 1) {
                return;
            }
            v206 = 0;
            do {
                v207 = (uint32_t)sub_144ee6940(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_348[24] + 32) + 216), v206);
                local_350 = v207;
                sub_1406d25e0(&g_149276d10, local_308, &local_350);
                if (*(uint8_t *)local_2f8 == 1) {
                    v208 = *(uint32_u *)&local_308[12];
                    *(uint32_u *)((uint64_t)(v208 >> 4) * 80 + *(uint64_u *)local_308 + ((uint64_t)(v208 & 0xf) << 2) + 16) = v207;
                }
                v209 = v206 + 1;
                v206 = v209;
            } while ((uint32_t)v205 != v206);
            return;
        }
        v210 = v203->f0xc_32;
        if (v210 != 0) {
            v211 = (void *)v203->f0x10_64;
            v212 = (uint64_t)v210 << 2;
            v213 = 0;
            do {
                v214 = *(uint32_u *)(v211 + v213);
                local_350 = v214;
                sub_1406d25e0(&g_149276d10, local_308, &local_350);
                if (*(uint8_t *)local_2f8 == 1) {
                    v215 = *(uint32_u *)&local_308[12];
                    *(uint32_u *)((uint64_t)(v215 >> 4) * 80 + *(uint64_u *)local_308 + ((uint64_t)(v215 & 0xf) << 2) + 16) = v214;
                }
                v213 = v213 + 4;
            } while (v212 != v213);
        }
        v216 = v203->f0x1c_32;
        if (v216 == 0) goto continue_b58;
        v217 = (struct s_143b72a00_0 *)v203->f0x20_64;
        v218 = ((uint64_t)v216 << 3) + ((uint64_t)v216 << 4);
        for (;;) {
            sub_143b72a00(v217, local_34c);
            if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_34c, *(uint16_u *)&local_34c[2]) != 0) {
                v219 = *(uint32_u *)local_34c;
                local_350 = v219;
                sub_143b72630(&g_149276e20, local_308, &local_350);
                if (*(uint8_t *)local_2f8 == 1) {
                    v220 = *(uint32_u *)&local_308[12];
                    *(uint32_u *)((uint64_t)(v220 >> 4) * 80 + *(uint64_u *)local_308 + ((uint64_t)(v220 & 0xf) << 2) + 16) = v219;
                }
            }
            v217 = (void *)v217 + 24;
            v221 = v218 - 24;
            if (v218 == 24) break;
            v218 = v221;
        }
    continue_b58:
        v203 = (void *)v203 + 72;
    } while (v203 != v204);
    return;
}

void sub_141301340(void)
{
    uint32_t v1, v21, v41;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40;
    uint64_t v3, v4, v23, v24;

    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_149276d38, *(uint16_u *)&g_149276d3a) == 0) {
        return;
    }
    *(uint64_u *)&g_149276d20 = 0;
    *(uint64_u *)&g_149276d28 = 0;
    *(uint64_u *)&g_149276d30 = 0;
    sub_144e3af40(&g_149276d38);
    v1 = *(uint32_u *)&g_149276d10;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149276d18;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
    }
    v21 = *(uint32_u *)&g_149276e20;
    *(uint32_u *)&g_149276d14 = 0;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_149276e28;
        v23 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 6);
        v24 = 0;
        for (;;) {
            v25 = v22 + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v25 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v25 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v25 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v25 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v25 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v25 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v25 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v25 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v25 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v25 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v25 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v25 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v25 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v25 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v25 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 80;
            if (v23 == v24) break;
        }
    }
    v41 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&g_149276e24 = 0;
    *(uint32_u *)&g_149276d3c = v41;
    return;
}
