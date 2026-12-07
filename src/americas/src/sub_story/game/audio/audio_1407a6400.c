#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400fb430.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/audio/audio_140196ad0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/camera/camera_1405f3140.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2b210.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/stats/stats_140ef8120.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/audio/audio_141230a70.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/scene/scene_141bcd5a0.h"
#include "americas/src/sub_story/game/audio/audio_141d05500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4bd50.h"
#include "americas/src/sub_story/game/audio/audio_141fae730.h"
#include "americas/src/sub_story/game/audio/audio_1425a2010.h"
#include "americas/src/sub_story/game/audio/audio_142828fd0.h"
#include "americas/src/sub_story/game/camera/camera_142828ff0.h"
#include "americas/src/sub_story/game/audio/audio_142829140.h"
#include "americas/src/sub_story/game/audio/audio_142829180.h"
#include "americas/src/sub_story/game/audio/audio_14282cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/audio/audio_144767c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1451fcc50.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145360260.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/audio/audio_1453cdb00.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8b30.h"

void sub_1407a6400(void)
{
    uint64_t r13;
    struct s_1407a6400_32 *v1;
    uint64_t v2, v7, v12, v15, v23, v28, v31, v36, v38, v47, v50, v54, v55, v56, v64, v66, v67, v68, v77,
        v79, v83, v84, v100, v107, v110, v113, v116, v121, v123, v128, v130, v131, v132, v134, v135, v137,
        v138, v142;
    struct s_1407a6400_33 *v3;
    uint8_t v4, v44, v45, v46;
    struct s_1407a6400_34 *v5;
    uint32_t v6, v11, v20, v21, v25, v40, v42, v43, v48, v53, v58, v60, v61, v70, v72, v82, v87, v88,
        v92, v99, v106, v112, v124, v125;
    void *v8, *v10, *v13, *v24, *v29, *v32, *v34, *v35, *v39, *v49, *v52, *v57, *v59, *v65, *v69, *v71,
        *v85, *v89, *v90, *v93, *v101, *v105, *v108, *v111, *v114, *v127, *v129;
    uint16_t v9, v33, v37, v51, v62, v75, v81, v102, v122;
    int64_t v14, v109, v115, v133;
    struct s_1407a70c0_0 *v16;
    int32_t v17, v19, v73, v74, v76, v78, v80, v94, v95, v97, v118, v120, v136, v140, v141;
    bool v18, v63, v96, v103, v119, v126;
    struct s_1407a6400_35 *v22;
    float v26, v27, v30;
    struct s_1407a6400_39 *v41;
    struct s_1407a6400_36 *v86;
    struct s_1407a6400_37 *v91;
    struct s_1407a6400_38 *v98;
    struct s_1407a7180_1 *v104;
    struct s_1407a7180_1 *v117;
    v256_t v139;
    struct s_141d06bf0_0 *v143;
    uint8_t local_c8[32];
    uint8_t local_a8[28];
    uint8_t local_8c[20];

    sub_140004b40(&g_1478afb28);
    if (__builtin_expect(!!((uint8_t)sub_1407a6f40(0x3278e26e) == 0), 0)) {
        if ((uint8_t)sub_1400fb430(0x3278e26e) == 0) {
            sub_141d4bd50(0xe8ad862f, 0);
            sub_141d4bd50(0x3278e26e, 0);
            sub_141d4bd50(0x3b3a0e3b, 0);
            sub_141d4bd50(0xa98f6ae0, 0);
            sub_141d4bd50(0x9a0dcbdd, 0);
            sub_141d4bd50(0x90be5513, 0);
            sub_141d4bd50(0xbb5daa65, 0);
            sub_141d4bd50(0xaad60956, 0);
        }
    }
    if (*(uint16_u *)&g_149e44da0 == 0) {
        sub_144d9dab0(&g_1478afb28);
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        sub_144d9dab0(&g_1478afb28);
        return;
    }
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        r13 = (r13 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v2 + 117) & 0x10) != 0 || (*(uint8_t *)(v2 + 257) & 0x10) != 0) goto L_b9;
    }
    v3 = (struct s_1407a6400_33 *)sub_1453cdb00(v1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        r13 = (r13 & 0xffffffffffffff00) | ((v3->f0xa9_8 & 2) >> 1);
    } else {
        r13 = 0;
    }
L_b9:
    *(uint64_u *)&local_a8[20] = 5;
    v4 = *(uint8_t *)&g_149e44da8;
    if (v4 == 1 && *(uint16_u *)&g_149e44dc0 != 0) {
        v5 = (struct s_1407a6400_34 *)&g_149e44db0;
        v6 = 0;
        do {
            v7 = v5->f0x8_64 + ((uint64_t)v6 << 5);
            v8 = (void *)(v7 + 4);
            v9 = *(uint16_u *)&g_149e44da0;
            if (v9 != 0) {
                v10 = *(ptr_u *)&g_149e44d98;
                v11 = *(uint32_u *)(v7 + 8);
                v12 = v9;
                v13 = v10;
                v14 = v9;
                do {
                    v12 = v12 >> 1;
                    v15 = v12 * 304;
                    if (*(uint32_u *)(v13 + v15) < v11) {
                        v12 = ~v12 + v14;
                        v13 = v13 + 304 + v15;
                    }
                    v14 = v12;
                } while (v14 > 0);
                if (__builtin_expect(!!((uint64_t)v13 != (uint64_t)v10 + (uint64_t)v9 * 304 && *(uint32_u *)v13 == v11), 0)) {
                    v16 = v13 + 16;
                    goto continue_b21;
                }
            }
            v16 = NULL;
        continue_b21:
            sub_1407a6f70(v8, v16);
            v17 = v6 + 1;
            v18 = v17 >= v5->f0x10_16;
            v5 = v18 ? NULL : v5;
            v19 = v18 ? 0 : v17;
            v6 = v19;
        } while (v6 != 0 || v5 != NULL);
    }
    if (*(uint16_u *)&g_149e44da0 == 0) {
        v20 = 0;
    } else {
        *(uint64_u *)&local_a8[8] = 0;
        *(uint32_u *)&local_a8[4] = r13;
        v21 = 0;
        v22 = (struct s_1407a6400_35 *)&g_149e44d90;
        v20 = 0;
        for (;;) {
            v23 = v22->f0x8_64 + (uint64_t)v21 * 304;
            v24 = (void *)(v23 + 16);
            v25 = *(uint32_u *)(v23 + 104);
            if (__builtin_expect(!!(v25 == 0), 0)) {
                v26 = *(float_u *)&g_14a943774;
                v27 = as_f32(as_u32(v26) ^ 0x80000000);
            } else {
                v28 = sub_144dc06d0(*(uint32_u *)(v23 + 116), *(uint32_u *)&g_14a943768);
                v27 = *(float_u *)&g_14a943774;
                if (__builtin_expect(!!((int32_t)v25 >= 1 && (uint32_t)v28 + 1000 > v25), 0)) {
                    v27 = as_f32(as_u32(v27) ^ 0x80000000);
                }
            }
            v29 = (void *)(v23 + 144);
            v30 = v27 + *(float_u *)v29;
            *(uint32_u *)v29 = (uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30));
            if (__builtin_expect(!!((uint8_t)sub_1407a7060(v24) != 0), 0)) {
                if (__builtin_expect(!!(*(uint32_u *)&local_a8[8] == 5), 1)) {
                    v31 = 5;
                } else {
                    sub_1407a8380(v24);
                    v32 = (void *)(v23 + 200);
                    v33 = *(uint16_u *)v32;
                    if (__builtin_expect(!!(v33 != 0), 0)) {
                        v34 = (void *)(v23 + 192);
                        v35 = *(ptr_u *)v34;
                        if (v35 != NULL) {
                            v36 = 0;
                            v37 = v33;
                            v38 = 1;
                            for (;;) {
                                if (v35 != NULL) {
                                    v39 = v35 + v36;
                                    v40 = *(uint32_u *)v39;
                                    v41 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3));
                                    if (v41 != NULL) {
                                        v42 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)(v40 & 0x1ffff) << 2));
                                        if (((v42 >> 17) & 0x3ff) == v40 >> 22) {
                                            v43 = v41->f0x30_32;
                                            if ((v42 & v43) == v43 && v41->f0x0_64 != 0) goto L_b145;
                                        }
                                    }
                                    sub_144767c00(local_a8, 0);
                                    if (*(uint32_u *)local_a8 == *(uint32_u *)v39) {
                                        v44 = 0;
                                        sub_14199e930(v44);
                                        v37 = *(uint16_u *)v32;
                                    } else {
                                        sub_144767c00(local_a8, 1);
                                        if (*(uint32_u *)local_a8 != *(uint32_u *)v39) {
                                            sub_144767c00(local_a8, 2);
                                            if (*(uint32_u *)local_a8 == *(uint32_u *)v39) {
                                                v45 = 2;
                                                sub_14199e930(v45);
                                                v37 = *(uint16_u *)v32;
                                            }
                                        } else {
                                            v46 = 1;
                                            sub_14199e930(v46);
                                            v37 = *(uint16_u *)v32;
                                        }
                                    }
                                }
                            L_b145:
                                if (v38 >= v37) {
                                    r13 = *(uint32_u *)&local_a8[4];
                                    break;
                                }
                                v35 = *(ptr_u *)v34;
                                v36 = v36 + 20;
                                v38 = v38 + 1;
                            }
                        }
                    }
                    sub_1407a8a90(*(uint32_u *)(v23 + 128));
                    sub_1407a8a90(*(uint32_u *)(v23 + 132));
                    v47 = *(uint64_u *)&local_a8[8];
                    v48 = v47 + 1;
                    *(uint32_u *)&local_a8[24] = v48;
                    *(uint32_u *)(local_c8 + ((uint64_t)(uint32_t)v47 << 2) + 60) = *(uint32_u *)(v23 + 112);
                    v49 = (void *)(v23 + 180);
                    v50 = *(uint32_u *)v49 == 0 ? (uint64_t)&g_1462f9c60 : (uint64_t)v49;
                    if (*(uint8_t *)&g_149e44da8 != 0) {
                        v51 = *(uint16_u *)&g_149e44dc0;
                        if (v51 != 0) {
                            v52 = *(ptr_u *)&g_149e44db8;
                            v53 = *(uint32_u *)v50;
                            v54 = v51;
                            v55 = (uint64_t)v52;
                            do {
                                v56 = v54 >> 1;
                                v57 = (void *)(v55 + (v56 << 5));
                                v58 = *(uint32_u *)v57;
                                v54 = v58 >= v53 ? v56 : ~v56 + v54;
                                v55 = v58 < v53 ? (uint64_t)v57 + 32 : v55;
                            } while ((int64_t)v54 > 0);
                            if (v55 != ((uint32_t)v51 << 5) + (uint64_t)v52 && *(uint32_u *)v55 == v53) {
                                v59 = (void *)(v55 + 24);
                                v60 = *(uint32_u *)v59;
                                *(uint32_u *)v59 = v60 - 1;
                                if (v60 == 1) {
                                    v61 = *(uint32_u *)v50;
                                    v62 = *(uint16_u *)&g_149e44dc0;
                                    v63 = *(uint8_t *)&g_149e44db0 == 0;
                                    if (__builtin_expect(!!(v63), 0)) {
                                        if (v62 == 0) {
                                            sub_140b2c820(*(uint32_u *)v50, 0);
                                            goto L_b79;
                                        }
                                        v64 = 0;
                                        while (*(uint32_u *)v52 != v61) {
                                            v64 = v64 + 1;
                                            if (v62 == v64) {
                                                sub_140b2c820(*(uint32_u *)v50, 0);
                                                goto L_b79;
                                            }
                                            v52 = v52 + 32;
                                        }
                                    } else {
                                        if (v62 == 0) {
                                            sub_140b2c820(*(uint32_u *)v50, 0);
                                            goto L_b79;
                                        }
                                        v65 = *(ptr_u *)&g_149e44db8;
                                        v66 = v62;
                                        v67 = (uint64_t)v65;
                                        do {
                                            v68 = v66 >> 1;
                                            v69 = (void *)(v67 + (v68 << 5));
                                            v70 = *(uint32_u *)v69;
                                            v66 = v70 >= v61 ? v68 : ~v68 + v66;
                                            v67 = v70 < v61 ? (uint64_t)v69 + 32 : v67;
                                        } while ((int64_t)v66 > 0);
                                        r13 = *(uint32_u *)&local_a8[4];
                                        if (v67 == ((uint32_t)v62 << 5) + (uint64_t)v65) {
                                            sub_140b2c820(*(uint32_u *)v50, 0);
                                            goto L_b79;
                                        }
                                        if (*(uint32_u *)v67 != v61) {
                                            sub_140b2c820(*(uint32_u *)v50, 0);
                                            goto L_b79;
                                        }
                                        v64 = (v67 - (uint64_t)v65) >> 5;
                                    }
                                    if ((int32_t)v64 < 0) {
                                        sub_140b2c820(*(uint32_u *)v50, 0);
                                    } else if (v63) {
                                        v71 = *(ptr_u *)&g_149e44db8;
                                        v72 = (uint32_t)v62 - 1;
                                        *(uint16_u *)&g_149e44dc0 = v72;
                                        *(v256_u *)(v71 + (((uint32_t)v64 & 0xffff) << 5)) = *(v256_u *)(v71 + ((v72 & 0xffff) << 5));
                                        sub_140b2c820(*(uint32_u *)v50, 0);
                                    } else {
                                        v73 = (uint16_t)v64;
                                        v74 = (uint32_t)v62 - 1;
                                        if (v74 <= v73) {
                                            v75 = v74;
                                            *(uint16_u *)&g_149e44dc0 = v75;
                                            sub_140b2c820(*(uint32_u *)v50, 0);
                                        } else {
                                            v76 = (uint16_t)v64;
                                            v77 = (uint64_t)(uint32_t)(v73 << 5) + 32;
                                            do {
                                                v78 = v76 + 1;
                                                v79 = *(uint64_u *)&g_149e44db8 + v77;
                                                *(v256_u *)(v79 - 32) = *(v256_u *)v79;
                                                v80 = (uint32_t)*(uint16_u *)&g_149e44dc0 - 1;
                                                v76 = v78;
                                                v77 = v77 + 32;
                                            } while (v80 > v76);
                                            v81 = v80;
                                            *(uint16_u *)&g_149e44dc0 = v81;
                                            sub_140b2c820(*(uint32_u *)v50, 0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b79:
                    sub_1407a8c00(v24, 0);
                    v31 = v48;
                    v20 = v48;
                }
                *(uint64_u *)&local_a8[8] = v31;
            } else {
                sub_1407a7870(v24);
                sub_1407a7290(v24);
                v82 = *(uint32_u *)(v23 + 56);
                v83 = (uint64_t)v82 & 0x1ffff;
                if (__builtin_expect(!!(v83 == 0x1ffff), 0)) {
                    v84 = 116;
                    v85 = NULL;
                } else {
                    v86 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v82 >> 17) & 0x1f) << 3));
                    if (v86 == NULL) {
                        v84 = 116;
                        v85 = NULL;
                    } else {
                        v87 = *(uint32_u *)(v86->f0x28_64 + (v83 << 2));
                        if (((v87 >> 17) & 0x3ff) != v82 >> 22) {
                            v84 = 116;
                            v85 = NULL;
                        } else {
                            v88 = v86->f0x30_32;
                            if ((v87 & v88) != v88) {
                                v84 = 116;
                                v85 = NULL;
                            } else {
                                v89 = (void *)v86->f0x0_64;
                                if (v89 == NULL) {
                                    v84 = 116;
                                    v85 = NULL;
                                } else {
                                    v85 = v89 + (uint32_t)v83 * v86->f0x8_32;
                                    if (*(uint8_t *)(v85 + 48) != 3) {
                                        v84 = 116;
                                    } else {
                                        v84 = 112;
                                    }
                                }
                            }
                        }
                    }
                }
                v90 = v24 + v84;
                if (*(uint32_u *)v90 == -1) {
                    *(uint32_u *)v90 = (uint32_t)sub_1407a7d90(v85);
                }
                if (*(uint8_t *)&g_149e44da8 != 1) {
                    sub_1407a7670(v24);
                    *(uint32_u *)local_a8 = 0;
                    sub_142829140(v24, (uint8_t)r13, local_a8);
                } else {
                    if (*(uint16_u *)&g_149e44dc0 != 0) {
                        v91 = (struct s_1407a6400_37 *)&g_149e44db0;
                        v92 = 0;
                        do {
                            v93 = (void *)(v91->f0x8_64 + ((uint64_t)v92 << 5) + 4);
                            if ((uint8_t)sub_1407a6fc0(v24, *(uint32_u *)v93) != 0) {
                                sub_1407a74b0(v93, v24);
                            }
                            v94 = v92 + 1;
                            if (v94 < v91->f0x10_16) {
                                v92 = v94;
                            } else {
                                v92 = 0;
                                v91 = NULL;
                            }
                        } while (((v91 != NULL) | (v92 != 0)) != 0);
                    }
                    r13 = *(uint32_u *)&local_a8[4];
                }
            }
            v95 = v21 + 1;
            v96 = v95 >= v22->f0x10_16;
            v97 = v96 ? 0 : v95;
            v22 = v96 ? NULL : v22;
            if (((v22 != NULL) | (v97 != 0)) == 0) break;
            v21 = v97;
        }
    }
    if (*(uint8_t *)&g_149e44da8 == 1 && *(uint16_u *)&g_149e44dc0 != 0) {
        v98 = (struct s_1407a6400_38 *)&g_149e44db0;
        v99 = 0;
        do {
            v100 = v98->f0x8_64 + ((uint64_t)v99 << 5);
            v101 = (void *)(v100 + 4);
            v102 = *(uint16_u *)&g_149e44da0;
            v103 = v102 == 0;
            if (v103) {
                v104 = NULL;
            } else {
                v105 = *(ptr_u *)&g_149e44d98;
                v106 = *(uint32_u *)(v100 + 12);
                v107 = v102;
                v108 = v105;
                v109 = v102;
                do {
                    v107 = v107 >> 1;
                    v110 = v107 * 304;
                    if (*(uint32_u *)(v108 + v110) < v106) {
                        v107 = ~v107 + v109;
                        v108 = v108 + 304 + v110;
                    }
                    v109 = v107;
                } while (v109 > 0);
                if ((uint64_t)v108 == (uint64_t)v105 + (uint64_t)v102 * 304) {
                    v104 = NULL;
                } else if (*(uint32_u *)v108 == v106) {
                    v104 = v108 + 16;
                } else {
                    v104 = NULL;
                }
            }
            if (!v103) {
                v111 = *(ptr_u *)&g_149e44d98;
                v112 = *(uint32_u *)(v100 + 8);
                v113 = v102;
                v114 = v111;
                v115 = v102;
                do {
                    v113 = v113 >> 1;
                    v116 = v113 * 304;
                    if (*(uint32_u *)(v114 + v116) < v112) {
                        v113 = ~v113 + v115;
                        v114 = v114 + 304 + v116;
                    }
                    v115 = v113;
                } while (v115 > 0);
                if ((uint64_t)v114 != (uint64_t)v111 + (uint64_t)v102 * 304 && *(uint32_u *)v114 == v112) {
                    v117 = v114 + 16;
                    goto continue_b103;
                }
            }
            v117 = NULL;
        continue_b103:
            sub_1407a7180(v101, v117, v104, (uint8_t)r13);
            v118 = v99 + 1;
            v119 = v118 >= v98->f0x10_16;
            v120 = v119 ? 0 : v118;
            v98 = v119 ? NULL : v98;
            v99 = v120;
        } while (v99 != 0 || v98 != NULL);
    }
    if (v20 == 0) {
        sub_144d9dab0(&g_1478afb28);
        return;
    }
    v121 = (uint64_t)local_c8 + ((uint64_t)v20 << 2) + 60;
    v122 = *(uint16_u *)&g_149e44da0;
    v123 = (uint64_t)local_8c;
    v124 = v122;
    do {
        v125 = *(uint32_u *)v123;
        v126 = *(uint8_t *)&g_149e44d90 == 0;
        if (v126) {
            if (v122 == 0) goto continue_b123;
            v127 = *(ptr_u *)&g_149e44d98;
            v128 = 0;
            while (*(uint32_u *)v127 != v125) {
                v128 = v128 + 1;
                if (v122 == v128) goto continue_b123;
                v127 = v127 + 304;
            }
        } else {
            if (v122 == 0) goto continue_b123;
            v129 = *(ptr_u *)&g_149e44d98;
            v130 = v122;
            v131 = v130;
            v132 = (uint64_t)v129;
            v133 = v130;
            do {
                v131 = v131 >> 1;
                v134 = v131 * 304;
                if (*(uint32_u *)(v132 + v134) < v125) {
                    v131 = ~v131 + v133;
                    v132 = v132 + 304 + v134;
                }
                v133 = v131;
            } while (v133 > 0);
            if (v132 == v130 * 304 + (uint64_t)v129 || *(uint32_u *)v132 != v125) goto continue_b123;
            v128 = (v132 - (uint64_t)v129) / 304;
        }
        if ((int32_t)v128 < 0) goto continue_b123;
        if (__builtin_expect(!!(v126), 0)) {
            sub_142829180(v128);
            v124 = *(uint16_u *)&g_149e44da0;
            v122 = v124;
        } else {
            v135 = (uint16_t)v128;
            v136 = (uint32_t)(uint16_t)v124 - 1;
            if (v136 <= (uint16_t)v128) {
                v124 = v136;
            } else {
                v137 = v135 * 304;
                do {
                    v138 = *(uint64_u *)&g_149e44d98 + v137;
                    *(uint32_u *)v138 = *(uint32_u *)(v138 + 304);
                    *(uint128_t *)(v138 + 16) = *(uint128_t *)(v138 + 320);
                    *(uint64_u *)(v138 + 29) = *(uint64_u *)(v138 + 333);
                    sub_1453c60b0(v138 + 40, v138 + 344);
                    *(uint64_u *)(v138 + 64) = *(uint64_u *)(v138 + 368);
                    *(uint128_t *)(v138 + 80) = *(uint128_t *)(v138 + 384);
                    *(uint128_u *)(v138 + 95) = *(uint128_u *)(v138 + 399);
                    *(v256_u *)(v138 + 112) = *(v256_u *)(v138 + 416);
                    *(uint64_u *)(v138 + 143) = *(uint64_u *)(v138 + 447);
                    sub_145302dc0(v138 + 152, *(uint64_u *)(v138 + 456));
                    *(uint64_u *)(v138 + 176) = *(uint64_u *)(v138 + 480);
                    *(uint128_t *)(v138 + 160) = *(uint128_t *)(v138 + 464);
                    *(uint8_t *)(v138 + 184) = *(uint8_t *)(v138 + 488);
                    sub_1407a8f50(v138 + 192, v138 + 496);
                    *(uint8_t *)(v138 + 208) = *(uint8_t *)(v138 + 512);
                    sub_1407a9160(v138 + 216, v138 + 520);
                    v139 = *(v256_u *)(v138 + 544);
                    v140 = (uint32_t)v135 + 1;
                    *(v256_u *)(v138 + 272) = *(v256_u *)(v138 + 576);
                    *(v256_u *)(v138 + 240) = v139;
                    v141 = (uint32_t)*(uint16_u *)&g_149e44da0 - 1;
                    v137 = v137 + 304;
                    v135 = (uint32_t)v140;
                } while (v141 > v140);
                v124 = v141;
            }
            *(uint16_u *)&g_149e44da0 = v124;
            v122 = v124;
        }
    continue_b123:
        v123 = v123 + 4;
    } while (v123 != v121);
    if (*(uint32_u *)&local_a8[24] != 0 && *(uint8_t *)&g_149e44d90 == 0) {
        if ((uint16_t)v124 != 0) {
            v142 = (uint16_t)v124;
            v143 = *(ptr_u *)&g_149e44d98;
            sub_141d06bf0(v143, (void *)v143 + v142 * 304, v142);
        }
        *(uint8_t *)&g_149e44d90 = 1;
    }
    sub_144d9dab0(&g_1478afb28);
    return;
}

int32_t sub_1407a6f40(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1428dfd70(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1405f3140(v1);
}

void sub_1407a6f70(struct s_1407a6f70_0 *a1, struct s_1407a70c0_0 *a2)
{
    uint128_t v1;

    if (a2 != NULL) {
        sub_1407a7670(a2);
        v1 = sub_1407a70c0(a2, a1->f0x0_32);
    } else {
        a1->f0x4_32 = 0;
        v1 = 0;
    }
    a1->f0x10_32 = v1;
    a1->f0x8_32 = 0;
    return;
}

int8_t sub_1407a6fc0(struct s_1407a6fc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v13;
    uint8_t v4;
    uint16_t v5;
    void *v6, *v8, *v12, *v14;
    uint64_t v7, v9, v10, v11;

    if (a1->f0x85_8 != 1) {
        v1 = a1->f0xa4_32;
        v2 = v1 != 0 ? v1 : 0x3278e26e;
        v3 = a2;
        v4 = 1;
    } else {
        v5 = a1->f0xd0_16;
        if (a1->f0xc0_8 == 0) {
            if (v5 == 0) {
                return 0;
            }
            v6 = (void *)a1->f0xc8_64;
            v7 = 0;
            while (*(uint32_u *)(v6 + (v7 << 3)) != a2) {
                v7 = v7 + 1;
                if (v5 == v7) {
                    return 0;
                }
            }
            return 1;
        }
        if (v5 == 0) {
            return 0;
        }
        v8 = (void *)a1->f0xc8_64;
        v9 = v5;
        v10 = (uint64_t)v8;
        do {
            v11 = v9 >> 1;
            v12 = (void *)(v10 + (v11 << 3));
            v13 = *(uint32_u *)v12;
            v9 = v13 >= a2 ? v11 : ~v11 + v9;
            v10 = v13 < a2 ? (uint64_t)v12 + 8 : v10;
        } while ((int64_t)v9 > 0);
        v14 = v8 + ((uint64_t)v5 << 3);
        if (v10 == (uint64_t)v14) {
            return 0;
        }
        v2 = *(uint32_u *)v10;
        v3 = a2;
        v4 = 1;
    }
    if (v2 != v3) {
        return 0;
    }
    return v4;
}

int8_t sub_1407a7060(struct s_1407a7060_0 *a1)
{
    uint64_t v1, v5;
    uint8_t v2;
    uint32_t v3;
    float v4;

    v1 = sub_145311e80(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 1;
    } else {
        v3 = a1->f0x58_32;
        if ((int32_t)v3 < 0) {
            v2 = 0;
        } else {
            v4 = a1->f0x80_f32;
            if (__builtin_expect(!!(v4 != 0.0f), 1)) {
                v2 = 0;
            } else {
                v5 = sub_144dc06d0(a1->f0x64_32, *(uint32_u *)&g_14a943768);
                v2 = ((uint32_t)v5 >= a1->f0x54_32) & ((uint32_t)v5 >= v3);
            }
        }
    }
    return v2;
}

float sub_1407a70c0(struct s_1407a70c0_0 *a1, uint32_t a2)
{
    float v1;
    uint16_t v2;
    struct s_1407a70c0_32 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8, v9;

    v1 = a1->f0x7c_f32 * a1->f0x78_f32 * a1->f0x80_f32;
    if (((a2 != 0) & (f32_lessgreater(v1, 0.0f) | f32_unordered(v1, 0.0f))) != 1) {
        return v1;
    }
    if ((uint8_t)sub_1407a6fc0(a1, a2) == 0 || a1->f0x85_8 != 1) {
        return v1;
    }
    v2 = a1->f0xd0_16;
    if (v2 == 0) {
        return v1;
    }
    v3 = (struct s_1407a70c0_32 *)a1->f0xc8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 3);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_1407a70c0_32 *)(v8 < a2 ? (uint64_t)v7 + 8 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint64_t)v2 << 3) || v5->f0x0_32 != a2) {
        v9 = as_u32(v1);
    } else {
        v9 = as_u32(v1 * v5->f0x4_f32);
    }
    return as_f32(v9);
}

void sub_1407a7180(struct s_1407a7180_0 *a1, struct s_1407a7180_1 *a2, struct s_1407a7180_1 *a3, uint8_t a4)
{
    uint128_t v1;
    bool v2, v5;
    float v3, v4;
    uint32_t v6, v7;
    struct s_1407a7180_1 *v8;

    v1 = (uint128_t)as_u32(*(float_u *)&g_14a943774 * 4.0f);
    v2 = a3 != NULL;
    if ((v2 | (a2 == NULL)) == 0) {
        if (a2->f0x84_8 != 0) {
            v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else if ((uint8_t)sub_1407a6fc0(a2, a1->f0x0_32) == 0) {
            v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    } else {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v3 = as_f32((uint32_t)v1) + a1->f0xc_f32;
    v4 = as_f32((uint32_t)(~insert128(v1, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32)));
    v5 = f32_unordered(v4, 0.0f);
    a1->f0xc_f32 = v4;
    if (f32_lessgreater(v4, 0.0f) || v5) {
        v6 = a1->f0x4_32;
    } else {
        if (__builtin_expect(!!(v2), 0)) {
            v6 = a3->f0x60_32;
        } else {
            v6 = 0;
        }
        a1->f0x4_32 = v6;
        a1->f0x10_32 = 0;
    }
    v7 = a1->f0x8_32;
    v8 = (struct s_1407a7180_1 *)(v6 != v7 ? (uint64_t)a2 : (v7 == 0 ? (uint64_t)a2 : (uint64_t)a3));
    if (v8 == NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140313300(a1->f0x0_32) != 0), 0)) {
            sub_140b2c820(a1->f0x0_32, 0); return;
        }
    } else {
        sub_1407a7be0(v8, a4, a1->f0x18_8, a1, v4 * a1->f0x10_f32);
    }
    return;
}

void sub_1407a7290(struct s_1407a7290_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v3, v5, v11, v17;
    bool v4;
    float v6, v7, v8, v13, v14, v15, v16, v18;
    uint8_t v9;
    uint128_t v10, v12;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = a1->f0xb8_16;
    v2 = a1->f0x70_32;
    if (v2 == -1) {
        v3 = 0;
    } else {
        v3 = 0x40400000;
    }
    v4 = v1 == 0;
    if (v4) {
        v3 = 0x40400000;
    }
    local_50 = v3;
    if (a1->f0x74_32 == -1) {
        v5 = 0;
    } else {
        v5 = 0x40400000;
    }
    if (__builtin_expect(!!(v4), 0)) {
        v5 = 0x40400000;
    }
    v6 = *(float_u *)&g_14a943774;
    local_4c = v5;
    sub_1407a7430(v2, &local_50);
    sub_1407a7430(a1->f0x74_32, &local_4c);
    v7 = as_f32(local_50);
    v8 = as_f32(local_4c);
    local_54 = as_u32(f32_max_x86(v7, v8));
    v9 = a1->f0x5d_8;
    sub_1407a7410(&local_54);
    if (__builtin_expect(!!(v9 != 0 || v7 >= 0.7f || v8 >= 0.15f), 1)) {
        a1->f0x6c_32 = *(uint32_u *)&g_14abbef40;
        v10 = local_54;
    } else {
        v11 = a1->f0x6c_32;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            v12 = 0;
        } else {
            v13 = f32_fma((float)(int32_t)((uint32_t)sub_144dc06c0(v11) - 0x3a98), -0.00033333333f, 1.0f);
            v12 = ~insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32);
        }
        v10 = insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32(local_54)), 0, 32);
    }
    v14 = a1->f0x7c_f32;
    v15 = v6 * 1.5f;
    if (__builtin_expect(!!(v14 > as_f32((uint32_t)v10)), 1)) {
        v16 = v14 - v15;
        v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < as_f32((uint32_t)v10)), v10, (uint128_t)as_u32(f32_min_x86(v14, v16)));
    } else {
        v18 = v14 + v15;
        v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < v14), (uint128_t)as_u32(v14), insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), v18)), 0, 32));
    }
    a1->f0x7c_32 = v17;
    return;
}

void sub_1407a7410(void *a1)
{
    *(float_u *)a1 = f32_fma(*(float_u *)a1, 0.06666666f, 0.8f);
    return;
}

void sub_1407a7430(uint32_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;
    uint64_t local_18;

    sub_140347fd0(&local_18, &g_14764b500);
    v1 = *(uint32_u *)&g_149e675f4;
    v2 = (uint64_t)v1 << 5;
    if (v1 == 0) {
        v3 = (void *)&g_149e675f8;
    } else {
        v3 = (void *)&g_149e675f8;
        v4 = v2;
        while (*(uint32_u *)(v3 + 28) != a1) {
            if (v4 == 32) {
                sub_1402c59f0(local_18);
                return;
            }
            v3 = v3 + 32;
            v4 = v4 - 32;
        }
    }
    if ((uint64_t)v3 == v2 + (uint64_t)&g_149e675f8) {
        sub_1402c59f0(local_18);
        return;
    }
    *(uint32_u *)a2 = *(uint32_u *)(v3 + 24);
    sub_1402c59f0(local_18);
    return;
}

void sub_1407a74b0(struct s_1407a74b0_0 *a1, struct s_1407a74b0_1 *a2)
{
    uint128_t v1, v8, v9, v10, v11, v12, v13;
    bool v2;
    uint32_t v3;
    float v4, v14, v15;
    void *v5, *v7;
    struct s_141230a70_0 *v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x4_32 == a2->f0x60_32 || a2->f0x84_8 != 0) {
        return;
    }
    sub_1407a7670(a2);
    v1 = sub_1407a70c0(a2, a1->f0x0_32);
    v2 = f32_unordered(as_f32((uint32_t)v1), 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v1), 0.0f) && !v2), 1)) {
        return;
    }
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        a1->f0x4_32 = a2->f0x60_32;
        a1->f0xc_32 = 0;
        a1->f0x10_32 = v1;
    } else {
        v4 = a1->f0x10_f32;
        if (__builtin_expect(!!(as_f32((uint32_t)v1) > v4 + 0.05f), 0)) {
            a1->f0x8_32 = a2->f0x60_32;
            return;
        }
        if (!(0.05f > as_f32((uint32_t)(insert128(v1, as_u32(as_f32((uint32_t)v1) - v4), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            return;
        }
        v5 = *(ptr_u *)&g_14ab56e38;
        v6 = (struct s_141230a70_0 *)sub_1456d8ac0(v3);
        if (__builtin_expect(!!(v5 != NULL && v6 != NULL), 1)) {
            v7 = v5 + 112;
            local_88 = *(uint128_t *)v7;
            sub_144dc3790(&local_88, &local_a8);
            sub_141230a70(v6, &local_68);
            v8 = v_fsub32x4(local_a8, local_68);
            local_98 = *(uint128_t *)v7;
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            sub_144dc3790(&local_98, &local_a8);
            sub_141230a70(a2, &local_78);
            v11 = v_fsub32x4(local_a8, local_78);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            if (!(v14 > v15)) {
                return;
            }
            if (!(f32_sqrt(v14) + -3.0f > f32_sqrt(v15))) {
                return;
            }
        }
        a1->f0x8_32 = a2->f0x60_32;
    }
    return;
}

void sub_1407a7670(struct s_1407a7670_0 *a1)
{
    float v1, v3, v4, v8, v9, v10, v11, v20, v21, v22, v23;
    void *v2, *v13;
    uint128_t v5, v6, v7, v19;
    uint32_t v12, v14, v17, v18;
    uint64_t v15;
    struct s_1407a7670_32 *v16;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0xa0_32 == 3), 0)) {
        v1 = a1->f0x98_f32;
    } else if (0.0f > a1->f0x48_f32) {
        v1 = 1.0f;
    } else {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 == NULL) {
            v1 = 0.0f;
        } else {
            sub_141230a70(a1, &local_58);
            local_38 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_38, &local_48);
            v3 = a1->f0x48_f32;
            if (!(v3 > 0.0f)) {
                v4 = 0.0f;
            } else {
                v5 = v_fsub32x4(local_58, local_48);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
                v9 = as_f32(rsqrtss(as_u32(v8)));
                v10 = a1->f0x44_f32;
                v11 = (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)) - v10) / (v3 - v10);
                v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v11), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v11)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            }
            v12 = a1->f0xa0_32;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                if (v12 == 1) {
                    v13 = (void *)a1->f0x88_64;
                    goto L_b9;
                }
            } else {
                v14 = a1->f0x28_32;
                v15 = (uint64_t)v14 & 0x1ffff;
                if (v15 != 0x1ffff) {
                    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                    if (v16 != NULL) {
                        v17 = v16->f0x30_32;
                        v18 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                        v13 = (void *)((((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0);
                        goto L_b9;
                    }
                }
            }
            v13 = NULL;
        L_b9:
            ((__regs_t (*)(FD_ANYARGS))sub_1407a7dc0)(a1, v13, &local_58, a1->f0x44_32,   &v19);
            v1 = as_f32((uint32_t)v19) * v4;
        }
    }
    v20 = f32_min_x86(v1, a1->f0x50_f32);
    v22 = *(float_u *)&g_14a943774;
    v21 = a1->f0x78_f32;
    if (v21 > v20) {
        v23 = f32_max_x86(v21 - v22, v20);
    } else {
        v23 = f32_min_x86(v21 + v22, v20);
    }
    a1->f0x78_f32 = v23;
    return;
}

void sub_1407a7870(struct s_1407a7870_0 *a1)
{
    struct s_1407a7870_32 *v1;
    uint32_t v2, v6, v8, v9, v10, v14, v15, v16, v19, v20, v21, v22, v23, v26, v29, v32, v34, v35, v37,
        v41, v42, v43, v44, v45, v48;
    uint64_t v3, v4, v40;
    void *v5, *v11, *v12, *v13, *v24, *v25, *v36, *v46, *v47;
    struct s_1407a7870_33 *v7;
    struct s_1407a9000_0 *v17;
    struct s_1407a7870_38 *v18;
    struct s_1407a7870_34 *v27;
    uint8_t v28;
    struct class_1462e68f0 *v30;
    struct s_1407a7870_35 *v31;
    struct s_1407a7870_36 *v33;
    struct s_1407a7870_37 *v38;
    struct s_1407a9000_0 *v39;
    struct s_1456d8b30_0 *v49;
    struct s_1407a8d60_0 *v50;
    int32_t v51, v53;
    bool v52;

    if (__builtin_expect(!!(a1->f0xb8_16 == 0), 1)) {
        return;
    }
    v1 = (void *)a1 + 168;
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)v2 * 20;
        v4 = v1->f0x8_64 + v3;
        v5 = (void *)(v4 + 16);
        if (__builtin_expect(!!(*(uint8_t *)v5 == 0), 1)) {
            v6 = *(uint32_u *)v4;
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (__builtin_expect(!!(v7 != NULL), 1)) {
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                    v10 = v7->f0x30_32;
                    if ((v9 & v10) == v10) {
                        v11 = (void *)v7->f0x0_64;
                        if (v11 != NULL) {
                            v12 = v11 + v8 * v7->f0x8_32;
                            if (*(uint8_t *)(v12 + 48) == 3) {
                                v13 = v12 + 156;
                                v14 = *(uint32_u *)v13;
                                if ((uint8_t)sub_1453d8230(v14) != 0) {
                                    if ((uint32_t)sub_144dc06d0(*(uint32_u *)(v4 + 12), *(uint32_u *)&g_14a943768) > 999) {
                                        v15 = *(uint32_u *)(v4 + 8);
                                        if (__builtin_expect(!!(v15 == 0x1ffff), 1)) {
                                            v16 = a1->f0x74_32;
                                            v17 = NULL;
                                            sub_1407a9000(v17, v16);
                                            sub_14282cc30(v12, a1->f0x60_32); return;
                                        }
                                        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                                        if (v18 == NULL) {
                                            v16 = a1->f0x74_32;
                                            v17 = NULL;
                                            sub_1407a9000(v17, v16);
                                            sub_14282cc30(v12, a1->f0x60_32); return;
                                        }
                                        v19 = v15 & 0x1ffff;
                                        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                                        v21 = (v20 >> 17) & 0x3ff;
                                        if (v21 == v15 >> 22) {
                                            v22 = v18->f0x30_32;
                                            v23 = v20 & v22;
                                            if (v23 == v22) {
                                                v24 = (void *)v18->f0x0_64;
                                                v16 = a1->f0x74_32;
                                                if (v24 == NULL) {
                                                    v17 = NULL;
                                                    sub_1407a9000(v17, v16);
                                                    sub_14282cc30(v12, a1->f0x60_32); return;
                                                }
                                                v25 = v24 + v19 * v18->f0x8_32;
                                                v17 = (struct s_1407a9000_0 *)VCALL(v25, 45)(v25, 0, v23, v21);
                                                sub_1407a9000(v17, v16);
                                                sub_14282cc30(v12, a1->f0x60_32); return;
                                            }
                                        }
                                        v16 = a1->f0x74_32;
                                        v17 = NULL;
                                        sub_1407a9000(v17, v16);
                                        sub_14282cc30(v12, a1->f0x60_32); return;
                                    }
                                    *(uint8_t *)v5 = 1;
                                    v26 = *(uint32_u *)v13;
                                } else {
                                    v26 = v14;
                                }
                                if ((uint8_t)sub_1453d8230(v26) == 0) {
                                    v27 = (struct s_1407a7870_34 *)sub_1450e1520(v26);
                                    v28 = 1;
                                    if (v27 == NULL) {
                                        v29 = 0x1ffff;
                                        v30 = NULL;
                                    } else {
                                        v31 = (struct s_1407a7870_35 *)v27->f0x88_64;
                                        if (v31 == NULL) {
                                            v29 = 0x1ffff;
                                            v30 = NULL;
                                        } else {
                                            v32 = v31->f0x18_32;
                                            if (v32 == 0x1ffff) {
                                                v29 = 0x1ffff;
                                                v30 = NULL;
                                            } else {
                                                v33 = *(ptr_u *)&g_14abbe2e8;
                                                v34 = v32 & 0x1ffff;
                                                v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
                                                if ((~v35 & v33->f0x30_32) != 0) {
                                                    v29 = 0x1ffff;
                                                    v30 = NULL;
                                                } else if ((v35 & 0x7fe0000) != (v32 & 0xfffe0000)) {
                                                    v29 = 0x1ffff;
                                                    v30 = NULL;
                                                } else {
                                                    v36 = (void *)v33->f0x0_64;
                                                    if (v36 == NULL) {
                                                        v29 = 0x1ffff;
                                                        v30 = NULL;
                                                    } else {
                                                        v30 = v36 + v34 * v33->f0x8_32;
                                                        v29 = *(uint32_u *)((void *)v30 + 156);
                                                        v28 = 0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v37 = *(uint32_u *)(v4 + 8);
                                    if (__builtin_expect(!!(v29 != v37), 0)) {
                                        if (__builtin_expect(!!(v37 != 0x1ffff), 0)) {
                                            v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3));
                                            if (v38 == NULL) {
                                                v39 = NULL;
                                                v40 = a1->f0x74_32;
                                            } else {
                                                v41 = v37 & 0x1ffff;
                                                v42 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v41 << 2));
                                                v43 = (v42 >> 17) & 0x3ff;
                                                if (v43 != v37 >> 22) {
                                                    v39 = NULL;
                                                    v40 = a1->f0x74_32;
                                                } else {
                                                    v44 = v38->f0x30_32;
                                                    v45 = v42 & v44;
                                                    if (v45 != v44) {
                                                        v39 = NULL;
                                                        v40 = a1->f0x74_32;
                                                    } else {
                                                        v46 = (void *)v38->f0x0_64;
                                                        v40 = a1->f0x74_32;
                                                        if (v46 == NULL) {
                                                            v39 = NULL;
                                                        } else {
                                                            v47 = v46 + v41 * v38->f0x8_32;
                                                            v39 = (struct s_1407a9000_0 *)VCALL(v47, 45)(v47, 0, v45, v43);
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            v39 = NULL;
                                            v40 = a1->f0x74_32;
                                        }
                                        sub_1407a9000(v39, v40);
                                        *(uint32_u *)(v1->f0x8_64 + v3 + 8) = v29;
                                        v48 = a1->f0x74_32;
                                        if (__builtin_expect(!!(v48 != -1), 0)) {
                                            if (v28 == 0) {
                                                v49 = (struct s_1456d8b30_0 *)class_1462e68f0__vf45(v30, 0);
                                            } else {
                                                v49 = NULL;
                                            }
                                            sub_1456d8b30(v49, v48);
                                        } else {
                                            if (v28 != 0) {
                                                v50 = NULL;
                                            } else {
                                                v50 = (struct s_1407a8d60_0 *)class_1462e68f0__vf45(v30, 0);
                                            }
                                            a1->f0x74_32 = (uint32_t)sub_1407a8d60(v50);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v51 = v2 + 1;
        v52 = v51 >= v1->f0x10_16;
        v1 = v52 ? NULL : v1;
        v53 = v52 ? 0 : v51;
        if (v53 != 0) {
            v2 = v53;
            continue;
        }
        if (v1 == NULL) break;
        v2 = v53;
    }
    return;
}

void sub_1407a7be0(struct s_1407a7be0_0 *a1, uint8_t a2, uint8_t a3, void *a4, uint32_t a5)
{
    uint128_t v1;
    uint32_t v2;
    float v3, v4;
    void *v5, *v8;
    uint64_t v6, v7;
    uint8_t local_7d;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_74[4];
    uint8_t local_70[40];
    uint8_t local_48[16];

    local_7d = a3;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        local_7d = 1;
        if ((uint8_t)sub_140313300(*(uint32_u *)a4) != 0) {
            if ((uint32_t)sub_142912670(*(uint32_u *)a4) == 0) {
                sub_142910600(*(uint32_u *)a4, 0);
            }
        }
    }
    ((uint128_t (*)(FD_ANYARGS))sub_141fae730)(a1,   &v1);
    local_7c = v1;
    if (!(as_f32((uint32_t)v1) > 0.0f)) {
        v2 = 0x3dcccccd;
    } else {
        v3 = f32_fma(as_f32((uint32_t)v1), 0.15f, 0.1f);
        v2 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v3 < 0.1f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3e800000, as_u32(f32_min_x86(0.25f, v3)), 0, 32));
    }
    v4 = as_f32(a5);
    local_78 = v2;
    sub_141230a70(a1, local_48);
    sub_142828fd0(local_74, a1->f0xa0_32);
    *(ptr_u *)local_70 = &local_7c;
    *(ptr_u *)&local_70[8] = &local_78;
    *(ptr_u *)&local_70[16] = local_48;
    *(ptr_u *)&local_70[24] = local_74;
    *(ptr_u *)&local_70[32] = &local_7d;
    sub_140b2b210(0xe8ad862f, 0.0, 0);
    if (*(uint32_u *)a4 != 0) {
        sub_142828ff0(local_70, a4, v4, (void *)a1 + 224);
        return;
    }
    if (a1->f0x85_8 == 1) {
        if (a1->f0xd0_16 == 0) {
            return;
        }
        v5 = (void *)a1 + 224;
        v6 = 0;
        v7 = 0;
        do {
            v8 = (void *)(a1->f0xc8_64 + v6);
            sub_142828ff0(local_70, v8, v4 * *(float_u *)(v8 + 4), v5);
            v7 = v7 + 1;
            v6 = v6 + 8;
        } while (v7 < a1->f0xd0_16);
        return;
    }
    a4 = a1->f0xa4_32 != 0 ? (void *)a1 + 164 : (void *)&g_1462f9c60;
    sub_142828ff0(local_70, a4, v4, (void *)a1 + 224);
    return;
}

int32_t sub_1407a7d90(void *a1)
{
    struct s_1407a8d60_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1407a8d60_0 *)VCALL(a1, 45)(a1, 0);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return sub_1407a8d60(v1);
        }
    }
    return 0xffffffff;
}

__regs_t sub_1407a7dc0(struct s_1407a7dc0_0 *a1, void *a2, void *a3, float a4)
{
    uint64_t v1, v20, v23;
    uint128_t v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v17, v18, v32, v33, v39, v40, v41, v42, v48,
        v49;
    float v7, v8, v10, v16, v19, v21, v31, v34, v35, v36, v37, v38, v43, v44, v45, v46, v47, v50, v51;
    uint16_t v11, v22;
    uint32_t v24, v26, v27, v28;
    struct s_1407a7dc0_32 *v25;
    void *v29;
    struct s_145360260_0 *v30;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint64_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0x3f800000;
    } else {
        v3 = *(uint128_t *)(v1 + 112);
        local_d8 = v3;
        sub_144dc3790(&local_d8, &local_b8);
        v4 = *(uint128_t *)a3;
        v5 = v_fsub32x4(v4, local_b8);
        v6 = v_fmul32x4(v5, v5);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
        v10 = as_f32((uint32_t)v9) + -2.0f;
        v2 = ~insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
        if (__builtin_expect(!!((!f32_lessgreater(as_f32((uint32_t)v2), 0.0f) && !f32_unordered(as_f32((uint32_t)v2), 0.0f)) || a1->f0x5e_8 != 0), 0)) {
            return __regs(  v1,   v2);
        }
        local_e8 = v3;
        sub_144dc3790(&local_e8, local_f8);
        v11 = a1->f0xb8_16;
        v12 = v_fsub32x4(*(uint128_t *)local_f8, v4);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32(rsqrtss((uint32_t)v15));
        v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32);
        v18 = insert128(v15, as_u32(f32_fma(f32_fma(v16 * v16 * as_f32((uint32_t)v15), -0.5f, 0.5f), v16, v16) * as_f32((uint32_t)v15)), 0, 32);
        if (__builtin_expect(!!(v11 == 0), 0)) {
            v19 = 0.5f;
        } else {
            v1 = a1->f0xb0_64;
            if (__builtin_expect(!!(v1 == 0), 0)) {
                v19 = 0.5f;
            } else {
                v20 = 0;
                v21 = 0.0f;
                v22 = v11;
                v23 = 1;
                for (;;) {
                    if (v1 != 0) {
                        v24 = *(uint32_u *)(v1 + v20);
                        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
                        if (v25 != NULL) {
                            v26 = v24 & 0x1ffff;
                            v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                            if (((v27 >> 17) & 0x3ff) == v24 >> 22) {
                                v28 = v25->f0x30_32;
                                if ((v27 & v28) == v28) {
                                    v29 = (void *)v25->f0x0_64;
                                    if (v29 != NULL) {
                                        v30 = (struct s_145360260_0 *)sub_144edc640(*(uint32_u *)(v29 + v26 * v25->f0x8_32 + 156));
                                        if (v30 == NULL) {
                                            v31 = 0.0f;
                                        } else {
                                            ((void (*)(FD_ANYARGS))sub_145360260)(v30, 0, 0,   &v32);
                                            v31 = as_f32((uint32_t)v32);
                                            v22 = a1->f0xb8_16;
                                        }
                                        v21 = f32_max_x86(v21, v31);
                                    }
                                }
                            }
                        }
                    }
                    v1 = v22;
                    if (v23 >= v1) break;
                    v1 = a1->f0xb0_64;
                    v20 = v20 + 20;
                    v23 = v23 + 1;
                }
                v19 = f32_fma(v21, 0.5f, 0.5f);
            }
        }
        v33 = v17 & v18;
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            v19 = 0.0f;
        }
        if (__builtin_expect(!!(a4 > 0.0f && v19 != 0.0f), 1)) {
            v34 = f32_max_x86(10.0f, a4) / (v19 * 40.0f);
            v19 = as_f32((uint32_t)~(int32_t)-(int32_t)(v34 < 0.0f) & as_u32(f32_min_x86(1.0f, v34))) * v19;
        }
        v35 = v19 * 40.0f;
        if (!(v35 > as_f32((uint32_t)v33))) {
            return __regs(  v1,   v2);
        }
        v36 = v19 * 30.0f;
        if (__builtin_expect(!!(v36 >= v35), 0)) {
            v37 = as_f32((uint32_t)(~insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < v36), 0, 32) & 0x3f800000));
        } else {
            v38 = (as_f32((uint32_t)v33) - v36) / (v19 * 10.0f);
            if (__builtin_expect(!!(v38 > 0.0f), 0)) {
                v37 = f32_min_x86(1.0f, v38);
            } else {
                v37 = 0.0f;
            }
        }
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_1407a83f0)(&local_108, a2);
        v39 = local_108;
        if (__builtin_expect(!!((v_fcmp_une32x4(v39, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            local_c8 = *(uint128_t *)a3;
            ((void (*)(FD_ANYARGS))sub_1451fcc50)(local_f8, &local_c8,   &v1);
            if (*(float_u *)&local_f8[8] > 0.0f) {
                v40 = *(uint64_u *)local_f8;
                v39 = v_shuffle64x2(v40, v40, 0, 0);
                local_108 = v39;
            }
        }
        v41 = v_shuffle64x2(v39, v39, 1, 2);
        v42 = v_fmin_x86_32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39), v41);
        v43 = f32_min_x86(as_f32((uint32_t)v42), as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3)));
        if ((v_fcmp_une32x4(v39, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v44 = 0.0f;
        } else {
            v44 = 1.0f;
        }
        if (__builtin_expect(!!(0.0f > v43), 0)) {
            v44 = 1.0f - f32_min_x86(1.0f, v43 * -5.0f);
        }
        v45 = as_f32((uint32_t)sub_1407a82a0(&local_108));
        if (v45 != 0.0f) {
            v46 = v45 * 4.0f;
            v47 = as_f32((uint32_t)~(int32_t)-(int32_t)(v46 < 0.0f) & as_u32(f32_min_x86(1.0f, v46)));
        } else {
            v47 = 0.0f;
        }
        v48 = v_fsub32x4(v41, v39);
        v49 = v_fmax_x86_32x4(v48 ^ u128(0x8000000080000000, 0x8000000080000000), v48);
        v50 = f32_fma(f32_min_x86(as_f32((uint32_t)v49), as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3))), 13.333333f, -0.33333334f);
        v51 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50) * 0.5f)), v47 - v44, v44);
        v2 = insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), f32_fma(v51, v37, 1.0f - v51))), 0, 32);
    }
    return __regs(  v1,   v2);
}

uint128_t sub_1407a82a0(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = *(uint128_t *)a1;
    if ((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = 0;
    } else {
        local_38 = v1;
        sub_1407a8350(local_28, &local_38);
        v3 = *(uint128_t *)local_28;
        v4 = *(uint64_u *)&local_28[8];
        v5 = v_shuffle64x2(v4, v4, 0, 0);
        v6 = v_fsub32x4(v_shuffle32x4(v3, v1, 0, 4, -1, -1), v_shuffle32x4(v5, v1, 0, 6, -1, -1));
        v7 = v_fsub32x4(v_shuffle32x4(v1, v3, 5, 1, -1, -1), v_shuffle32x4(v_shuffle64x2(v1, v1, 1, 2), v5, 5, 1, -1, -1));
        v8 = v_fmul32x4(v_fmax_x86_32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6), v_fmax_x86_32x4(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7));
        v9 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
        v2 = insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) != 0.0f), 0, 32) & insert128(v8, as_u32(as_f32((uint32_t)v8) / as_f32((uint32_t)v9)), 0, 32);
    }
    return v2;
}

void sub_1407a8350(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)a1 = v_fcmp_uge32x4(v1, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1);
    return;
}

void sub_1407a8380(struct s_1407a8380_0 *a1)
{
    struct s_1407a8380_32 *v1;
    uint32_t v2;
    int32_t v3;

    if (a1->f0xb8_16 != 0) {
        v1 = (void *)a1 + 168;
        v2 = 0;
        do {
            sub_1411a3ea0(v1->f0x8_64 + (uint64_t)v2 * 20 + 4, 0);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (v2 != 0 || v1 != NULL);
    }
    a1->f0xb8_16 = 0;
    a1->f0xa8_8 = 1;
    return;
}

void sub_1407a83f0(void *a1, void *a2)
{
    struct s_1407a83f0_32 *v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89;
    uint32_t v4, v5;
    uint64_t v16;
    uint8_t v19;
    uint8_t local_238[80];
    uint8_t local_1e8[128];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[28];

    sub_144f2b0e0(&local_118);
    sub_1451fccf0(&local_128);
    sub_144ec8b40();
    v1 = (struct s_1407a83f0_32 *)sub_14073b020(sub_1407a8a80());
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v2 = 0;
        *(uint128_t *)a1 = v2;
        return;
    }
    VCALL(a2, 70)(a2, local_108);
    v3 = *(uint32_u *)&local_108[4];
    v4 = *(uint32_u *)local_108;
    v5 = *(uint32_u *)&local_108[16];
    v7 = local_118;
    v6 = local_128;
    *(uint128_t *)&local_1e8[96] = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v8 = *(uint32_u *)&local_108[8];
    *(uint32_u *)&local_238[56] = v4;
    *(uint32_u *)&local_238[60] = v5;
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)&local_238[32] = v6;
    v10 = *(uint128_t *)(a2 + 96);
    v11 = *(uint128_t *)(a2 + 112);
    *(uint128_t *)&local_1e8[48] = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v12 = *(uint32_u *)&local_108[24];
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9);
    v14 = *(uint128_t *)(a2 + 80);
    *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v15 = *(uint32_u *)&local_108[20];
    *(uint128_t *)&local_1e8[32] = v14;
    *(uint128_t *)&local_1e8[64] = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    *(uint128_t *)&local_1e8[80] = *(uint128_t *)(a2 + 64);
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    do {
        v20 = *(uint32_u *)(local_238 + v16 + 56);
        v21 = *(uint128_t *)&local_1e8[32];
        *(uint128_t *)&local_1e8[112] = v17;
        *(uint128_t *)&local_238[64] = v18;
        v22 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&local_1e8[80], v11);
        v23 = v_fmuladd32x4(v21, *(uint128_u *)&local_1e8[96], v22);
        v24 = v_fmuladd32x4(v10, *(uint128_u *)&local_1e8[48], v23);
        v25 = v_shuffle32x4(v24, v11, 0, 1, 2, 7);
        v26 = v_fround_rtz32x4(v_fmul32x4(v13, v25));
        v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
        v28 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v26, u128(0xc2000000c2000000, 0xc2000000c2000000), v25), 4, 5, 2, 3), v_add16x8(v11, v_shuffle32x4(v27, v27, 0, 0, 0, 0)), 0, 1, 2, 7);
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
        v31 = v_fsub32x4(v30, v7);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v34) & v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)), v6), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > 0.0f)), 1)) {
            v2 = 0;
            *(uint128_t *)a1 = v2;
            return;
        }
        local_138 = v30;
        sub_144f1d2e0(v1, local_1e8, &local_138);
        v38 = *(uint128_t *)local_1e8;
        if ((v19 & 1) == 0) {
            *(uint128_t *)&local_238[64] = v38;
            v39 = v38;
        } else {
            v39 = v_fmin_x86_32x4(*(uint128_t *)&local_1e8[112], v38);
            *(uint128_t *)&local_238[64] = v_fmax_x86_32x4(*(uint128_t *)&local_238[64], v38);
        }
        v40 = v_fmuladd32x4(v10, *(uint128_u *)&local_1e8[16], v23);
        v41 = v_shuffle32x4(v40, v11, 0, 1, 2, 7);
        v42 = v_fround_rtz32x4(v_fmul32x4(v13, v41));
        v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
        v44 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v42, u128(0xc2000000c2000000, 0xc2000000c2000000), v41), 4, 5, 2, 3), v_add16x8(v11, v_shuffle32x4(v43, v43, 0, 0, 0, 0)), 0, 1, 2, 7);
        v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v46 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
        v47 = v_fsub32x4(v46, v7);
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        v52 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v50) & v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51)), *(uint128_t *)&local_238[32]), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) > 0.0f)), 1)) {
            v2 = 0;
            *(uint128_t *)a1 = v2;
            return;
        }
        local_148 = v46;
        sub_144f1d2e0(v1, local_1e8, &local_148);
        v54 = v_fmuladd32x4(*(uint128_t *)&local_1e8[32], *(uint128_u *)&local_1e8[64], v22);
        v55 = v_fmuladd32x4(v10, *(uint128_u *)&local_1e8[48], v54);
        v56 = v_shuffle32x4(v55, v11, 0, 1, 2, 7);
        v57 = v_fround_rtz32x4(v_fmul32x4(v13, v56));
        v58 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
        v59 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v57, u128(0xc2000000c2000000, 0xc2000000c2000000), v56), 4, 5, 2, 3), v_add16x8(v11, v_shuffle32x4(v58, v58, 0, 0, 0, 0)), 0, 1, 2, 7);
        v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v61 = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v59);
        v62 = v_fsub32x4(v61, v7);
        v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = rsqrtps(v65);
        v67 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v65) & v_fmul32x4(v62, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66)), *(uint128_u *)&local_238[32]), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) > 0.0f)) {
            v2 = 0;
            *(uint128_t *)a1 = v2;
            return;
        }
        v69 = *(uint128_t *)local_1e8;
        local_158 = v61;
        sub_144f1d2e0(v1, local_1e8, &local_158);
        v70 = v_fmuladd32x4(v10, *(uint128_u *)&local_1e8[16], v54);
        v71 = v_shuffle32x4(v70, v11, 0, 1, 2, 7);
        v72 = v_fround_rtz32x4(v_fmul32x4(v13, v71));
        v73 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
        v74 = v_shuffle32x4(v_shuffle32x4(v70, v_fmuladd32x4(v72, u128(0xc2000000c2000000, 0xc2000000c2000000), v71), 4, 5, 2, 3), v_add16x8(v11, v_shuffle32x4(v73, v73, 0, 0, 0, 0)), 0, 1, 2, 7);
        v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v76 = v_fmuladd32x4(v_shuffle64x2(v75, v75, 1, 3), 0x4200000042000000, v74);
        v77 = v_fsub32x4(v76, v7);
        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = rsqrtps(v80);
        v82 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v80) & v_fmul32x4(v77, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81)), *(uint128_u *)&local_238[32]), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))) > 0.0f)) {
            v2 = 0;
            *(uint128_t *)a1 = v2;
            return;
        }
        v84 = *(uint128_t *)&local_238[64];
        v85 = *(uint128_t *)local_1e8;
        local_168 = v76;
        sub_144f1d2e0(v1, local_1e8, &local_168);
        v86 = *(uint128_t *)local_1e8;
        v17 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v39, v69), v85), v86);
        v18 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v84, v69), v85), v86);
        v16 = v16 + 4;
        v6 = *(uint128_t *)&local_238[32];
        v19 = 1;
    } while (v16 != 8);
    v87 = v_shuffle32x4(*(uint128_t *)((void *)v1 + 512), (uint128_t)v1->f0x214_32, 0, 4, 2, 3);
    v88 = v_fadd32x4(v87, v87);
    v89 = (uint64_t)v_fround_rtz32x4(v_shuffle32x4(v_fadd32x4(v88, 0x3f000000), v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v88), 0, 5, 2, 3));
    v2 = v_fdiv32x4(insert128(v17, (uint64_t)v18, 64, 64), v_shuffle64x2(v89, v89, 0, 0));
    *(uint128_t *)a1 = v2;
    return;
}

uint64_t sub_1407a8a80(void)
{
    return *(uint64_u *)&g_1474fc248;
}

void sub_1407a8a90(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v7;
    uint64_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14;

    if (a1 == -1) {
        return;
    }
    sub_1400fd6e0(&g_14764b500);
    v1 = *(uint32_u *)&g_149e675f4;
    if (v1 == 0) {
        sub_140522430(&g_14764b500); return;
    }
    v2 = (void *)g_149e675f8;
    v3 = (uint64_t)v1 << 5;
    while (*(uint32_u *)(v2 + 28) != a1) {
        if (v3 == 32) {
            sub_140522430(&g_14764b500); return;
        }
        v2 = v2 + 32;
        v3 = v3 - 32;
    }
    v4 = (uint64_t)v2 + 0xfffffffeb6198a08;
    if ((v4 >> 36) & 1) {
        sub_140522430(&g_14764b500); return;
    }
    v5 = (v4 >> 5) & 0x7fffffff;
    v6 = v5 << 5;
    v7 = (void *)g_149e675f8 + v6;
    sub_1407a8bd0(v7);
    v8 = *(uint32_u *)&g_149e675f4 - 1;
    if (__builtin_expect(!!(v5 != v8), 0)) {
        v9 = v8 << 5;
        *(uint64_u *)v7 = *(uint64_u *)(g_149e675f8 + v9);
        if (*(uint16_u *)(g_149e6760a + v6) != 0) {
            v10 = *(uint64_u *)(g_149e67600 + v6);
            if (v10 != 0) {
                sub_144d9c130(v10);
                v8 = *(uint32_u *)&g_149e675f4 - 1;
            }
        }
        v11 = v9 + (uint64_t)g_149e67600;
        *(uint64_u *)(g_149e67600 + v6) = *(uint64_u *)v11;
        v12 = v9 + (uint64_t)g_149e67608;
        *(uint32_u *)(g_149e67608 + v6) = *(uint32_u *)v12;
        *(uint64_u *)v11 = 0;
        *(uint32_u *)v12 = 0;
        *(uint64_u *)(g_149e67610 + v6) = *(uint64_u *)(g_149e67610 + v9);
        v5 = v8;
    }
    *(uint32_u *)&g_149e675f4 = v8;
    v13 = v5 << 5;
    if (*(uint16_u *)(g_149e6760a + v13) != 0) {
        v14 = *(uint64_u *)(g_149e67600 + v13);
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    sub_140522430(&g_14764b500); return;
}

void sub_1407a8bd0(void *a1)
{
    sub_1407a8be0(a1); return;
}

void sub_1407a8be0(void *a1)
{
    struct s_1407a8be0_32 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v1->f0x40_8 = 1;
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_1407a8c00(struct s_1407a8c00_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3, v7, v8;
    struct s_1407a8c00_32 *v6;
    uint8_t local_69;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_54[18];
    uint8_t local_42[2];
    uint8_t local_40[40];

    local_69 = a2;
    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return;
    }
    v1 = a1->f0x5c_8;
    local_68 = 0;
    local_60 = v1;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = sub_144dc06d0(a1->f0x64_32, *(uint32_u *)&g_14a943768);
        if ((uint8_t)sub_145311e80(a1) == 0) {
            local_68 = 0x141f9d5;
        } else if ((uint32_t)v2 < a1->f0x58_32 || (uint32_t)v2 < a1->f0x54_32) {
            local_68 = 0x8451f94f;
        } else {
            local_68 = 0x22e6dee9;
        }
    }
    v3 = a1->f0x28_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
        }
    }
    sub_140d8ddd0(local_54, v5);
    sub_140ef8120(local_42, local_54, 0);
    sub_140d8e2d0(0xdbb8179b, &local_69, &local_60, &local_68, local_40);
    return;
}

int32_t sub_1407a8d60(struct s_1407a8d60_0 *a1)
{
    uint32_t v1, v2, v10, v14;
    uint64_t v3, v4, v5, v6, v8, v11, v12;
    uint16_t v7;
    void *v9, *v13;

    sub_1400fd6e0(&g_14764b500);
    if (a1 == NULL) {
        v1 = 0xffffffff;
        sub_140522430(&g_14764b500);
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ddb170(a1->f0xa0_16) == 0), 0)) {
        VCALL(a1, 27)(a1);
    }
    v2 = *(uint32_u *)&g_149e675f4;
    if (v2 == *(uint32_u *)&g_149e675f0) {
        v1 = 0xffffffff;
        sub_140522430(&g_14764b500);
        return v1;
    }
    *(uint32_u *)&g_149e675f4 = v2 + 1;
    v3 = (uint64_t)v2 << 5;
    v4 = v3 + (uint64_t)g_149e675f8;
    *(uint64_u *)(g_149e67610 + v3) = 0xffffffff00000000;
    *(uint128_u *)v4 = 0;
    v5 = v3 + (uint64_t)g_149e67608;
    *(uint32_u *)v5 = 0;
    v6 = sub_1407a8ed0(0xc1953075, 0xffffffff);
    v7 = *(uint16_u *)v5;
    v8 = v3 + (uint64_t)g_149e67600;
    v9 = *(ptr_u *)v8;
    *(uint64_u *)v4 = v6;
    v10 = a1->f0xa8_32;
    v11 = v3 + (uint64_t)g_149e6760a;
    if (__builtin_expect(!!(v7 != *(uint16_u *)v11), 1)) {
        v12 = v7;
        v13 = v9;
    } else {
        v13 = (void *)sub_144d9c140(4, ((uint64_t)v7 << 2) + 64);
        if (v7 != 0) {
            memcpy(v13, v9, (uint32_t)v7 << 2);
        }
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        *(uint16_u *)v11 = v7 + 16;
        *(ptr_u *)v8 = v13;
        v12 = *(uint16_u *)v5;
    }
    *(uint16_u *)v5 = v12 + 1;
    *(uint32_u *)(v13 + ((uint64_t)(uint16_t)v12 << 2)) = v10;
    v14 = *(uint32_u *)&g_14764b4d4 + 1;
    *(uint32_u *)&g_14764b4d4 = v14;
    *(uint32_u *)(g_149e67614 + v3) = v14;
    v1 = v14;
    sub_140522430(&g_14764b500);
    return v1;
}

void *sub_1407a8ed0(uint32_t a1, uint32_t a2)
{
    struct s_1425a2160_1 *v1;
    struct s_1425a20b0_0 *v2;

    v1 = (struct s_1425a2160_1 *)sub_144e7e0f0(sub_144ddb100(6), a1, 18);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1425a20b0_0 *)sub_1425a2010();
    if (v2 == NULL) {
        return NULL;
    }
    if (a2 == -1) {
        sub_1425a20b0(v2, v1, a1);
    } else {
        sub_1425a2100(v2, v1, a1, a2);
    }
    sub_141bcd5a0(v2);
    return (void *)v2;
}

struct s_1407a8f50_0 *sub_1407a8f50(struct s_1407a8f50_0 *a1, struct s_1407a8f50_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    void *v7, *v10, *v11;

    if ((void *)a1 == a2) {
        return a1;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (v1 == v2 || a1->f0xa_16 == 0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = sub_141d07a20(v4);
        a1->f0x0_64 = v6;
        v4 = a1->f0x8_16;
    } else {
        v6 = a1->f0x0_64;
    }
    if (v4 != 0) {
        v7 = (void *)a2->f0x0_64;
        v8 = (uint64_t)((uint32_t)v4 << 2) * 5;
        v9 = 0;
        for (;;) {
            v10 = v7 + v9;
            v11 = (void *)(v6 + v9);
            *(uint32_u *)(v11 + 16) = *(uint32_u *)(v10 + 16);
            *(uint128_u *)v11 = *(uint128_u *)v10;
            v9 = v9 + 20;
            if (v8 == v9) break;
        }
    }
    return a1;
}

int32_t sub_1407a9000(struct s_1407a9000_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v9, v12, v13, v14;
    uint64_t v3, v4, v5, v6, v7, v11, v15, v16, v17, v18, v24;
    uint16_t v8;
    void *v10;
    v256_t v19, v20, v21;
    uint128_t v22, v23;

    sub_1400fd6e0(&g_14764b500);
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 0;
        sub_140522430(&g_14764b500);
        return v1;
    }
    if ((uint8_t)sub_144ddb170(a1->f0xa0_16) == 0) {
        VCALL(a1, 27)(a1);
    }
    v2 = *(uint32_u *)&g_149e675f4;
    if (v2 == 0) {
        v1 = 0;
        sub_140522430(&g_14764b500);
        return v1;
    }
    v3 = ((uint64_t)v2 << 5) + (uint64_t)&g_149e675f8;
    v4 = (uint64_t)&g_149e675f8;
    v5 = __clobbered_r10;
    v6 = __clobbered_rdx;
    do {
        if (*(uint32_u *)(v4 + 28) != a2) goto continue_b7;
        v7 = v4 + 16;
        v8 = *(uint16_u *)v7;
        if (v8 == 0) goto continue_b7;
        v9 = a1->f0xa8_32;
        v10 = *(ptr_u *)(v4 + 8);
        v11 = 0;
        v5 = (v5 & 0xffffffffffff0000) | 1;
        v6 = (v6 & 0xffffffffffff0000) | 0xffff;
        do {
            if (*(uint32_u *)(v10 + (v11 << 2)) != v9) goto continue_1407a90ce;
            v12 = (uint64_t)v8 - 1;
            if (v12 > (uint16_t)v11) {
                v13 = v11 + 1;
                v14 = (~(uint32_t)v11 + ((uint16_t)v13 <= (uint16_t)v12 ? v12 : v13)) & 0xffff;
                v15 = ((((uint32_t)v6 + ((uint16_t)v5 <= (uint16_t)v12 ? v12 : (uint32_t)v5)) & 0xffff) + 8) & 0xfffffff8;
                v16 = 0;
                do {
                    v17 = v16 + 8;
                    v18 = (uint16_t)(v11 + v16);
                    v19 = zext256_32((uint32_t)v16);
                    v20 = or256(v_shuffle32x8(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x700000006, 0x500000004, 0x300000002, 0x100000000));
                    v21 = v_eq32x8(v20, v_umin32x8(v20, v_shuffle32x8(zext256_32(v14), zext256_32(v14), 0, 0, 0, 0, 0, 0, 0, 0)));
                    __unknown("unlifted vpmaskmovd mem=read",   v10,   v18,   trunc128_256(v21),   extract128_256(v21, 128),   &v22,   &v23);
                    __unknown("unlifted vpmaskmovd mem=rw",   v10,   v18,   trunc128_256(v21),   v23,   extract128_256(v21, 128),   v22);
                    v16 = v17;
                } while (v15 != v16);
                v24 = v14;
            } else {
                v24 = (uint16_t)v11;
            }
            *(uint16_u *)v7 = v12;
            v1 = (v24 & 0xffffffffffffff00) | 1;
            sub_140522430(&g_14764b500);
            return v1;
        continue_1407a90ce:
            v11 = v11 + 1;
            v5 = (uint32_t)v5 + 1;
            v6 = (uint32_t)v6 - 1;
        } while (v8 != v11);
    continue_b7:
        v4 = v4 + 32;
    } while (v4 != v3);
    v1 = 0;
    sub_140522430(&g_14764b500);
    return v1;
}

struct s_1407a9160_0 *sub_1407a9160(struct s_1407a9160_0 *a1, struct s_1407a9160_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v9, v10, v11, v13, v14, v24, v25;
    v256_t v7, v8, v12, v16, v17, v18, v19, v20;
    void *v15, *v23;
    uint128_t v21, v22;

    if ((void *)a1 == a2) {
        return a1;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0xa_16 == 0), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = sub_144d9c140(4, (uint32_t)v4 << 3);
        v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v8 = v_eq32x8(v7, v7);
        v9 = (uint64_t)v4 + 0x1fffffffffffffff;
        v10 = v9 & 0x1fffffffffffffff;
        v11 = v10 - ((uint32_t)v9 & 7) + 8;
        v12 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        v14 = 0;
        do {
            v15 = (void *)(v6 + v13);
            v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
            v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 48), (uint128_t)((uint64_t)v15 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 32), (uint128_t)((uint64_t)v15 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v8);
            v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v8);
            v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
            if (((uint8_t)v21 & 1) != 0) {
                *(uint32_u *)(v6 + (v14 << 3)) = 0;
            }
            v22 = v_shuffle32x4(v21, v21, 0, 2, 1, 3);
            if (((uint8_t)(v22 >> 16) & 1) != 0) {
                *(uint32_u *)(v6 + (v14 << 3) + 8) = 0;
            }
            if (((uint8_t)(v22 >> 32) & 1) != 0) {
                *(uint32_u *)(v6 + (v14 << 3) + 16) = 0;
            }
            if (((uint8_t)(v22 >> 48) & 1) != 0) {
                *(uint32_u *)(v6 + (v14 << 3) + 24) = 0;
            }
            if (((uint8_t)(v22 >> 64) & 1) != 0) {
                *(uint32_u *)(v6 + (v14 << 3) + 32) = 0;
            }
            if (((uint8_t)(v22 >> 80) & 1) != 0) {
                *(uint32_u *)(v6 + (v14 << 3) + 40) = 0;
            }
            if (((uint8_t)(v22 >> 96) & 1) != 0) {
                *(uint32_u *)(v6 + (v14 << 3) + 48) = 0;
            }
            if (((uint8_t)(v22 >> 112) & 1) != 0) {
                *(uint32_u *)(v6 + (v14 << 3) + 56) = 0;
            }
            v14 = v14 + 8;
            v13 = v13 + 64;
        } while (v11 != v14);
        a1->f0x0_64 = v6;
        v4 = a1->f0x8_16;
    } else {
        v6 = a1->f0x0_64;
    }
    if (v4 != 0) {
        v23 = (void *)a2->f0x0_64;
        v24 = (uint32_t)v4 << 3;
        v25 = 0;
        do {
            *(uint64_u *)(v6 + v25) = *(uint64_u *)(v23 + v25);
            v25 = v25 + 8;
        } while (v24 != v25);
    }
    return a1;
}
