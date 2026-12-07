#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/scene/scene_1401e5630.h"
#include "americas/src/sub_story/game/physics/physics_1401e6890.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/control/control_140d25920.h"
#include "americas/src/sub_story/game/network/network_1412333c0.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/task/ai_141a88c70.h"
#include "americas/src/sub_story/game/audio/audio_141febe30.h"
#include "americas/src/sub_story/game/physics/physics_142c8c4b0.h"
#include "americas/src/sub_story/game/task/ai_142cbd780.h"
#include "americas/src/sub_story/game/script/script_142f75220.h"
#include "americas/src/sub_story/game/network/network_142f77e70.h"
#include "americas/src/sub_story/game/camera/camera_142f7c7c0.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145372710.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142fe8fb0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint32_t v1, v3, v5, v20, v37, v40, v41, v42, v43, v44, v45, v46, v48, v50;
    uint64_t v2, v7, v9, v15, v23, v29;
    bool v4, v47, v52, v56;
    void *v6, *v21, *v38, *v39;
    v256_t v8, v10, v11, v12, v16, v17, v18, v19, v24, v25, v27, v32, v33, v35;
    uint128_t v13, v14, v22, v26, v28, v30, v31, v34;
    struct s_142fe8fb0_36 *v36;
    int64_t v49, v51, v53, v54, v55;
    uint64_t local_60;

    *(uint32_u *)&g_147f00b90 = *(uint32_u *)&g_14abbef40;
    v1 = *(uint32_u *)&g_147f00b58;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_147f00b58, v1, v1 + 1);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_149e24c9c;
            v6 = *(ptr_u *)&g_147f00b88;
            if (v5 == 0) {
                v7 = 0;
            } else {
                v8 = concat256_128(ymm3h, a4);
                v9 = ((uint64_t)v5 + 3) >> 2 << 5;
                v10 = zext256_64((uint64_t)v5 - 1);
                v11 = zext256_64(*(uint64_u *)&g_149e24ca0);
                v12 = xor256(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v13 = u128(0x1, 0x0);
                v14 = u128(0x3, 0x2);
                v15 = 0;
                do {
                    v16 = concat256_128(v14, v13);
                    v17 = v_add64x4(v16, v256(0x4, 0x4, 0x4, 0x4));
                    v18 = v_add64x4(v_shuffle64x4(v11, v11, 0, 0, 0, 0), v_shl64x4(v16, 6));
                    v19 = xor256(v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12), v_eq32x8(v8, v8));
                    __unknown("unlifted vpmaskmovq mem=rw",   v6,   v15,   trunc128_256(v19),   trunc128_256(v18),   extract128_256(v19, 128),   extract128_256(v18, 128));
                    v15 = v15 + 32;
                    v13 = trunc128_256(v17);
                    v14 = extract128_256(v17, 128);
                } while (v9 != v15);
                v7 = v5;
            }
            sub_142fe92f0(v6, v6 + (v7 << 3), v7);
            v20 = *(uint32_u *)&g_149e24c9c;
            if (v20 != 0) {
                v21 = *(ptr_u *)&g_147f00b88;
                v22 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                v23 = ((uint64_t)v20 + 3) & 0xfffffffffffffffc;
                v24 = zext256_64((uint64_t)v20 - 1);
                v25 = v_shuffle64x4(v24, v24, 0, 0, 0, 0);
                v26 = trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000);
                v27 = xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v28 = u128(0x1, 0x0);
                v29 = 0;
                v30 = u128(0x3, 0x2);
                do {
                    v31 = v_sgt64x2(v28 ^ u128(0x8000000000000000, 0x8000000000000000), v26);
                    if (((uint8_t)~(uint32_t)v31 & 1) != 0) {
                        *(uint32_u *)(*(uint64_u *)(v21 + (v29 << 3)) + 56) = v29;
                    }
                    if (__builtin_expect(!!(((uint8_t)((v_shuffle32x4(v31, v31, 2, 2, 2, 2) ^ v22) >> 32) & 1) != 0), 0)) {
                        *(uint32_u *)(*(uint64_u *)(v21 + (v29 << 3) + 8) + 56) = v29 + 1;
                    }
                    v32 = concat256_128(v30, v28);
                    v33 = v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
                    v34 = extract64_256(v33, 128);
                    if (((uint8_t)((v_shuffle64x2(v34, v34, 0, 0) ^ v22) >> 64) & 1) != 0) {
                        *(uint32_u *)(*(uint64_u *)(v21 + (v29 << 3) + 16) + 56) = v29 + 2;
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v33, 128), extract128_256(v33, 128), 2, 2, 2, 2) ^ v22) >> 96) & 1) != 0) {
                        *(uint32_u *)(*(uint64_u *)(v21 + (v29 << 3) + 24) + 56) = v29 + 3;
                    }
                    v29 = v29 + 4;
                    v35 = v_add64x4(v32, v256(0x4, 0x4, 0x4, 0x4));
                    v28 = trunc128_256(v35);
                    v30 = extract128_256(v35, 128);
                } while (v23 != v29);
            }
            v36 = *(ptr_u *)&g_1499aaee8;
            *(uint32_u *)&g_147f00b94 = 0;
            v37 = v36->f0xc_32;
            if (v37 == 0) {
                sub_140323580(&g_147f00b58); return;
            }
            v38 = (void *)v36->f0x0_64;
            v39 = (void *)v36->f0x28_64;
            v40 = v36->f0x30_32;
            v41 = 0;
            v42 = 0;
            do {
                v43 = v41 & 0x1ffff;
                if ((((~*(uint32_u *)(v39 + ((uint64_t)v43 << 2)) & v40) != 0) | (v38 == NULL)) == 0 && (*(uint8_t *)(v38 + v43 * v36->f0x8_32 + 18) & 2) == 0) {
                    v44 = v42 + 1;
                    *(uint32_u *)&g_147f00b94 = v44;
                    v42 = v44;
                }
                v45 = v41 + 1;
                v41 = v45;
            } while (v37 != v41);
            sub_140323580(&g_147f00b58); return;
        }
        v46 = atomic_cas32((uint64_t)&g_147f00b58, v1, v1 + 256);
        v47 = v1 == v46;
        if (v1 != v46) {
            v1 = v47 ? v2 : (uint64_t)v46;
            continue;
        }
        v48 = ((uint32_t)*(uint64_u *)&g_147f00b60 >> 7) & 0xffffff;
        v49 = *(uint64_u *)&g_147f00b60;
        v50 = v48;
        while (v50 != 0) {
            if (__builtin_expect(!!(v49 < 4294967296), 0)) {
                pause();
                v49 = *(uint64_u *)&g_147f00b60;
            } else {
                v51 = atomic_cas64((uint64_t)&g_147f00b60, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                v52 = v49 == v51;
                v53 = v52 ? v49 : v51;
                if (v49 == v53) goto L_b16;
                v49 = v53;
            }
            v50 = v50 - 1;
        }
        v54 = *(uint64_u *)&g_147f00b60;
        do {
            local_60 = v54;
            for (; v54 <= 4294967295; v54 = local_60, a4 = __clobbered_xmm3, ymm3h = __clobbered_ymm3h) {
                if ((uint8_t)sub_140006180(&g_147f00b60, 1, &local_60) != 0) {
                    a4 = __clobbered_xmm3;
                    ymm3h = __clobbered_ymm3h;
                    goto L_b16;
                }
            }
            v55 = atomic_cas64((uint64_t)&g_147f00b60, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
            v56 = v54 == v55;
            v54 = v56 ? v54 : v55;
        } while (local_60 != (uint64_t)v54);
    L_b16:
        v1 = v2;
    }
}

void sub_142fe92f0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v10, v13, v22, v27, v33, v52, v53, v56, v60, v69, v84, v118, v124, v125, v127,
        v128, v129;
    void *v2, *v38, *v39, *v47, *v54, *v61, *v71, *v74, *v79, *v82, *v86, *v93, *v106, *v109, *v112, *v113,
        *v114, *v119, *v123, *v126, *v130, *v131, *v134, *v139;
    int64_t v3, v5, v8, v9, v16, v21, v23, v24, v25, v26, v30, v34, v40;
    struct s_142fe92f0_47 *v7;
    struct s_142fe92f0_48 *v11, *v14;
    float v12, v15, v18, v19, v29, v32, v36, v37, v42, v44, v46, v49, v51, v57, v59, v63, v65, v67, v70,
        v73, v76, v78, v81, v85, v88, v90, v92, v95, v97, v99, v101, v103, v105, v107, v108, v110, v111,
        v115, v117, v121, v122, v133, v135, v137, v138;
    struct s_142fe92f0_49 *v17;
    struct s_142fe92f0_32 *v20, *v41, *v43, *v45, *v48, *v50, *v55, *v58, *v62, *v66, *v89, *v91, *v116,
        *v120, *v132, *v136;
    struct s_142fe92f0_50 *v28, *v31;
    struct s_142fe92f0_51 *v35;
    struct s_142fe92f0_33 *v64;
    struct s_142fe92f0_34 *v68;
    struct s_142fe92f0_35 *v72;
    struct s_142fe92f0_36 *v75, *v77;
    struct s_142fe92f0_37 *v80;
    struct s_142fe92f0_38 *v83;
    struct s_142fe92f0_39 *v87;
    struct s_142fe92f0_40 *v94;
    struct s_142fe92f0_41 *v96;
    struct s_142fe92f0_42 *v98;
    struct s_142fe92f0_43 *v100;
    struct s_142fe92f0_44 *v102;
    struct s_142fe92f0_45 *v104;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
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
                        v9 = v6;
                        do {
                            v10 = v9 << 1;
                            v8 = v10 + 2;
                            v11 = *(ptr_u *)(a1 + (v9 << 4) + 16);
                            v12 = v11->f0x34_f32;
                            if (0.0f > v12) goto continue_b128;
                            v13 = v10 + 1;
                            v14 = *(ptr_u *)(a1 + (v13 << 3));
                            v15 = v14->f0x34_f32;
                            if (0.0f > v15 || v15 > v12) {
                                v11 = v14;
                                v8 = v13;
                            }
                        continue_b128:
                            *(ptr_u *)(a1 + (v9 << 3)) = v11;
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v16 = (v8 - 1) >> 1;
                            v17 = *(ptr_u *)(a1 + (v16 << 3));
                            v18 = v17->f0x34_f32;
                            if (0.0f > v18) break;
                            v19 = v7->f0x34_f32;
                            if (!(0.0f > v19) && !(v19 > v18)) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v17;
                            if (v16 < v3) {
                                v8 = v16;
                                goto continue_b134;
                            }
                            v8 = v16;
                        }
                    }
                continue_b134:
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
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v20 = *(ptr_u *)a2;
                    v21 = (uint64_t)a2 - (uint64_t)a1;
                    v22 = v21 >> 3;
                    v23 = v22 - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = v26 << 1;
                            v25 = v27 + 2;
                            v28 = *(ptr_u *)(a1 + (v26 << 4) + 16);
                            v29 = v28->f0x34_f32;
                            if (0.0f > v29) goto continue_b148;
                            v30 = v27 + 1;
                            v31 = *(ptr_u *)(a1 + (v30 << 3));
                            v32 = v31->f0x34_f32;
                            if (__builtin_expect(!!(0.0f > v32 || v32 > v29), 0)) {
                                v28 = v31;
                                v25 = v30;
                            }
                        continue_b148:
                            *(ptr_u *)(a1 + (v26 << 3)) = v28;
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v21 & 8) == 0 && v25 == v24) {
                        *(uint64_u *)(a1 + (v24 << 3)) = *(uint64_u *)(a1 + (v22 << 3) - 8);
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b160;
                    for (;;) {
                        v33 = v25 - 1;
                        v34 = v33 >> 1;
                        v35 = *(ptr_u *)(a1 + (v34 << 3));
                        v36 = v35->f0x34_f32;
                        if (0.0f > v36) break;
                        v37 = v20->f0x34_f32;
                        if (!(0.0f > v37) && !(v37 > v36)) break;
                        *(ptr_u *)(a1 + (v25 << 3)) = v35;
                        if (v33 <= 1) {
                            v25 = 0;
                            break;
                        }
                        v25 = v34;
                    }
                continue_b160:
                    *(ptr_u *)(a1 + (v25 << 3)) = v20;
                    if (v21 <= 8) {
                        return;
                    }
                }
            }
            v38 = a2 - 8;
            v39 = a1 + (v3 << 3);
            v40 = (int64_t)((uint64_t)v38 - (uint64_t)a1) >> 3;
            if (v40 < 41) {
                v41 = *(ptr_u *)v39;
                v42 = v41->f0x34_f32;
                if (!(0.0f > v42)) {
                    v43 = *(ptr_u *)a1;
                    v44 = v43->f0x34_f32;
                    if (0.0f > v44 || v44 > v42) {
                        *(ptr_u *)v39 = v43;
                        *(ptr_u *)a1 = v41;
                    }
                }
                v45 = *(ptr_u *)v38;
                v46 = v45->f0x34_f32;
                if (0.0f > v46) {
                    v47 = v39;
                } else {
                    v48 = *(ptr_u *)v39;
                    v49 = v48->f0x34_f32;
                    if (0.0f > v49 || v49 > v46) {
                        *(ptr_u *)v38 = v48;
                        *(ptr_u *)v39 = v45;
                        v50 = *(ptr_u *)a1;
                        v51 = v50->f0x34_f32;
                        if (0.0f > v51 || v51 > v46) {
                            *(ptr_u *)v39 = v50;
                            *(ptr_u *)a1 = v45;
                            v47 = v39;
                        } else {
                            v47 = v39;
                        }
                    } else {
                        v47 = v39;
                    }
                }
            } else {
                v52 = v40 + 1;
                v53 = v52 & 0xfffffffffffffff8;
                v54 = a1 + v53;
                v55 = *(ptr_u *)v54;
                v56 = v52 >> 3;
                v57 = v55->f0x34_f32;
                if (!(0.0f > v57)) {
                    v58 = *(ptr_u *)a1;
                    v59 = v58->f0x34_f32;
                    if (0.0f > v59 || v59 > v57) {
                        *(ptr_u *)v54 = v58;
                        *(ptr_u *)a1 = v55;
                    }
                }
                v60 = v56 << 1;
                v61 = a1 + (v56 << 4);
                v62 = *(ptr_u *)v61;
                v63 = v62->f0x34_f32;
                if (!(0.0f > v63)) {
                    v64 = *(ptr_u *)v54;
                    v65 = v64->f0x34_f32;
                    if (0.0f > v65 || v65 > v63) {
                        *(ptr_u *)v61 = v64;
                        *(ptr_u *)v54 = v62;
                        v66 = *(ptr_u *)a1;
                        v67 = v66->f0x34_f32;
                        if (0.0f > v67 || v67 > v63) {
                            *(ptr_u *)v54 = v66;
                            *(ptr_u *)a1 = v62;
                        }
                    }
                }
                v68 = *(ptr_u *)v39;
                v69 = -v56;
                v70 = v68->f0x34_f32;
                if (!(0.0f > v70)) {
                    v71 = v39 + (v69 << 3);
                    v72 = *(ptr_u *)v71;
                    v73 = v72->f0x34_f32;
                    if (0.0f > v73 || v73 > v70) {
                        *(ptr_u *)v39 = v72;
                        *(ptr_u *)v71 = v68;
                    }
                }
                v74 = v39 + v53;
                v75 = *(ptr_u *)v74;
                v76 = v75->f0x34_f32;
                if (!(0.0f > v76)) {
                    v77 = *(ptr_u *)v39;
                    v78 = v77->f0x34_f32;
                    if (0.0f > v78 || v78 > v76) {
                        *(ptr_u *)v74 = v77;
                        *(ptr_u *)v39 = v75;
                        v79 = v39 + (v69 << 3);
                        v80 = *(ptr_u *)v79;
                        v81 = v80->f0x34_f32;
                        if (0.0f > v81 || v81 > v76) {
                            *(ptr_u *)v39 = v80;
                            *(ptr_u *)v79 = v75;
                        }
                    }
                }
                v82 = v38 + (v69 << 3);
                v83 = *(ptr_u *)v82;
                v84 = -v60;
                v85 = v83->f0x34_f32;
                if (!(0.0f > v85)) {
                    v86 = v38 + (v84 << 3);
                    v87 = *(ptr_u *)v86;
                    v88 = v87->f0x34_f32;
                    if (0.0f > v88 || v88 > v85) {
                        *(ptr_u *)v82 = v87;
                        *(ptr_u *)v86 = v83;
                    }
                }
                v89 = *(ptr_u *)v38;
                v90 = v89->f0x34_f32;
                if (!(0.0f > v90)) {
                    v91 = *(ptr_u *)v82;
                    v92 = v91->f0x34_f32;
                    if (0.0f > v92 || v92 > v90) {
                        *(ptr_u *)v38 = v91;
                        *(ptr_u *)v82 = v89;
                        v93 = v38 + (v84 << 3);
                        v94 = *(ptr_u *)v93;
                        v95 = v94->f0x34_f32;
                        if (0.0f > v95 || v95 > v90) {
                            *(ptr_u *)v82 = v94;
                            *(ptr_u *)v93 = v89;
                        }
                    }
                }
                v96 = *(ptr_u *)v39;
                v97 = v96->f0x34_f32;
                if (!(0.0f > v97)) {
                    v98 = *(ptr_u *)v54;
                    v99 = v98->f0x34_f32;
                    if (0.0f > v99 || v99 > v97) {
                        *(ptr_u *)v39 = v98;
                        *(ptr_u *)v54 = v96;
                    }
                }
                v100 = *(ptr_u *)v82;
                v101 = v100->f0x34_f32;
                if (0.0f > v101) {
                    v47 = v39;
                } else {
                    v102 = *(ptr_u *)v39;
                    v103 = v102->f0x34_f32;
                    if (0.0f > v103 || v103 > v101) {
                        *(ptr_u *)v82 = v102;
                        *(ptr_u *)v39 = v100;
                        v104 = *(ptr_u *)v54;
                        v105 = v104->f0x34_f32;
                        if (0.0f > v105 || v105 > v101) {
                            *(ptr_u *)v39 = v104;
                            *(ptr_u *)v54 = v100;
                            v47 = v39;
                        } else {
                            v47 = v39;
                        }
                    } else {
                        v47 = v39;
                    }
                }
            }
            while ((uint64_t)v47 > (uint64_t)a1) {
                v106 = v47 - 8;
                v107 = *(float_u *)(*(uint64_u *)v106 + 52);
                v108 = *(float_u *)(*(uint64_u *)v47 + 52);
                if (!(0.0f > v107) && (0.0f > v108 || v108 > v107)) break;
                if (0.0f > v108) {
                    v47 = v106;
                } else {
                    if (((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v107), 0) | v_fcmp_olt32x4((uint128_t)as_u32(v108), (uint128_t)as_u32(v107))) & 1) != 0) break;
                    v47 = v106;
                }
            }
            v109 = v39 + 8;
            while ((uint64_t)v109 < (uint64_t)a2) {
                v110 = *(float_u *)(*(uint64_u *)v109 + 52);
                v111 = *(float_u *)(*(uint64_u *)v47 + 52);
                if (!(0.0f > v110) && (0.0f > v111 || v111 > v110)) break;
                v112 = v109 + 8;
                if (0.0f > v111) {
                    v109 = v112;
                } else {
                    if (((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v110), 0) | v_fcmp_olt32x4((uint128_t)as_u32(v111), (uint128_t)as_u32(v110))) & 1) != 0) break;
                    v109 = v112;
                }
            }
            v113 = v109;
            v114 = v47;
            for (;;) {
                if ((uint64_t)v109 < (uint64_t)a2) {
                    v115 = *(float_u *)(*(uint64_u *)v47 + 52);
                    v116 = *(ptr_u *)v109;
                    v117 = v116->f0x34_f32;
                    if (0.0f > v115 || (!(0.0f > v117) && !(v117 > v115))) {
                        if (!(0.0f > v117)) {
                            if (((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v115), 0) | v_fcmp_olt32x4((uint128_t)as_u32(v117), (uint128_t)as_u32(v115))) & 1) != 0) goto L_b78;
                        }
                        if (__builtin_expect(!!(v109 != v113), 0)) {
                            *(ptr_u *)v113 = v116;
                            v118 = *(uint64_u *)v113;
                            *(uint64_u *)v109 = v118;
                        }
                        v113 = v113 + 8;
                    }
                    v109 = v109 + 8;
                    continue;
                }
            L_b78:
                if ((uint64_t)v114 <= (uint64_t)a1) {
                    v119 = v114;
                } else {
                    do {
                        v119 = v114 - 8;
                        v120 = *(ptr_u *)v119;
                        v121 = *(float_u *)(*(uint64_u *)v47 + 52);
                        v122 = v120->f0x34_f32;
                        if (0.0f > v122 || (!(0.0f > v121) && !(v121 > v122))) {
                            if (!(0.0f > v121)) {
                                if (((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v122), 0) | v_fcmp_olt32x4((uint128_t)as_u32(v121), (uint128_t)as_u32(v122))) & 1) != 0) {
                                    v119 = v114;
                                    goto L_b91;
                                }
                            }
                            v123 = v47 - 8;
                            if (v114 == v47) {
                                v47 = v123;
                            } else {
                                *(ptr_u *)v123 = v120;
                                v124 = *(uint64_u *)v123;
                                *(uint64_u *)v119 = v124;
                                v47 = v123;
                            }
                        }
                        v114 = v119;
                    } while ((uint64_t)v114 > (uint64_t)a1);
                }
            L_b91:
                if (v109 == a2 && v119 == a1) break;
                if (!(v119 == a1)) {
                    v114 = v119 - 8;
                    if (v109 == a2) {
                        v126 = v47 - 8;
                        v127 = *(uint64_u *)v126;
                        if (v119 != v47) {
                            v128 = *(uint64_u *)v114;
                            *(uint64_u *)v114 = v127;
                            *(uint64_u *)v126 = v128;
                            v127 = v128;
                        }
                        v113 = v113 - 8;
                        *(uint64_u *)v126 = *(uint64_u *)v113;
                        *(uint64_u *)v113 = v127;
                        v47 = v126;
                    } else {
                        v129 = *(uint64_u *)v109;
                        *(uint64_u *)v109 = *(uint64_u *)v114;
                        *(uint64_u *)v114 = v129;
                        v109 = v109 + 8;
                    }
                } else {
                    v125 = *(uint64_u *)v47;
                    if (v113 != v109) {
                        *(uint64_u *)v47 = *(uint64_u *)v113;
                        *(uint64_u *)v113 = v125;
                        v125 = *(uint64_u *)v47;
                    }
                    *(uint64_u *)v47 = *(uint64_u *)v109;
                    *(uint64_u *)v109 = v125;
                    v109 = v109 + 8;
                    v47 = v47 + 8;
                    v113 = v113 + 8;
                    v114 = v119;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v47 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v113)), 0)) {
                sub_142fe92f0(v113, a2, a3);
                v2 = v47;
                a2 = v47;
                v113 = a1;
            } else {
                sub_142fe92f0(a1, v47, a3);
                v2 = a2;
                a1 = v113;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v113;
    }
    if (a1 == a2) {
        return;
    }
    v130 = a1 + 8;
    if (v130 == a2) {
        return;
    }
    v131 = a1;
    do {
        v132 = *(ptr_u *)(v131 + 8);
        v133 = v132->f0x34_f32;
        if (0.0f > v133) {
            v134 = v130;
            goto continue_b119;
        }
        v135 = *(float_u *)(*(uint64_u *)a1 + 52);
        if (0.0f > v135 || v135 > v133) {
            sub_140301860(a1, v130, v131 + 16);
            v134 = a1;
        } else {
            v136 = *(ptr_u *)(v130 - 8);
            v137 = v136->f0x34_f32;
            if (0.0f > v137) {
                v134 = v130;
            } else {
                if (!(v137 > v133)) {
                    v134 = v130;
                    goto continue_b119;
                }
                v134 = v130;
            }
            do {
                *(ptr_u *)v134 = v136;
                v136 = *(ptr_u *)(v134 - 16);
                v134 = v134 - 8;
                v138 = v136->f0x34_f32;
            } while (0.0f > v138 || v138 > v133);
        }
    continue_b119:
        v139 = v130 + 8;
        *(ptr_u *)v134 = v132;
        v131 = v130;
        v130 = v139;
    } while (v130 != a2);
    return;
}

void sub_142fe9ac0(struct s_142fe9ac0_0 *a1)
{
    uint32_t v1, v2, v4, v8, v11, v12, v14, v16, v18;
    bool v3, v15, v20, v24;
    void *v5;
    uint64_t v6, v7, v9, v13;
    struct s_142fe9ac0_32 *v10;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147f00b58;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147f00b58, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e24c9c;
            if (v4 == 0) {
                sub_140323580(&g_147f00b58); return;
            }
            v5 = *(ptr_u *)&g_149e24ca0;
            v6 = (uint64_t)v4 << 6;
            v7 = 0;
            do {
                v8 = *(uint32_u *)(v5 + v7);
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) goto continue_142fe9c33;
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 == NULL) goto continue_142fe9c33;
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_142fe9c33;
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12 || (uint32_t)v9 * v10->f0x8_32 + v10->f0x0_64 != (uint64_t)a1) goto continue_142fe9c33;
                sub_140323580(&g_147f00b58);
                if ((a1->f0xed_8 & 1) == 0) {
                    sub_141a88c70(a1);
                }
                sub_142fe9c90(a1); return;
            continue_142fe9c33:
                v7 = v7 + 64;
            } while (v6 != v7);
            sub_140323580(&g_147f00b58); return;
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)&g_147f00b58, v1, v1 + 256);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)*(uint64_u *)&g_147f00b60 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = *(uint64_u *)&g_147f00b60;
            v18 = v16;
            for (;;) {
                if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                    pause();
                    v17 = *(uint64_u *)&g_147f00b60;
                } else {
                    v19 = atomic_cas64((uint64_t)&g_147f00b60, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = *(uint64_u *)&g_147f00b60;
        do {
            local_40 = v22;
            for (; v22 <= 4294967295; v22 = local_40) {
                if ((uint8_t)sub_140006180(&g_147f00b60, 1, &local_40) != 0) goto L_b17;
            }
            v23 = atomic_cas64((uint64_t)&g_147f00b60, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_40 != (uint64_t)v22);
    L_b17:
        v1 = v13;
    }
}

void sub_142fe9c90(struct s_142fe9c90_0 *a1)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v16;
    uint64_t v3, v5, v7;
    struct s_142fe9c90_32 *v8;
    void *v10;
    bool v13;
    uint8_t v14;
    struct s_142fe9c90_33 *v15;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = v1 + 500;
    v3 = 0;
    v4 = 0xffffffff;
    for (;;) {
        v5 = v3 << 3;
        v6 = *(uint32_u *)(g_147f00bc0 + v5);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (__builtin_expect(!!(v7 != 0x1ffff), 1)) {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 != NULL) {
                v9 = v8->f0x30_32;
                v10 = (void *)v8->f0x0_64;
                v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                v12 = v11 & v9;
                v13 = ((v11 >> 17) & 0x3ff) != v6 >> 22;
                if (!v13 && v12 == v9 && (uint32_t)v7 * v8->f0x8_32 + (uint64_t)v10 == (uint64_t)a1) {
                    *(uint32_u *)(g_147f00bc4 + (v3 << 3)) = v2;
                    return;
                }
                if ((int32_t)v4 > -1) goto continue_b14;
                if (v13) {
                    v4 = v3;
                    goto continue_b14;
                }
                if (v12 != v9) {
                    v4 = v3;
                    goto continue_b14;
                }
                if (v10 == NULL) {
                    v4 = v3;
                    goto continue_b14;
                }
                if (*(uint32_u *)(g_147f00bc4 + v5) <= v1) {
                    v4 = v3;
                    goto continue_b14;
                }
                goto continue_b14;
            }
        }
        if (__builtin_expect(!!((int32_t)v4 <= -1), 0)) {
            v4 = v3;
        }
    continue_b14:
        if (v3 == 7) {
            if ((int32_t)v4 < 0) break;
            v14 = a1->f0x30_8;
            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
            v3 = v4;
            v16 = (uint32_t)(((uint64_t)a1 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            *(uint32_u *)(g_147f00bc0 + (v3 << 3)) = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)(g_147f00bc4 + (v3 << 3)) = v2;
            return;
        }
        v3 = v3 + 1;
    }
    return;
}

void sub_142fe9dc0(struct s_142fe9dc0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v10, v12, v14, v21, v25, v28, v31, v32, v33, v39, v42, v43, v45, v46,
        v48, v49, v52, v54, v56, v64, v66, v68, v76, v78, v80;
    uint64_t v2, v9, v22, v24, v26, v29, v34, v35, v37, v51, v63, v75;
    struct s_142fe9dc0_35 *v3;
    bool v8, v11, v16, v20, v44, v47, v50, v53, v58, v62, v65, v70, v74, v77, v82, v86;
    int64_t v13, v15, v17, v18, v19, v55, v57, v59, v60, v61, v67, v69, v71, v72, v73, v79, v81, v83,
        v84, v85;
    void *v23, *v27, *v36, *v38;
    struct s_142fe9dc0_36 *v30;
    struct s_142fe9dc0_37 *v40;
    struct s_142fe9dc0_38 *v41;
    uint64_t local_e0;
    uint8_t local_d8[48];
    uint8_t local_a8[60];
    uint128_t local_68;
    uint8_t local_58[24];

    *(uint32_u *)local_a8 = 0x1ffff;
    *(uint128_t *)&local_a8[16] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_a8[32] = 0;
    }
    *(uint64_u *)&local_a8[41] = 0;
    *(uint64_u *)&local_a8[36] = 0;
    *(uint64_u *)&local_a8[52] = 0xffffffffbf800000;
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, local_58);
    sub_14509d280(local_a8, a1, local_58, 0);
    if ((*(uint8_t *)&local_a8[48] & 2) == 0) {
        v1 = *(uint32_u *)local_a8;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                    v5 = v3->f0x30_32;
                    if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                        if (*(uint32_u *)&local_a8[32] != 0) {
                            v6 = *(uint32_u *)&g_147f00b58;
                            for (;;) {
                                if ((v6 & 0x10000ff) == 0) {
                                    v7 = atomic_cas32((uint64_t)&g_147f00b58, v6, v6 | 0x1000000);
                                    v8 = v6 == v7;
                                    if (v6 == v7) break;
                                    v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                                } else {
                                    v9 = v6;
                                    v10 = atomic_cas32((uint64_t)&g_147f00b58, v6, v6 + 0x10000);
                                    v11 = v6 == v10;
                                    if (__builtin_expect(!!(v6 != v10), 1)) {
                                        v6 = v11 ? v9 : (uint64_t)v10;
                                        continue;
                                    }
                                    v12 = ((uint32_t)*(uint64_u *)&g_147f00b68 >> 7) & 0xffffff;
                                    if (v12 != 0) {
                                        v13 = *(uint64_u *)&g_147f00b68;
                                        v14 = v12;
                                        for (;;) {
                                            if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                                                pause();
                                                v13 = *(uint64_u *)&g_147f00b68;
                                            } else {
                                                v15 = atomic_cas64((uint64_t)&g_147f00b68, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                                                v16 = v13 == v15;
                                                v17 = v16 ? v13 : v15;
                                                if (v13 == v17) goto L_b28;
                                                v13 = v17;
                                            }
                                            if (v14 == 1) break;
                                            v14 = v14 - 1;
                                        }
                                    }
                                    v18 = *(uint64_u *)&g_147f00b68;
                                    do {
                                        *(uint64_u *)local_d8 = v18;
                                        for (; v18 <= 4294967295; v18 = *(uint64_u *)local_d8) {
                                            if ((uint8_t)sub_140006180(&g_147f00b68, 1, local_d8) != 0) goto L_b28;
                                        }
                                        v19 = atomic_cas64((uint64_t)&g_147f00b68, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                                        v20 = v18 == v19;
                                        v18 = v20 ? v18 : v19;
                                    } while (*(uint64_u *)local_d8 != (uint64_t)v18);
                                L_b28:
                                    v6 = v9;
                                }
                            }
                            v21 = *(uint32_u *)&g_149e24c9c;
                            *(ptr_u *)&local_d8[40] = a1;
                            if (v21 != 0) {
                                v22 = 0;
                                v23 = *(ptr_u *)&g_149e24ca0;
                                v24 = 0;
                                v25 = v21;
                                do {
                                    v26 = v22 << 6;
                                    v27 = v23 + v26;
                                    v28 = *(uint32_u *)v27;
                                    v29 = (uint64_t)v28 & 0x1ffff;
                                    if (v29 == 0x1ffff) goto continue_b41;
                                    v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
                                    if (v30 == NULL) goto continue_b41;
                                    v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                                    if (((v31 >> 17) & 0x3ff) != v28 >> 22) goto continue_b41;
                                    v32 = v30->f0x30_32;
                                    if ((v31 & v32) != v32 || (uint32_t)v29 * v30->f0x8_32 + v30->f0x0_64 != *(uint64_u *)&local_d8[40]) goto continue_b41;
                                    sub_141febe30(v27);
                                    v33 = *(uint32_u *)&g_149e24c9c;
                                    v23 = *(ptr_u *)&g_149e24ca0;
                                    v34 = (uint64_t)v33 << 6;
                                    if ((uint64_t)v23 + v26 + 64 != (uint64_t)v23 + v34) {
                                        v35 = v34 - 64;
                                        v36 = v23 + 100;
                                        v37 = v24;
                                        do {
                                            v38 = v36 + v37;
                                            *(v256_u *)(v38 - 100) = *(v256_u *)(v38 - 36);
                                            *(uint32_u *)(v38 - 68) = *(uint32_u *)(v38 - 4);
                                            *(uint128_u *)(v38 - 64) = *(uint128_u *)v38;
                                            *(uint64_u *)(v38 - 48) = *(uint64_u *)(v38 + 16);
                                            v37 = v37 + 64;
                                        } while (v35 != v37);
                                    }
                                    v39 = v33 - 1;
                                    v40 = *(ptr_u *)&local_d8[40];
                                    *(uint32_u *)&g_149e24c9c = v39;
                                    *(uint32_u *)(v23 + ((uint64_t)v39 << 6)) = 0x1ffff;
                                    v41 = (struct s_142fe9dc0_38 *)sub_144dd11e0(v40->f0x9c_32);
                                    if (v41 != NULL) {
                                        v41->f0x307_8 = v41->f0x307_8 & 0xbf;
                                    }
                                    v25 = v39;
                                continue_b41:
                                    v22 = v22 + 1;
                                    v24 = v24 + 64;
                                } while (v22 < v25);
                            }
                            sub_140465670(&g_147f00b58);
                            a1 = *(ptr_u *)&local_d8[40];
                        }
                    }
                }
            }
        }
    }
    v42 = *(uint32_u *)&g_147f00c00;
    for (;;) {
        if ((v42 & 0x10000ff) == 0) {
            v43 = atomic_cas32((uint64_t)&g_147f00c00, v42, v42 | 0x1000000);
            v44 = v42 == v43;
            if (v42 != v43) {
                v42 = v44 ? (uint64_t)v42 : (uint64_t)v43;
                continue;
            }
            sub_142fea470(&g_147f00c18, a1);
            sub_140465670(&g_147f00c00);
            v45 = *(uint32_u *)&g_147f00c30;
            for (;;) {
                if ((v45 & 0x10000ff) == 0) {
                    v46 = atomic_cas32((uint64_t)&g_147f00c30, v45, v45 | 0x1000000);
                    v47 = v45 == v46;
                    if (v45 != v46) {
                        v45 = v47 ? (uint64_t)v45 : (uint64_t)v46;
                        continue;
                    }
                    sub_142fea470(&g_147f00c48, a1);
                    sub_140465670(&g_147f00c30);
                    if (a1->f0x30_8 != 4) {
                        return;
                    }
                    sub_14509d1f0(local_d8, 1);
                    if ((uint8_t)sub_144e8f2f0(a1, local_d8) == 0) {
                        return;
                    }
                    v48 = *(uint32_u *)&g_147f00c60;
                    for (;;) {
                        if ((v48 & 0x10000ff) == 0) {
                            v49 = atomic_cas32((uint64_t)&g_147f00c60, v48, v48 | 0x1000000);
                            v50 = v48 == v49;
                            if (v48 == v49) {
                                sub_142fea530(a1);
                                sub_140465670(&g_147f00c60);
                                break;
                            }
                            v48 = v50 ? (uint64_t)v48 : (uint64_t)v49;
                        } else {
                            v51 = v48;
                            v52 = atomic_cas32((uint64_t)&g_147f00c60, v48, v48 + 0x10000);
                            v53 = v48 == v52;
                            if (v48 != v52) {
                                v48 = v53 ? v51 : (uint64_t)v52;
                                continue;
                            }
                            v54 = ((uint32_t)*(uint64_u *)&g_147f00c70 >> 7) & 0xffffff;
                            if (v54 != 0) {
                                v55 = *(uint64_u *)&g_147f00c70;
                                v56 = v54;
                                for (;;) {
                                    if (__builtin_expect(!!(v55 < 4294967296), 0)) {
                                        pause();
                                        v55 = *(uint64_u *)&g_147f00c70;
                                    } else {
                                        v57 = atomic_cas64((uint64_t)&g_147f00c70, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
                                        v58 = v55 == v57;
                                        v59 = v58 ? v55 : v57;
                                        if (v55 == v59) goto L_b96;
                                        v55 = v59;
                                    }
                                    if (v56 == 1) break;
                                    v56 = v56 - 1;
                                }
                            }
                            v60 = *(uint64_u *)&g_147f00c70;
                            do {
                                local_e0 = v60;
                                for (; v60 <= 4294967295; v60 = local_e0) {
                                    if ((uint8_t)sub_140006180(&g_147f00c70, 1, &local_e0) != 0) goto L_b96;
                                }
                                v61 = atomic_cas64((uint64_t)&g_147f00c70, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                                v62 = v60 == v61;
                                v60 = v62 ? v60 : v61;
                            } while (local_e0 != (uint64_t)v60);
                        L_b96:
                            v48 = v51;
                        }
                    }
                    return;
                }
                v63 = v45;
                v64 = atomic_cas32((uint64_t)&g_147f00c30, v45, v45 + 0x10000);
                v65 = v45 == v64;
                if (v45 != v64) {
                    v45 = v65 ? v63 : (uint64_t)v64;
                    continue;
                }
                v66 = ((uint32_t)*(uint64_u *)&g_147f00c40 >> 7) & 0xffffff;
                if (v66 != 0) {
                    v67 = *(uint64_u *)&g_147f00c40;
                    v68 = v66;
                    for (;;) {
                        if (__builtin_expect(!!(v67 < 4294967296), 0)) {
                            pause();
                            v67 = *(uint64_u *)&g_147f00c40;
                        } else {
                            v69 = atomic_cas64((uint64_t)&g_147f00c40, (uint64_t)v67, (uint64_t)(v67 + -4294967296));
                            v70 = v67 == v69;
                            v71 = v70 ? v67 : v69;
                            if (v67 == v71) goto L_b77;
                            v67 = v71;
                        }
                        if (v68 == 1) break;
                        v68 = v68 - 1;
                    }
                }
                v72 = *(uint64_u *)&g_147f00c40;
                do {
                    *(uint64_u *)local_d8 = v72;
                    for (; v72 <= 4294967295; v72 = *(uint64_u *)local_d8) {
                        if ((uint8_t)sub_140006180(&g_147f00c40, 1, local_d8) != 0) goto L_b77;
                    }
                    v73 = atomic_cas64((uint64_t)&g_147f00c40, (uint64_t)v72, (uint64_t)(v72 + -4294967296));
                    v74 = v72 == v73;
                    v72 = v74 ? v72 : v73;
                } while (*(uint64_u *)local_d8 != (uint64_t)v72);
            L_b77:
                v45 = v63;
            }
        } else {
            v75 = v42;
            v76 = atomic_cas32((uint64_t)&g_147f00c00, v42, v42 + 0x10000);
            v77 = v42 == v76;
            if (v42 != v76) {
                v42 = v77 ? v75 : (uint64_t)v76;
                continue;
            }
            v78 = ((uint32_t)*(uint64_u *)&g_147f00c10 >> 7) & 0xffffff;
            if (v78 != 0) {
                v79 = *(uint64_u *)&g_147f00c10;
                v80 = v78;
                for (;;) {
                    if (__builtin_expect(!!(v79 < 4294967296), 0)) {
                        pause();
                        v79 = *(uint64_u *)&g_147f00c10;
                    } else {
                        v81 = atomic_cas64((uint64_t)&g_147f00c10, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
                        v82 = v79 == v81;
                        v83 = v82 ? v79 : v81;
                        if (v79 == v83) goto L_b60;
                        v79 = v83;
                    }
                    if (v80 == 1) break;
                    v80 = v80 - 1;
                }
            }
            v84 = *(uint64_u *)&g_147f00c10;
            do {
                *(uint64_u *)local_d8 = v84;
                for (; v84 <= 4294967295; v84 = *(uint64_u *)local_d8) {
                    if ((uint8_t)sub_140006180(&g_147f00c10, 1, local_d8) != 0) goto L_b60;
                }
                v85 = atomic_cas64((uint64_t)&g_147f00c10, (uint64_t)v84, (uint64_t)(v84 + -4294967296));
                v86 = v84 == v85;
                v84 = v86 ? v84 : v85;
            } while (*(uint64_u *)local_d8 != (uint64_t)v84);
        L_b60:
            v42 = v75;
        }
    }
}

void sub_142fea470(struct s_142fea470_0 *a1, void *a2)
{
    int32_t v1, v5, v8, v9;
    void *v2, *v4, *v10;
    uint64_t v3, v6;
    struct s_142fea470_32 *v7;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = v2 + (v3 << 2);
        v5 = *(uint32_u *)v4;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_142fea4f1;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_142fea4f1;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9) && (uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64 == (uint64_t)a2) {
            v10 = v4 + 4;
            memmove(v4, v10, v2 + ((uint64_t)v1 << 2) - (uint64_t)v10);
            a1->f0x4_32 = a1->f0x4_32 - 1;
            break;
        }
    continue_142fea4f1:
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}

void sub_142fea530(void *a1)
{
    int32_t v1, v6, v7, v8;
    void *v2, *v5, *v9, *v10;
    struct s_142fea530_32 *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_147f00c7c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147f00c80;
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = 0;
    do {
        v5 = v2 + (v4 << 3);
        v6 = *(uint32_u *)v5;
        if (v6 == 0x1ffff) goto continue_142fea594;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v3->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_142fea594;
        if (v7 * v3->f0x8_32 + v3->f0x0_64 != (uint64_t)a1) goto continue_142fea594;
        v9 = v2 + ((uint64_t)v1 << 3);
        v10 = v5 + 8;
        while (v10 != v9) {
            *(uint64_u *)(v10 - 8) = *(uint64_u *)v10;
            v10 = v10 + 8;
        }
        *(uint32_u *)&g_147f00c7c = v1 - 1;
        break;
    continue_142fea594:
        v4 = v4 + 1;
    } while (v1 != v4);
    return;
}

void sub_142fea5d0(void *a1)
{
    int32_t v1, v2, v4, v7, v10, v11, v13, v15, v17;
    bool v3, v14, v19, v23;
    void *v5;
    uint64_t v6, v8, v12;
    struct s_142fea5d0_32 *v9;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147f00b58;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147f00b58, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e24c9c;
            if (v4 == 0) {
                sub_140323580(&g_147f00b58); return;
            }
            v5 = *(ptr_u *)&g_149e24ca0;
            v6 = v4;
            do {
                v7 = *(uint32_u *)v5;
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 == 0x1ffff) goto continue_142fea737;
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 == NULL) goto continue_142fea737;
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (__builtin_expect(!!(((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11) && (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64 == (uint64_t)a1), 1)) {
                    *(uint32_u *)v5 = 0x1ffff;
                    sub_140323580(&g_147f00b58); return;
                }
            continue_142fea737:
                v5 = v5 + 64;
                v6 = v6 - 1;
            } while (v6 != 0);
            sub_140323580(&g_147f00b58); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_147f00b58, v1, v1 + 256);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_147f00b60 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_147f00b60;
            v17 = v15;
            for (;;) {
                if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                    pause();
                    v16 = *(uint64_u *)&g_147f00b60;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_147f00b60, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_147f00b60;
        do {
            local_40 = v21;
            for (; v21 <= 4294967295; v21 = local_40) {
                if ((uint8_t)sub_140006180(&g_147f00b60, 1, &local_40) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&g_147f00b60, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_40 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

void sub_142fea770(void *a1)
{
    uint32_t v1, v2, v4, v8, v11, v12, v15, v17, v19;
    bool v3, v16, v21, v25;
    void *v5, *v6;
    uint64_t v7, v9, v13, v14;
    struct s_142fea770_32 *v10;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147f00b58;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147f00b58, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e24c9c;
            if (v4 == 0) {
                sub_140323580(&g_147f00b58); return;
            }
            v5 = *(ptr_u *)&g_149e24ca0;
            v6 = v5;
            v7 = 0;
            do {
                v8 = *(uint32_u *)v6;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) goto continue_142fea8e6;
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 == NULL) goto continue_142fea8e6;
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_142fea8e6;
                v12 = v10->f0x30_32;
                if (__builtin_expect(!!((v11 & v12) == v12 && (uint32_t)v9 * v10->f0x8_32 + v10->f0x0_64 == (uint64_t)a1), 1)) {
                    v13 = (uint64_t)v5 + (v7 << 6) + 48;
                    *(uint8_t *)v13 = *(uint8_t *)v13 | 2;
                    sub_140323580(&g_147f00b58); return;
                }
            continue_142fea8e6:
                v7 = v7 + 1;
                v6 = v6 + 64;
            } while (v4 != v7);
            sub_140323580(&g_147f00b58); return;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_147f00b58, v1, v1 + 256);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_147f00b60 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_147f00b60;
            v19 = v17;
            for (;;) {
                if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                    pause();
                    v18 = *(uint64_u *)&g_147f00b60;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_147f00b60, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_147f00b60;
        do {
            local_40 = v23;
            for (; v23 <= 4294967295; v23 = local_40) {
                if ((uint8_t)sub_140006180(&g_147f00b60, 1, &local_40) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&g_147f00b60, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_40 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}

void sub_142fea920(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v6, v7, v8, v9, v24;
    uint32_t v2, v3, v5, v11, v12, v15, v16, v37, v39, v41;
    bool v4, v38, v43, v47;
    uint64_t v10, v13, v34, v35, v36;
    struct s_142fea920_32 *v14;
    void *v17, *v18;
    uint128_t v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32;
    struct s_142fea920_33 *v33;
    uint64_t v40, v42, v44, v45, v46;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;

    v1 = as_f32(a5);
    v2 = *(uint32_u *)&g_147f00c00;
    for (;;) {
        if (__builtin_expect(!!((v2 & 0x1ff0000) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&g_147f00c00, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_147f00c1c;
            if (v5 == 0) {
                sub_140323580(&g_147f00c00);
                return;
            }
            v6 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2);
            v7 = as_f32((uint32_t)a3) * as_f32((uint32_t)a3);
            v8 = v1 * 0.017453292f;
            v9 = as_f32((uint32_t)a4) * 0.017453292f;
            v10 = 0;
            v11 = v5;
            do {
                v12 = *(uint32_u *)(*(uint64_u *)&g_147f00c20 + (v10 << 2));
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 == 0x1ffff) goto continue_b35;
                v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                if (v14 == NULL) goto continue_b35;
                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_b35;
                v16 = v14->f0x30_32;
                if ((v15 & v16) != v16) goto continue_b35;
                v17 = (void *)v14->f0x0_64;
                if (v17 == NULL) goto continue_b35;
                v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
                sub_145071840(&local_128);
                if ((uint8_t)sub_143054cf0(&local_128, v18, a1) != 0) {
                    sub_144fa06a0(&local_128, &local_148);
                    v19 = local_148;
                    v20 = *(uint128_t *)a1;
                    v21 = v_fsub32x4(v20, v19);
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                    if (v24 >= v6 && v7 >= v24) {
                        v25 = v_fsub32x4(v19, v20);
                        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v29 = rsqrtps(v28);
                        v30 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
                        v31 = v_shuffle32x4(v30, v30, 2, 3, 4, 5);
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v31) > -1.0f)), 1)) {
                            v32 = 0xbfc90fdb;
                        } else if (!(1.0f > as_f32((uint32_t)v31))) {
                            v32 = 0x3fc90fdb;
                        } else {
                            v32 = asinf(v31);
                        }
                        if (__builtin_expect(!!(v8 > as_f32((uint32_t)v32) && as_f32((uint32_t)v32) > v9), 1)) {
                            v33 = (struct s_142fea920_33 *)a6;
                            if ((v33->f0x10_64 | v33->f0x0_64) != 0) {
                                v34 = v33->f0x18_64;
                                v35 = a7;
                                local_138 = v20;
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v34))(v33, v18, &local_138, v35)   == 0) break;
                            }
                        }
                    }
                }
                v11 = *(uint32_u *)&g_147f00c1c;
            continue_b35:
                v10 = v10 + 1;
            } while (v10 < v11);
            sub_140323580(&g_147f00c00);
            return;
        }
        v36 = v2;
        v37 = atomic_cas32((uint64_t)&g_147f00c00, v2, v2 + 256);
        v38 = v2 == v37;
        if (v2 != v37) {
            v2 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)*(uint64_u *)&g_147f00c08 >> 7) & 0xffffff;
        if (v39 != 0) {
            v40 = *(uint64_u *)&g_147f00c08;
            v41 = v39;
            for (;;) {
                if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                    pause();
                    v40 = *(uint64_u *)&g_147f00c08;
                } else {
                    v42 = atomic_cas64((uint64_t)&g_147f00c08, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                    v43 = v40 == v42;
                    v44 = v43 ? v40 : v42;
                    if (v40 == v44) goto L_b17;
                    v40 = v44;
                }
                if (v41 == 1) break;
                v41 = v41 - 1;
            }
        }
        v45 = *(uint64_u *)&g_147f00c08;
        do {
            local_128 = v45;
            for (; v45 <= 4294967295; v45 = local_128) {
                if ((uint8_t)sub_140006180(&g_147f00c08, 1, &local_128) != 0) goto L_b17;
            }
            v46 = atomic_cas64((uint64_t)&g_147f00c08, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (local_128 != (uint64_t)v45);
    L_b17:
        v2 = v36;
    }
}

void sub_142fead00(void *a1, struct s_142fead00_1 *a2, float a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2, v6, v9, v10, v21, v23, v25;
    bool v3, v22, v27, v31;
    float v4;
    uint64_t v5, v7, v18, v19, v20;
    struct s_142fead00_32 *v8;
    void *v11, *v12;
    uint128_t v13, v14, v15;
    struct s_142fead00_33 *v16;
    struct s_142fead00_34 *v17;
    int64_t v24, v26, v28, v29, v30;
    uint32_t local_8c;
    uint8_t local_88[32];
    uint128_t local_68;

    *(uint64_u *)&local_88[24] = a4;
    v1 = *(uint32_u *)&g_147f00c30;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_147f00c30, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)&g_147f00c4c == 0) {
                sub_140323580(&g_147f00c30);
                return;
            }
            v4 = a3 * a3;
            v5 = 0;
            do {
                v6 = *(uint32_u *)(*(uint64_u *)&g_147f00c50 + (v5 << 2));
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 == 0x1ffff) goto continue_b31;
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v8 == NULL) goto continue_b31;
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b31;
                v10 = v8->f0x30_32;
                if ((v9 & v10) != v10) goto continue_b31;
                v11 = (void *)v8->f0x0_64;
                if (v11 == NULL) goto continue_b31;
                v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
                if (__builtin_expect(!!((void *)a2 != &g_14aad4060), 0)) {
                    if ((((uint128_t)a2->f0x10_64 ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_u *)a2 ^ *(uint128_u *)&g_14aad4060)) != 0) {
                        if ((uint8_t)sub_144e8f2f0(v12, a2) == 0) goto continue_b31;
                    }
                }
                if ((uint8_t)sub_1443165e0(v12) == 0) goto continue_b31;
                local_8c = 0;
                sub_1443160f0(&local_68, v12, &local_8c, a1, 0xbf800000, 0xbf800000);
                v13 = *(uint128_t *)a1;
                v14 = v_fsub32x4(v13, local_68);
                v15 = v_fmul32x4(v14, v14);
                if (v4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) && (v16 = *(uint64_u *)&local_88[24], (v16->f0x10_64 | v16->f0x0_64) != 0)) {
                    v17 = *(ptr_u *)&local_88[24];
                    v18 = a5;
                    *(uint128_t *)local_88 = v13;
                    v19 = v17->f0x18_64;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v19))(v17, v12, local_88, v18)   == 0) break;
                }
            continue_b31:
                v5 = v5 + 1;
            } while (v5 < *(uint32_u *)&g_147f00c4c);
            sub_140323580(&g_147f00c30);
            return;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&g_147f00c30, v1, v1 + 256);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)*(uint64_u *)&g_147f00c38 >> 7) & 0xffffff;
        if (v23 != 0) {
            v24 = *(uint64_u *)&g_147f00c38;
            v25 = v23;
            for (;;) {
                if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                    pause();
                    v24 = *(uint64_u *)&g_147f00c38;
                } else {
                    v26 = atomic_cas64((uint64_t)&g_147f00c38, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v27 = v24 == v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b17;
                    v24 = v28;
                }
                if (v25 == 1) break;
                v25 = v25 - 1;
            }
        }
        v29 = *(uint64_u *)&g_147f00c38;
        do {
            *(uint64_u *)local_88 = v29;
            for (; v29 <= 4294967295; v29 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_147f00c38, 1, local_88) != 0) goto L_b17;
            }
            v30 = atomic_cas64((uint64_t)&g_147f00c38, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (*(uint64_u *)local_88 != (uint64_t)v29);
    L_b17:
        v1 = v20;
    }
}

void sub_142feafb0(void *a1, void *a2, float a3, struct s_142feafb0_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v4, v8, v10, v12, v13, v22, v24, v26;
    bool v3, v23, v28, v32;
    float v5;
    void *v6, *v9, *v14, *v15;
    uint64_t v7, v19, v20, v21;
    struct s_142feafb0_32 *v11;
    uint128_t v16, v17, v18;
    uint64_t v25, v27, v29, v30, v31;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_147f00c60;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147f00c60, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147f00c7c;
            if (v4 == 0) {
                sub_140323580(&g_147f00c60);
                return;
            }
            v5 = a3 * a3;
            v6 = *(ptr_u *)&g_147f00c80;
            v7 = 0;
            v8 = v4;
            do {
                v9 = v6 + (v7 << 3);
                v10 = *(uint32_u *)v9;
                if (v10 == 0x1ffff) goto continue_b29;
                v11 = *(ptr_u *)&g_14abbe2e8;
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) goto continue_b29;
                if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b29;
                v14 = (void *)v11->f0x0_64;
                if (v14 == NULL) goto continue_b29;
                if ((*(uint32_u *)a2 & *(uint32_u *)(v9 + 4)) == 0) goto continue_b29;
                v15 = v14 + v12 * v11->f0x8_32;
                if ((uint8_t)sub_142feb1f0(*(uint32_u *)(v15 + 156)) == 0) goto continue_b29;
                local_78 = *(uint128_t *)(v15 + 112);
                sub_144dc3790(&local_78, &local_68);
                v16 = *(uint128_t *)a1;
                v17 = v_fsub32x4(v16, local_68);
                v18 = v_fmul32x4(v17, v17);
                if (!(v5 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) || (a4->f0x10_64 | a4->f0x0_64) == 0) goto continue_b29;
                v19 = a4->f0x18_64;
                v20 = a5;
                *(uint128_t *)local_88 = v16;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v19))(a4, v15, local_88, v20)   == 0) break;
                v6 = *(ptr_u *)&g_147f00c80;
                v8 = *(uint32_u *)&g_147f00c7c;
            continue_b29:
                v7 = v7 + 1;
            } while (v7 < v8);
            sub_140323580(&g_147f00c60);
            return;
        }
        v21 = v1;
        v22 = atomic_cas32((uint64_t)&g_147f00c60, v1, v1 + 256);
        v23 = v1 == v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_147f00c68 >> 7) & 0xffffff;
        if (v24 != 0) {
            v25 = *(uint64_u *)&g_147f00c68;
            v26 = v24;
            for (;;) {
                if (__builtin_expect(!!(v25 < 4294967296), 0)) {
                    pause();
                    v25 = *(uint64_u *)&g_147f00c68;
                } else {
                    v27 = atomic_cas64((uint64_t)&g_147f00c68, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                    v28 = v25 == v27;
                    v29 = v28 ? v25 : v27;
                    if (v25 == v29) goto L_b17;
                    v25 = v29;
                }
                if (v26 == 1) break;
                v26 = v26 - 1;
            }
        }
        v30 = *(uint64_u *)&g_147f00c68;
        do {
            *(uint64_u *)local_88 = v30;
            for (; v30 <= 4294967295; v30 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_147f00c68, 1, local_88) != 0) goto L_b17;
            }
            v31 = atomic_cas64((uint64_t)&g_147f00c68, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
            v32 = v30 == v31;
            v30 = v32 ? v30 : v31;
        } while (*(uint64_u *)local_88 != (uint64_t)v30);
    L_b17:
        v1 = v21;
    }
}

int8_t sub_142feb1f0(uint32_t a1)
{
    struct s_142feb1f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142feb1f0_32 *)sub_144dd11e0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x307_8 & 0x20) == 0;
    }
    return v2;
}

void sub_142feb220(struct s_144fa4d10_0 *a1, uint32_t a2)
{
    struct s_142feb220_34 *v1;
    uint16_t v2;
    struct s_142c8c4b0_0 *v3;
    uint64_t v4, v5, v6;
    uint32_t v7, v8, v9, v10, v11;
    uint32_t local_3c;

    if (a2 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_149dc62c0;
    v3 = (struct s_142c8c4b0_0 *)v1->f0x230_64;
    v2 = v1->f0x238_16;
    v4 = (uint8_t)sub_142c8c4b0(v3, v2, a2, 0);
    v5 = v4 + ((uint64_t)(uint8_t)sub_142c8c4b0(v3, v2, a2, 1) << 1);
    v6 = v5 + ((uint64_t)(uint8_t)sub_142c8c4b0(v3, v2, a2, 2) << 2);
    v7 = v6 + ((uint64_t)(uint8_t)sub_142c8c4b0(v3, v2, a2, 3) << 3);
    v8 = ((uint32_t)(uint8_t)sub_142c8c4b0(v3, v2, a2, 4) << 4) | v7;
    v9 = (uint32_t)(uint8_t)sub_142c8c4b0(v3, v2, a2, 5) << 5;
    v10 = ((uint32_t)(uint8_t)sub_142c8c4b0(v3, v2, a2, 6) << 6) | v9 | v8;
    v11 = ((uint32_t)(uint8_t)sub_142c8c4b0(v3, v2, a2, 7) << 7) | v10;
    local_3c = v11;
    if (v11 != 0) {
        sub_1401e5630(a1, &local_3c);
    }
    return;
}

void sub_142feb370(struct s_142feb370_0 *a1)
{
    void *v1, *v8, *v9, *v10;
    uint32_t v2, v5, v6, v7;
    uint64_t v3;
    struct s_142feb370_32 *v4;
    struct s_1440b93b0_0 *v11;
    uint128_t local_68;
    uint8_t local_58[24];

    if (__builtin_expect(!!(*(uint32_u *)&g_149e24c9c == 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_149e24ca0;
    do {
        v2 = *(uint32_u *)v1;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) goto continue_b11;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) goto continue_b11;
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        v6 = (v5 >> 17) & 0x3ff;
        if (v6 != v2 >> 22 || (v7 = v4->f0x30_32, (v5 & v7) != v7)) goto continue_b11;
        v8 = (void *)v4->f0x0_64;
        if (v8 == NULL) goto continue_b11;
        v9 = v8 + (uint32_t)v3 * v4->f0x8_32;
        local_68 = *(uint128_t *)(v9 + 112);
        sub_144dc3790(&local_68, local_58);
        v10 = (void *)a1->f0x18_64;
        if (v10 == NULL) goto continue_b11;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10, local_58, v6)   == 0) goto continue_b11;
        v11 = (struct s_1440b93b0_0 *)sub_1450da490(*(uint32_u *)(v9 + 156));
        if (v11 != NULL) {
            sub_1440b93b0(v11);
        }
    continue_b11:
        v1 = v1 + 64;
    } while ((uint64_t)v1 != ((uint64_t)*(uint32_u *)&g_149e24c9c << 6) + *(uint64_u *)&g_149e24ca0);
    return;
}

void sub_142feb480(void *a1, float a2)
{
    uint32_t v1, v5;
    uint32_t v2, v3, v4;
    uint64_t v6;

    v1 = *(uint32_u *)&g_147f00d38;
    if (v1 != 5) {
        if (v1 > 4) {
            return;
        }
        v2 = v1;
    } else {
        v3 = *(uint32_u *)&g_147f00d34;
        *(uint32_u *)&g_147f00d34 = v3 != 4 ? v3 + 1 : 0;
        v2 = 4;
    }
    v4 = *(uint32_u *)&g_147f00d30;
    v5 = v4 != 4 ? v4 + 1 : 0;
    v6 = (int64_t)v5 << 5;
    *(uint128_t *)(g_147f00c90 + v6) = *(uint128_t *)a1;
    *(float_u *)(g_147f00ca0 + v6) = a2;
    *(float_u *)(g_147f00ca4 + v6) = a2 * a2;
    *(uint32_u *)&g_147f00d30 = v5;
    *(uint32_u *)&g_147f00d38 = v2 + 1;
    return;
}

void sub_142feb500(void *a1, float a2)
{
    uint32_t v1, v5, v12;
    uint128_t v2, v10;
    uint32_t v3, v6, v15;
    uint64_t v4, v7, v8, v13, v14;
    float v9, v11;

    v1 = *(uint32_u *)&g_147f00d38;
    if (v1 < 1) {
        return;
    }
    v2 = *(uint128_t *)a1;
    v4 = *(uint32_u *)&g_147f00d34 + 1;
    v3 = v1 - 1;
    v5 = 1;
    v6 = v3;
    do {
        v7 = (int64_t)(int32_t)v4 * 1717986919;
        v8 = (int64_t)(int32_t)((uint32_t)v4 - ((uint32_t)((int64_t)v7 >> 33) + (uint32_t)(v7 >> 63)) * 5) << 5;
        v9 = *(float_u *)(g_147f00ca0 + v8) - a2;
        if (!(0.001f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9))) goto continue_142feb5a9;
        v10 = v_fsub32x4(*(uint128_t *)(g_147f00c90 + v8), v2);
        if (!(0.001f >= f32_max_x86(as_f32((uint32_t)v10 ^ 0x80000000), as_f32((uint32_t)v10))) || (v11 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)), !(0.001f >= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)))) goto continue_142feb5a9;
        if (v5 < v1) {
            do {
                v12 = v4 + 1;
                v13 = (int64_t)v12 * 1717986919;
                v14 = (int64_t)(int32_t)v4 * 1717986919;
                *(v256_u *)(g_147f00c90 + ((int64_t)(int32_t)((uint32_t)v4 - ((uint32_t)((int64_t)v14 >> 33) + (uint32_t)(v14 >> 63)) * 5) << 5)) = *(v256_u *)(g_147f00c90 + ((int64_t)(int32_t)(v4 + ((uint32_t)((int64_t)v13 >> 33) + (uint32_t)(v13 >> 63)) * 0xfffffffb + 1) << 5));
                v4 = (uint32_t)v12;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        *(uint32_u *)&g_147f00d38 = v3;
        v15 = *(uint32_u *)&g_147f00d30;
        *(uint32_u *)&g_147f00d30 = v15 != 0 ? v15 - 1 : 4;
        return;
    continue_142feb5a9:
        v4 = (uint32_t)v4 + 1;
        v5 = v5 + 1;
        v6 = v6 - 1;
    } while (v6 != -1);
    return;
}

int8_t sub_142feb650(void)
{
    return (*(uint64_u *)&g_14ab56e38 != 0) & (*(uint32_u *)&g_147f00c1c != 0);
}

void sub_142feb670(void)
{
    uint32_t v1, v2, v5, v6, v7, v8, v12, v15, v16, v22, v24, v26, v28;
    bool v3, v25, v30, v34;
    uint128_t v4, v19, v20, v21;
    void *v9, *v11, *v17, *v18;
    uint64_t v10, v13, v23;
    struct s_142feb670_32 *v14;
    int64_t v27, v29, v31, v32, v33;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_88 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
    sub_144dc3790(&local_88, &local_98);
    v1 = *(uint32_u *)&g_147f00c00;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147f00c00, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = local_98;
            v5 = 0;
            v6 = *(uint32_u *)&g_147f00c1c;
            do {
                if (v5 >= v6) break;
                v7 = *(uint32_u *)&g_147f00c28;
                if (v7 < v6) {
                    v8 = v7;
                } else {
                    *(uint32_u *)&g_147f00c28 = 0;
                    v8 = 0;
                }
                v9 = *(ptr_u *)&g_147f00c20;
                v10 = v8;
                v11 = v9 + (v10 << 2);
                v12 = *(uint32_u *)v11;
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 != 0x1ffff) {
                    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                    if (v14 != NULL) {
                        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                        if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                            v16 = v14->f0x30_32;
                            if ((v15 & v16) == v16) {
                                v17 = (void *)v14->f0x0_64;
                                if (v17 != NULL) {
                                    v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
                                    if (*(uint8_t *)(v18 + 48) != 4 || *(uint16_u *)(v18 + 192) == 10) goto continue_b33;
                                    local_a8 = *(uint128_t *)(v18 + 112);
                                    sub_144dc3790(&local_a8, local_b8);
                                    v19 = v_fsub32x4(v4, *(uint128_u *)local_b8);
                                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), u128(0x4461000044610000, 0x4461000044610000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b33;
                                    sub_1406e2d90(v18, 0);
                                    v6 = *(uint32_u *)&g_147f00c1c;
                                    v8 = *(uint32_u *)&g_147f00c28;
                                    goto continue_b33;
                                }
                            }
                        }
                    }
                }
                v22 = v6 - 1;
                if (v22 != v8) {
                    *(uint32_u *)v11 = *(uint32_u *)(v9 + ((uint64_t)v22 << 2));
                    v10 = *(uint32_u *)&g_147f00c1c - 1;
                }
                *(uint32_u *)&g_147f00c1c = v10;
                v8 = v8 - 1;
                v6 = v10;
            continue_b33:
                *(uint32_u *)&g_147f00c28 = v8 + 1;
                v5 = v5 + 1;
            } while (v5 != 10);
            sub_140465670(&g_147f00c00); return;
        }
        v23 = v1;
        v24 = atomic_cas32((uint64_t)&g_147f00c00, v1, v1 + 0x10000);
        v25 = v1 == v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)*(uint64_u *)&g_147f00c10 >> 7) & 0xffffff;
        if (v26 != 0) {
            v27 = *(uint64_u *)&g_147f00c10;
            v28 = v26;
            for (;;) {
                if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                    pause();
                    v27 = *(uint64_u *)&g_147f00c10;
                } else {
                    v29 = atomic_cas64((uint64_t)&g_147f00c10, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                    v30 = v27 == v29;
                    v31 = v30 ? v27 : v29;
                    if (v27 == v31) goto L_b17;
                    v27 = v31;
                }
                if (v28 == 1) break;
                v28 = v28 - 1;
            }
        }
        v32 = *(uint64_u *)&g_147f00c10;
        do {
            *(uint64_u *)local_b8 = v32;
            for (; v32 <= 4294967295; v32 = *(uint64_u *)local_b8) {
                if ((uint8_t)sub_140006180(&g_147f00c10, 1, local_b8) != 0) goto L_b17;
            }
            v33 = atomic_cas64((uint64_t)&g_147f00c10, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
            v34 = v32 == v33;
            v32 = v34 ? v32 : v33;
        } while (*(uint64_u *)local_b8 != (uint64_t)v32);
    L_b17:
        v1 = v23;
    }
}

int8_t sub_142feb930(void)
{
    return (*(uint64_u *)&g_14ab56e38 != 0) & (*(uint32_u *)&g_147f00c4c != 0);
}

void sub_142feb950(void)
{
    uint32_t v1, v2, v5, v6, v7, v8, v12, v15, v16, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint128_t v4, v20, v21, v22;
    void *v9, *v11, *v17, *v18;
    uint64_t v10, v13, v24;
    struct s_142feb950_32 *v14;
    struct s_142feb950_33 *v19;
    int64_t v28, v30, v32, v33, v34;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_88 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
    sub_144dc3790(&local_88, &local_98);
    v1 = *(uint32_u *)&g_147f00c30;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147f00c30, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = local_98;
            v5 = 0;
            v6 = *(uint32_u *)&g_147f00c4c;
            do {
                if (v5 >= v6) break;
                v7 = *(uint32_u *)&g_147f00c58;
                if (v7 < v6) {
                    v8 = v7;
                } else {
                    *(uint32_u *)&g_147f00c58 = 0;
                    v8 = 0;
                }
                v9 = *(ptr_u *)&g_147f00c50;
                v10 = v8;
                v11 = v9 + (v10 << 2);
                v12 = *(uint32_u *)v11;
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 != 0x1ffff) {
                    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                    if (v14 != NULL) {
                        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                        if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                            v16 = v14->f0x30_32;
                            if ((v15 & v16) == v16) {
                                v17 = (void *)v14->f0x0_64;
                                if (v17 != NULL) {
                                    v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
                                    if (*(uint8_t *)(v18 + 48) != 4 || *(uint16_u *)(v18 + 192) == 10) goto continue_b35;
                                    v19 = *(ptr_u *)(v18 + 40);
                                    if (v19 == NULL || v19->f0x8_64 == 0) goto continue_b35;
                                    local_a8 = *(uint128_t *)(v18 + 112);
                                    sub_144dc3790(&local_a8, local_b8);
                                    v20 = v_fsub32x4(v4, *(uint128_u *)local_b8);
                                    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), u128(0x451c4000451c4000, 0x451c4000451c4000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b35;
                                    sub_1406e2d90(v18, 0);
                                    v6 = *(uint32_u *)&g_147f00c4c;
                                    v8 = *(uint32_u *)&g_147f00c58;
                                    goto continue_b35;
                                }
                            }
                        }
                    }
                }
                v23 = v6 - 1;
                if (v23 != v8) {
                    *(uint32_u *)v11 = *(uint32_u *)(v9 + ((uint64_t)v23 << 2));
                    v10 = *(uint32_u *)&g_147f00c4c - 1;
                }
                *(uint32_u *)&g_147f00c4c = v10;
                v8 = v8 - 1;
                v6 = v10;
            continue_b35:
                *(uint32_u *)&g_147f00c58 = v8 + 1;
                v5 = v5 + 1;
            } while (v5 != 10);
            sub_140465670(&g_147f00c30); return;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_147f00c30, v1, v1 + 0x10000);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_147f00c40 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = *(uint64_u *)&g_147f00c40;
            v29 = v27;
            for (;;) {
                if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                    pause();
                    v28 = *(uint64_u *)&g_147f00c40;
                } else {
                    v30 = atomic_cas64((uint64_t)&g_147f00c40, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = *(uint64_u *)&g_147f00c40;
        do {
            *(uint64_u *)local_b8 = v33;
            for (; v33 <= 4294967295; v33 = *(uint64_u *)local_b8) {
                if ((uint8_t)sub_140006180(&g_147f00c40, 1, local_b8) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_147f00c40, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (*(uint64_u *)local_b8 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}

int8_t sub_142febc30(void)
{
    sub_145372710();
    return 1;
}

int8_t sub_142febc40(void)
{
    return sub_1412333f0();
}

int8_t sub_142febc50(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    sub_142fe8fb0(__noarg, __noarg, __noarg, a4);
    return 1;
}

int32_t sub_142febc60(void)
{
    return sub_1412333c0();
}

int8_t sub_142febc70(void)
{
    sub_142feb670();
    return 1;
}

int8_t sub_142febc80(void)
{
    return sub_142feb650();
}

int8_t sub_142febc90(void)
{
    sub_142feb950();
    return 1;
}

int8_t sub_142febca0(void)
{
    return sub_142feb930();
}
