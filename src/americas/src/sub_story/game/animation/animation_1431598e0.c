#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431598e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/camera/camera_144f89af0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1431598e0(void *a1, uint32_t a2)
{
    int64_t v1, v5, v7, v9, v11, v16, v20, v23, v26, v27, v33, v36;
    void *v2, *v3, *v4, *v6, *v8, *v12, *v13, *v15, *v18, *v24, *v25, *v30, *v35, *v37, *v38, *v40, *v41,
        *v43;
    int32_t v10, v34;
    float v14, v19;
    int32_t v17, v21, v22, v28, v29, v32, v39, v42;
    struct s_1431598e0_34 *v31;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a2;
    *(uint32_u *)local_4c = a2;
    v2 = a1 + (v1 << 4);
    *(uint32_u *)(v2 + 1236) = 0;
    v3 = a1 + (v1 << 2);
    *(uint32_u *)(v3 + 0x3c080) = 0;
    *(uint32_u *)(v3 + 0x3c08c) = 0;
    v4 = v2 + 4;
    if (*(uint32_u *)v4 != 0) {
        sub_1400735c0(&g_14ab43058);
        sub_144f89af0(a2);
        sub_140073540(&g_14ab43058);
    }
    if (__builtin_expect(!!(*(int32_u *)&g_148004478 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148004478);
        if (*(uint32_u *)&g_148004478 == -1) {
            *(uint8_t *)&g_148004474 = 1;
            sub_1455db934(&g_148004478);
        }
    }
    v5 = *(uint64_u *)(*(uint64_u *)&g_1493f3648 + (v1 << 3) + 1176);
    if (*(uint32_u *)v4 != 0) {
        v6 = v2 + 8;
        v7 = 0;
        do {
            sub_14315a5d0(a1, *(uint64_u *)(*(uint64_u *)v6 + (v7 << 3)), a2, v5);
            v7 = v7 + 1;
        } while (v7 < *(uint32_u *)v4);
    }
    v8 = *(ptr_u *)(v2 + 8);
    local_58 = 0xffffffff;
    v9 = *(uint32_u *)v4;
    sub_143159c00(v8, v8 + (v9 << 3), v9, local_4c);
    v10 = *(uint32_u *)local_4c;
    v11 = (uint64_t)(uint32_t)v10 << 4;
    v12 = a1 + v11;
    v13 = v12 + 4;
    if (*(uint32_u *)v13 == 0) {
        v14 = 0.0f;
    } else {
        v15 = *(ptr_u *)(v12 + 8);
        v16 = 0;
        v17 = 0;
        for (;;) {
            v18 = *(ptr_u *)(v15 + (v16 << 3));
            if (*(uint64_u *)(v18 + ((uint64_t)(uint32_t)v10 << 3) + 2168) != 0) break;
            v17 = v17 + *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v10 << 2) + 2344);
            v16 = v16 + 1;
            if (v16 >= *(uint32_u *)v13) {
                v16 = 0;
                break;
            }
        }
        local_58 = (uint32_t)local_58 + (uint32_t)v16;
        v14 = (float)(int64_t)(uint64_t)v17;
    }
    if (*(uint8_t *)&g_148004474 == 0) {
        v19 = 0.0f;
    } else {
        v19 = 6.0f;
    }
    v20 = (uint64_t)(uint32_t)v10 << 2;
    v21 = *(uint32_u *)(g_1463cdb18 + v20);
    v22 = f32_to_i64_trunc(f32_round_ceil(v14 / v19));
    local_50 = v22 > v21 ? v22 : v21;
    if (*(uint32_u *)v13 == 0) {
        return;
    }
    v23 = (uint64_t)a1 + 1232 + v11;
    *(uint64_u *)&local_4c[4] = v10;
    v24 = a1 + (uint64_t)(uint32_t)v10 * 104;
    v25 = v24 + 920;
    v26 = (uint64_t)a1 + (int64_t)v10 * 79872 + 1280;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    do {
        v30 = *(ptr_u *)(*(uint64_u *)(v12 + 8) + (v27 << 3));
        v31 = *(ptr_u *)(v30 + ((uint64_t)(uint32_t)v10 << 3) + 2168);
        if (v31 == NULL) {
            v32 = v28 + *(uint32_u *)(v30 + v20 + 2344);
            if (v32 >= local_50 || local_58 == v27 || v27 == *(uint32_u *)v13 - 1) {
                v33 = (uint64_t)a1 + v20 + 0x3c08c;
                v34 = *(uint32_u *)v33;
                *(uint32_u *)v33 = v34 + 1;
                v35 = (void *)(v26 + (int64_t)v34 * 104);
                *(ptr_u *)(v35 + 96) = (void *)sub_14023ce40;
                v36 = *(uint64_u *)&local_4c[4];
                *(ptr_u *)v35 = (void *)sub_1450f85a0;
                *(uint32_u *)(v35 + 8) = 0;
                *(uint16_u *)(v35 + 12) = 4100;
                *(ptr_u *)(v35 + 56) = v12;
                *(uint32_u *)(v35 + 64) = v29;
                *(uint32_u *)(v35 + 72) = v27;
                *(uint32_u *)(v35 + 80) = *(uint32_u *)(g_146536f50 + (v36 << 2));
                *(uint64_u *)(v35 + 88) = v5;
                *(uint8_t *)(v35 + 10) = 1;
                *(ptr_u *)(v35 + 16) = v25;
                v37 = v24 + 928;
                *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
                v38 = (void *)(v23 + 4);
                v39 = *(uint32_u *)v38;
                v40 = *(ptr_u *)(v23 + 8);
                *(uint32_u *)v38 = v39 + 1;
                *(ptr_u *)(v40 + ((uint64_t)v39 << 3)) = v35;
                v28 = 0;
                v29 = v27 + 1;
            } else {
                v28 = v32;
            }
        } else if (v31->f0x8_16 == 0) {
            v41 = (void *)(v23 + 4);
            v42 = *(uint32_u *)v41;
            v43 = *(ptr_u *)(v23 + 8);
            *(uint32_u *)v41 = v42 + 1;
            *(ptr_u *)(v43 + ((uint64_t)v42 << 3)) = v31;
        }
        v27 = v27 + 1;
    } while (v27 < *(uint32_u *)v13);
    return;
}

void sub_143159c00(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v6, v9, v11, v15, v16, v17, v18, v19, v20, v23, v26, v30, v32, v36, v37, v38, v39,
        v40, v41, v42, v45, v50, v52, v53, v54, v55, v57, v58, v60, v61, v62, v64, v67, v68, v69, v70,
        v71, v72, v73, v76, v77, v79, v80, v81, v84, v85, v86, v89, v90, v93, v94, v95, v99, v100, v101,
        v103, v104, v107, v108, v111, v112, v113, v115, v116, v118, v119, v121, v123, v126, v127, v132,
        v134, v141, v142, v145, v149, v150, v154, v155, v157, v158, v159, v163, v165, v166, v167, v168,
        v170, v173, v174;
    void *v2, *v7, *v12, *v13, *v14, *v22, *v24, *v33, *v34, *v35, *v44, *v46, *v47, *v49, *v51, *v56,
        *v59, *v63, *v65, *v66, *v74, *v75, *v78, *v82, *v83, *v87, *v88, *v91, *v92, *v96, *v97, *v98,
        *v102, *v105, *v106, *v109, *v110, *v114, *v117, *v120, *v122, *v124, *v125, *v130, *v131, *v133,
        *v137, *v138, *v139, *v140, *v146, *v147, *v148, *v153, *v156, *v160, *v161, *v162, *v164, *v169,
        *v171, *v172, *v175;
    int64_t v3, v5, v8, v10, v21, v25, v27, v28, v29, v31, v43, v48;
    int32_t v128, v129, v135, v136, v143, v144, v151, v152;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 0)) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = *(uint32_u *)a4;
                        v10 = v6;
                        do {
                            v11 = v10 << 1;
                            v8 = v11 + 2;
                            v12 = a1 + (v10 << 4);
                            v13 = *(ptr_u *)(v12 + 16);
                            v14 = *(ptr_u *)(v12 + 8);
                            v15 = v9 << 3;
                            v16 = *(uint64_u *)(v14 + v15 + 2168);
                            if (*(uint64_u *)(v13 + v15 + 2168) == 0) {
                                if (v16 != 0) {
                                    v13 = v14;
                                    v8 = v11 + 1;
                                    goto continue_b164;
                                }
                            } else if (v16 == 0) goto continue_b164;
                            v17 = v9 << 2;
                            if (*(int32_u *)(v13 + v17 + 2344) > *(int32_u *)(v14 + v17 + 2344)) {
                                v13 = v14;
                                v8 = v11 + 1;
                            }
                        continue_b164:
                            *(ptr_u *)(a1 + (v10 << 3)) = v13;
                            v10 = v8;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v18 = *(uint32_u *)a4;
                        for (;;) {
                            v19 = v18 << 3;
                            v20 = *(uint64_u *)(v7 + v19 + 2168);
                            v21 = (v8 - 1) >> 1;
                            v22 = *(ptr_u *)(a1 + (v21 << 3));
                            if (*(uint64_u *)(v22 + v19 + 2168) == 0) {
                                if (v20 != 0) goto continue_14315a489;
                            } else if (v20 == 0) break;
                            v23 = v18 << 2;
                            if (*(int32_u *)(v22 + v23 + 2344) > *(int32_u *)(v7 + v23 + 2344)) goto continue_14315a489;
                            break;
                        continue_14315a489:
                            *(ptr_u *)(a1 + (v8 << 3)) = v22;
                            if (v21 < v3) {
                                v8 = v21;
                                break;
                            }
                            v8 = v21;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v24 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v25 = (uint64_t)a2 - (uint64_t)a1;
                    v26 = v25 >> 3;
                    v27 = v26 - 1;
                    v28 = v27 >> 1;
                    if (v28 < 1) {
                        v29 = 0;
                    } else {
                        v30 = *(uint32_u *)a4;
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v29 = v32 + 2;
                            v33 = a1 + (v31 << 4);
                            v34 = *(ptr_u *)(v33 + 8);
                            v35 = *(ptr_u *)(v33 + 16);
                            v36 = v30 << 3;
                            v37 = *(uint64_u *)(v34 + v36 + 2168);
                            if (*(uint64_u *)(v35 + v36 + 2168) == 0) {
                                if (v37 != 0) {
                                    v35 = v34;
                                    v29 = v32 + 1;
                                    goto continue_b187;
                                }
                            } else if (v37 == 0) goto continue_b187;
                            v38 = v30 << 2;
                            if (*(int32_u *)(v35 + v38 + 2344) > *(int32_u *)(v34 + v38 + 2344)) {
                                v35 = v34;
                                v29 = v32 + 1;
                            }
                        continue_b187:
                            *(ptr_u *)(a1 + (v31 << 3)) = v35;
                            v31 = v29;
                        } while (v31 < v28);
                    }
                    if (((uint8_t)v25 & 8) == 0 && v29 == v28) {
                        *(uint64_u *)(a1 + (v28 << 3)) = *(uint64_u *)(a1 + (v26 << 3) - 8);
                        v29 = v27;
                    }
                    if (v29 < 1) goto continue_b202;
                    v39 = *(uint32_u *)a4;
                    for (;;) {
                        v40 = v29 - 1;
                        v41 = v39 << 3;
                        v42 = *(uint64_u *)(v24 + v41 + 2168);
                        v43 = v40 >> 1;
                        v44 = *(ptr_u *)(a1 + (v43 << 3));
                        if (*(uint64_u *)(v44 + v41 + 2168) == 0) {
                            if (v42 != 0) goto continue_14315a59d;
                        } else if (v42 == 0) break;
                        v45 = v39 << 2;
                        if (*(int32_u *)(v44 + v45 + 2344) <= *(int32_u *)(v24 + v45 + 2344)) break;
                    continue_14315a59d:
                        *(ptr_u *)(a1 + (v29 << 3)) = v44;
                        if (v40 <= 1) {
                            v29 = 0;
                            break;
                        }
                        v29 = v43;
                    }
                continue_b202:
                    *(ptr_u *)(a1 + (v29 << 3)) = v24;
                    if (v25 <= 8) {
                        return;
                    }
                }
            }
            v46 = a1 + (v3 << 3);
            v47 = a2 - 8;
            v48 = (int64_t)((uint64_t)v47 - (uint64_t)a1) >> 3;
            if (v48 < 41) {
                v49 = *(ptr_u *)a1;
                v50 = *(uint32_u *)a4;
                v51 = *(ptr_u *)v46;
                v52 = v50 << 3;
                v53 = *(uint64_u *)(v51 + v52 + 2168);
                v54 = *(uint64_u *)(v49 + v52 + 2168);
                if (v53 == 0) {
                    if (v54 != 0) goto L_143159d12;
                } else if (v54 == 0) goto L_b18;
                v55 = v50 << 2;
                if (*(int32_u *)(v51 + v55 + 2344) > *(int32_u *)(v49 + v55 + 2344)) {
                L_143159d12:
                    *(ptr_u *)v46 = v49;
                    *(ptr_u *)a1 = v51;
                    v51 = *(ptr_u *)v46;
                    v53 = *(uint64_u *)(v51 + v52 + 2168);
                }
            L_b18:
                v56 = *(ptr_u *)v47;
                v57 = (uint64_t)v56 + v52 + 2168;
                if (*(uint64_u *)v57 == 0) {
                    if (v53 != 0) goto L_143159d96;
                } else if (v53 == 0) goto L_b83;
                v58 = v50 << 2;
                if (*(int32_u *)(v56 + v58 + 2344) <= *(int32_u *)(v51 + v58 + 2344)) goto L_b83;
            L_143159d96:
                *(ptr_u *)v47 = v51;
                *(ptr_u *)v46 = v56;
                v59 = *(ptr_u *)a1;
                v60 = *(uint64_u *)(v59 + v52 + 2168);
                if (*(uint64_u *)v57 == 0) {
                    if (v60 != 0) goto L_143159eaf;
                } else if (v60 == 0) goto L_b83;
                v61 = v50 << 2;
                if (*(int32_u *)(v56 + v61 + 2344) <= *(int32_u *)(v59 + v61 + 2344)) goto L_b83;
            L_143159eaf:
                *(ptr_u *)v46 = v59;
                *(ptr_u *)a1 = v56;
            } else {
                v63 = *(ptr_u *)a1;
                v62 = v48 + 1;
                v64 = v62 & 0xfffffffffffffff8;
                v65 = a1 + v64;
                v66 = *(ptr_u *)v65;
                v50 = *(uint32_u *)a4;
                v67 = v62 >> 3;
                v68 = v50 << 3;
                v69 = *(uint64_u *)(v66 + v68 + 2168);
                v70 = *(uint64_u *)(v63 + v68 + 2168);
                if (v69 == 0) {
                    if (v70 != 0) goto L_143159ccb;
                } else if (v70 == 0) goto L_b13;
                v71 = v50 << 2;
                if (*(int32_u *)(v66 + v71 + 2344) > *(int32_u *)(v63 + v71 + 2344)) {
                L_143159ccb:
                    *(ptr_u *)v65 = v63;
                    *(ptr_u *)a1 = v66;
                    v66 = *(ptr_u *)v65;
                    v69 = *(uint64_u *)(v66 + v68 + 2168);
                }
            L_b13:
                v72 = v67 << 1;
                v73 = v67 << 4;
                v74 = a1 + v73;
                v75 = *(ptr_u *)v74;
                v76 = (uint64_t)v75 + v68 + 2168;
                if (__builtin_expect(!!(*(uint64_u *)v76 == 0), 1)) {
                    if (v69 != 0) goto L_143159d56;
                } else if (v69 == 0) goto L_143159df0;
                v77 = v50 << 2;
                if (*(int32_u *)(v75 + v77 + 2344) > *(int32_u *)(v66 + v77 + 2344)) {
                L_143159d56:
                    *(ptr_u *)v74 = v66;
                    *(ptr_u *)v65 = v75;
                    v78 = *(ptr_u *)a1;
                    v79 = *(uint64_u *)(v78 + v68 + 2168);
                    if (*(uint64_u *)v76 == 0) {
                        if (v79 != 0) goto L_143159ddb;
                    } else if (v79 == 0) goto L_143159df0;
                    v80 = v50 << 2;
                    if (*(int32_u *)(v75 + v80 + 2344) <= *(int32_u *)(v78 + v80 + 2344)) goto L_143159df0;
                L_143159ddb:
                    *(ptr_u *)a1 = v75;
                    *(ptr_u *)v65 = v78;
                }
            L_143159df0:
                v81 = -v67;
                v82 = *(ptr_u *)(v46 - v64);
                v83 = *(ptr_u *)v46;
                v84 = *(uint64_u *)(v83 + v68 + 2168);
                v85 = *(uint64_u *)(v82 + v68 + 2168);
                if (v84 == 0) {
                    if (v85 != 0) goto L_143159e2d;
                } else if (v85 == 0) goto L_b39;
                v86 = v50 << 2;
                if (*(int32_u *)(v83 + v86 + 2344) > *(int32_u *)(v82 + v86 + 2344)) {
                L_143159e2d:
                    *(ptr_u *)v46 = v82;
                    *(ptr_u *)(v46 + (v81 << 3)) = v83;
                    v83 = *(ptr_u *)v46;
                    v84 = *(uint64_u *)(v83 + v68 + 2168);
                }
            L_b39:
                v87 = v46 + v64;
                v88 = *(ptr_u *)v87;
                v89 = (uint64_t)v88 + v68 + 2168;
                if (*(uint64_u *)v89 == 0) {
                    if (v84 != 0) goto L_143159e6f;
                } else if (v84 == 0) goto L_143159ee2;
                v90 = v50 << 2;
                if (*(int32_u *)(v88 + v90 + 2344) > *(int32_u *)(v83 + v90 + 2344)) {
                L_143159e6f:
                    *(ptr_u *)v87 = v83;
                    *(ptr_u *)v46 = v88;
                    v91 = v46 + (v81 << 3);
                    v92 = *(ptr_u *)v91;
                    v93 = *(uint64_u *)(v92 + v68 + 2168);
                    if (*(uint64_u *)v89 == 0) {
                        if (v93 != 0) goto L_143159ed1;
                    } else if (v93 == 0) goto L_143159ee2;
                    v94 = v50 << 2;
                    if (*(int32_u *)(v88 + v94 + 2344) <= *(int32_u *)(v92 + v94 + 2344)) goto L_143159ee2;
                L_143159ed1:
                    *(ptr_u *)v46 = v92;
                    *(ptr_u *)v91 = v88;
                }
            L_143159ee2:
                v95 = -v72;
                v96 = *(ptr_u *)(v47 - v73);
                v97 = v47 + (v81 << 3);
                v98 = *(ptr_u *)v97;
                v99 = *(uint64_u *)(v98 + v68 + 2168);
                v100 = *(uint64_u *)(v96 + v68 + 2168);
                if (__builtin_expect(!!(v99 == 0), 1)) {
                    if (v100 != 0) goto L_143159f20;
                } else if (v100 == 0) goto L_b57;
                v101 = v50 << 2;
                if (*(int32_u *)(v98 + v101 + 2344) > *(int32_u *)(v96 + v101 + 2344)) {
                L_143159f20:
                    *(ptr_u *)v97 = v96;
                    *(ptr_u *)(v47 + (v95 << 3)) = v98;
                    v98 = *(ptr_u *)v97;
                    v99 = *(uint64_u *)(v98 + v68 + 2168);
                }
            L_b57:
                v102 = *(ptr_u *)v47;
                v103 = (uint64_t)v102 + v68 + 2168;
                if (*(uint64_u *)v103 == 0) {
                    if (v99 != 0) goto L_143159f60;
                } else if (v99 == 0) goto L_143159fa4;
                v104 = v50 << 2;
                if (*(int32_u *)(v102 + v104 + 2344) > *(int32_u *)(v98 + v104 + 2344)) {
                L_143159f60:
                    *(ptr_u *)v47 = v98;
                    *(ptr_u *)v97 = v102;
                    v105 = v47 + (v95 << 3);
                    v106 = *(ptr_u *)v105;
                    v107 = *(uint64_u *)(v106 + v68 + 2168);
                    if (*(uint64_u *)v103 == 0) {
                        if (v107 != 0) goto L_143159f9c;
                    } else if (v107 == 0) goto L_143159fa4;
                    v108 = v50 << 2;
                    if (*(int32_u *)(v102 + v108 + 2344) <= *(int32_u *)(v106 + v108 + 2344)) goto L_143159fa4;
                L_143159f9c:
                    *(ptr_u *)v97 = v106;
                    *(ptr_u *)v105 = v102;
                }
            L_143159fa4:
                v109 = *(ptr_u *)v65;
                v110 = *(ptr_u *)v46;
                v111 = *(uint64_u *)(v110 + v68 + 2168);
                v112 = *(uint64_u *)(v109 + v68 + 2168);
                if (v111 == 0) {
                    if (v112 != 0) goto L_143159fde;
                } else if (v112 == 0) goto L_b72;
                v113 = v50 << 2;
                if (*(int32_u *)(v110 + v113 + 2344) > *(int32_u *)(v109 + v113 + 2344)) {
                L_143159fde:
                    *(ptr_u *)v46 = v109;
                    *(ptr_u *)v65 = v110;
                    v110 = *(ptr_u *)v46;
                    v111 = *(uint64_u *)(v110 + v68 + 2168);
                }
            L_b72:
                v114 = *(ptr_u *)v97;
                v115 = (uint64_t)v114 + v68 + 2168;
                if (*(uint64_u *)v115 == 0) {
                    if (v111 != 0) goto L_14315a01d;
                } else if (v111 == 0) goto L_b83;
                v116 = v50 << 2;
                if (*(int32_u *)(v114 + v116 + 2344) <= *(int32_u *)(v110 + v116 + 2344)) goto L_b83;
            L_14315a01d:
                *(ptr_u *)v97 = v110;
                *(ptr_u *)v46 = v114;
                v117 = *(ptr_u *)v65;
                v118 = *(uint64_u *)(v117 + v68 + 2168);
                if (*(uint64_u *)v115 == 0) {
                    if (v118 != 0) goto L_14315a059;
                } else if (v118 == 0) goto L_b83;
                v119 = v50 << 2;
                if (*(int32_u *)(v114 + v119 + 2344) <= *(int32_u *)(v117 + v119 + 2344)) goto L_b83;
            L_14315a059:
                *(ptr_u *)v46 = v117;
                *(ptr_u *)v65 = v114;
            }
        L_b83:
            v120 = *(ptr_u *)v46;
            v121 = v50 << 3;
            v122 = v46;
            v123 = *(uint64_u *)(v120 + v121 + 2168);
            for (;;) {
                v124 = v122 - 8;
                v125 = *(ptr_u *)v124;
                v126 = *(uint64_u *)(v125 + v121 + 2168);
                if (v126 == 0) {
                    if (v123 != 0) break;
                } else if (v123 == 0) break;
                v127 = v50 << 2;
                v128 = *(uint32_u *)(v125 + v127 + 2344);
                v129 = *(uint32_u *)(v120 + v127 + 2344);
                if (v128 > v129 || v129 > v128) break;
                if ((uint64_t)v124 <= (uint64_t)a1) {
                    v122 = v124;
                    break;
                }
                v122 = v124;
                v123 = v126;
                v120 = v125;
            }
            v130 = v46 + 8;
            if ((uint64_t)v130 < (uint64_t)a2) {
                v131 = *(ptr_u *)v122;
                v132 = *(uint64_u *)(v131 + v121 + 2168);
                do {
                    v133 = *(ptr_u *)v130;
                    if (*(uint64_u *)(v133 + v121 + 2168) == 0) {
                        if (v132 != 0) break;
                    } else if (v132 == 0) break;
                    v134 = v50 << 2;
                    v135 = *(uint32_u *)(v133 + v134 + 2344);
                    v136 = *(uint32_u *)(v131 + v134 + 2344);
                    if (v135 > v136 || v136 > v135) break;
                    v130 = v130 + 8;
                } while ((uint64_t)v130 < (uint64_t)a2);
            }
            v137 = v130;
            v138 = v122;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v130 < (uint64_t)a2), 0)) {
                    v139 = *(ptr_u *)v122;
                    v140 = *(ptr_u *)v130;
                    v141 = *(uint64_u *)(v140 + v121 + 2168);
                    if (*(uint64_u *)(v139 + v121 + 2168) == 0) {
                        if (v141 != 0) {
                            v130 = v130 + 8;
                            continue;
                        }
                    } else if (v141 == 0) goto L_14315a16a;
                    v142 = v50 << 2;
                    v143 = *(uint32_u *)(v139 + v142 + 2344);
                    v144 = *(uint32_u *)(v140 + v142 + 2344);
                    if (v143 <= v144) {
                        if (v144 > v143) goto L_14315a16a;
                        if (v130 == v137) {
                            v137 = v137 + 8;
                            v130 = v130 + 8;
                            continue;
                        }
                        *(ptr_u *)v137 = v140;
                        v145 = *(uint64_u *)v137;
                        *(uint64_u *)v130 = v145;
                        v137 = v137 + 8;
                    }
                    v130 = v130 + 8;
                    continue;
                }
            L_14315a16a:
                if ((uint64_t)v138 <= (uint64_t)a1) {
                    v146 = v138;
                } else {
                    do {
                        v147 = *(ptr_u *)v122;
                        v146 = v138 - 8;
                        v148 = *(ptr_u *)v146;
                        v149 = *(uint64_u *)(v147 + v121 + 2168);
                        if (*(uint64_u *)(v148 + v121 + 2168) == 0) {
                            if (v149 != 0) goto continue_b120;
                        } else if (v149 == 0) {
                            v146 = v138;
                            goto L_b124;
                        }
                        v150 = v50 << 2;
                        v151 = *(uint32_u *)(v148 + v150 + 2344);
                        v152 = *(uint32_u *)(v147 + v150 + 2344);
                        if (v151 <= v152) {
                            if (v152 > v151) {
                                v146 = v138;
                                goto L_b124;
                            }
                            v153 = v122 - 8;
                            if (v138 == v122) {
                                v122 = v153;
                            } else {
                                v154 = *(uint64_u *)v153;
                                *(ptr_u *)v153 = v148;
                                *(uint64_u *)v146 = v154;
                                v122 = v153;
                            }
                        }
                    continue_b120:
                        v138 = v146;
                    } while ((uint64_t)v138 > (uint64_t)a1);
                }
            L_b124:
                if (v130 == a2 && v146 == a1) break;
                if (v146 == a1) {
                    v155 = *(uint64_u *)v122;
                    if (v137 != v130) {
                        *(uint64_u *)v122 = *(uint64_u *)v137;
                        *(uint64_u *)v137 = v155;
                        v155 = *(uint64_u *)v122;
                    }
                    *(uint64_u *)v122 = *(uint64_u *)v130;
                    *(uint64_u *)v130 = v155;
                    v130 = v130 + 8;
                    v122 = v122 + 8;
                    v137 = v137 + 8;
                    v138 = v146;
                } else {
                    v138 = v146 - 8;
                    if (v130 == a2) {
                        v156 = v122 - 8;
                        v157 = *(uint64_u *)v156;
                        if (v146 != v122) {
                            v158 = *(uint64_u *)v138;
                            *(uint64_u *)v138 = v157;
                            *(uint64_u *)v156 = v158;
                            v157 = v158;
                        }
                        v137 = v137 - 8;
                        *(uint64_u *)v137 = v157;
                        *(uint64_u *)v156 = *(uint64_u *)v137;
                        v122 = v156;
                    } else {
                        v159 = *(uint64_u *)v130;
                        *(uint64_u *)v130 = *(uint64_u *)v138;
                        *(uint64_u *)v138 = v159;
                        v130 = v130 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v122 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v137))) {
                sub_143159c00(a1, v122, a3, a4);
                v2 = a2;
                a1 = v137;
            } else {
                sub_143159c00(v137, a2, a3, a4);
                v2 = v122;
                a2 = v122;
                v137 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v137;
    }
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    v160 = a1 + 8;
    if (v160 == a2) {
        return;
    }
    v161 = a1;
    do {
        v162 = *(ptr_u *)a1;
        v163 = *(uint32_u *)a4;
        v164 = *(ptr_u *)(v161 + 8);
        v165 = v163 << 3;
        v166 = *(uint64_u *)(v162 + v165 + 2168);
        v167 = (uint64_t)v164 + v165 + 2168;
        v168 = *(uint64_u *)v167;
        if (__builtin_expect(!!(v168 == 0), 1)) {
            if (__builtin_expect(!!(v166 != 0), 0)) {
                sub_140301860(a1, v160, v161 + 16);
                v169 = a1;
                goto continue_b153;
            }
        } else if (v166 == 0) {
            v169 = v160;
            goto L_b150;
        }
        v170 = v163 << 2;
        if (*(int32_u *)(v164 + v170 + 2344) > *(int32_u *)(v162 + v170 + 2344)) {
            sub_140301860(a1, v160, v161 + 16);
            v169 = a1;
            goto continue_b153;
        }
        v169 = v160;
        for (;;) {
        L_b150:
            v171 = v169 - 8;
            v172 = *(ptr_u *)v171;
            v173 = *(uint64_u *)(v172 + v165 + 2168);
            if (v168 == 0) {
                if (__builtin_expect(!!(v173 != 0), 0)) {
                    *(ptr_u *)v169 = v172;
                    v169 = v171;
                    v168 = *(uint64_u *)v167;
                    continue;
                }
            } else if (v173 == 0) break;
            v174 = v163 << 2;
            if (*(int32_u *)(v164 + v174 + 2344) <= *(int32_u *)(v172 + v174 + 2344)) break;
            *(ptr_u *)v169 = v172;
            v169 = v171;
            v168 = *(uint64_u *)v167;
        }
    continue_b153:
        v175 = v160 + 8;
        *(ptr_u *)v169 = v164;
        v161 = v160;
        v160 = v175;
    } while (v160 != a2);
    return;
}

void sub_14315a5d0(void *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v6, v7, v9, v14, v15, v18, v19, v21, v27, v29, v30, v34;
    struct s_14315a5d0_32 *v4, *v23;
    void *v5, *v10, *v11, *v12, *v16, *v17, *v24, *v26, *v32;
    int32_t v8, v22, v31;
    uint32_t v13, v33;
    uint8_t v20, v25;
    struct s_14315a5d0_33 *v28;

    v1 = a3;
    v2 = v1 << 3;
    v3 = (uint64_t)a2 + v2 + 2168;
    v4 = *(ptr_u *)v3;
    v5 = a2 + (v1 << 5);
    if (v4 == NULL) {
        if (*(uint32_u *)(v5 + 2228) == 0) {
            v4 = NULL;
        } else {
            v6 = v1 << 2;
            v7 = (uint64_t)a1 + v6 + 0x3c08c;
            v8 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v8 + 1;
            v9 = (int64_t)v8 * 104 + (v1 * 0x13800 + (uint64_t)a1);
            v4 = (struct s_14315a5d0_32 *)(v9 + 1280);
            *(ptr_u *)v3 = v4;
            *(ptr_u *)(v9 + 1376) = (void *)sub_1450f90d0;
            *(ptr_u *)v4 = (void *)sub_1450f85a0;
            *(uint32_u *)(v9 + 1288) = 0;
            *(uint16_u *)(v9 + 1292) = 4100;
            *(ptr_u *)(v9 + 1336) = a2;
            *(uint32_u *)(v9 + 1344) = *(uint32_u *)(g_146536f50 + v6);
            *(uint64_u *)(v9 + 1352) = a4;
            *(uint8_t *)(v9 + 1290) = 1;
            v10 = a1 + v1 * 104;
            *(ptr_u *)(v9 + 1296) = v10 + 920;
            v11 = v10 + 928;
            *(uint16_u *)v11 = *(uint16_u *)v11 + 1;
        }
    }
    v12 = v5 + 2228;
    v13 = *(uint32_u *)v12;
    if (__builtin_expect(!!(v13 == 0), 1)) {
        return;
    }
    v14 = (uint64_t)a1 + v1 * 1664 + 0x3ad00;
    v15 = (uint64_t)a1 + v1 * 0x13800 + 1280;
    v16 = a1 + v1 * 104;
    v17 = v16 + 920;
    v18 = v13;
    v19 = 0;
    v20 = v4->f0xa_8;
    do {
        if (v19 < (uint32_t)v18 - 1 && v20 == 4) {
            v21 = (uint64_t)a1 + (v1 << 2) + 0x3c080;
            v22 = *(uint32_u *)v21;
            *(uint32_u *)v21 = v22 + 1;
            v23 = (struct s_14315a5d0_32 *)(v14 + (int64_t)v22 * 104);
            *(ptr_u *)((void *)v23 + 96) = (void *)sub_140004870;
            *(ptr_u *)v23 = (void *)sub_1450f85a0;
            v24 = (void *)v23 + 8;
            *(uint32_u *)v24 = 0;
            *(uint16_u *)((void *)v23 + 12) = 258;
            v25 = v4->f0xa_8;
            v4->f0xa_8 = v25 + 1;
            *(ptr_u *)((void *)v4 + ((uint64_t)v25 << 3) + 16) = v23;
            *(uint16_u *)v24 = 1;
            v4 = v23;
        }
        v26 = *(ptr_u *)(*(uint64_u *)(v5 + 2232) + (v19 << 3));
        v27 = (uint64_t)v26 + v2 + 2168;
        v28 = *(ptr_u *)v27;
        if (__builtin_expect(!!(v28 == NULL), 1)) {
            v29 = v1 << 2;
            v30 = (uint64_t)a1 + v29 + 0x3c08c;
            v31 = *(uint32_u *)v30;
            *(uint32_u *)v30 = v31 + 1;
            v28 = (struct s_14315a5d0_33 *)(v15 + (int64_t)v31 * 104);
            *(ptr_u *)v27 = v28;
            *(ptr_u *)((void *)v28 + 96) = (void *)sub_1450f90d0;
            *(ptr_u *)v28 = (void *)sub_1450f85a0;
            *(uint32_u *)&v28->f0x8_16 = 0;
            *(uint16_u *)((void *)v28 + 12) = 4100;
            *(ptr_u *)((void *)v28 + 56) = v26;
            *(uint32_u *)((void *)v28 + 64) = *(uint32_u *)(g_146536f50 + v29);
            *(uint64_u *)((void *)v28 + 72) = a4;
            *(uint8_t *)((void *)v28 + 10) = 1;
            *(ptr_u *)((void *)v28 + 16) = v17;
            v32 = v16 + 928;
            *(uint16_u *)v32 = *(uint16_u *)v32 + 1;
            v33 = 0;
        } else {
            v33 = v28->f0x8_16;
        }
        v34 = v4->f0xa_8;
        v19 = v19 + 1;
        v20 = v34 + 1;
        v4->f0xa_8 = v20;
        *(ptr_u *)((void *)v4 + (v34 << 3) + 16) = v28;
        v28->f0x8_16 = v33 + 1;
        v18 = *(uint32_u *)v12;
    } while (v19 < v18);
    return;
}
