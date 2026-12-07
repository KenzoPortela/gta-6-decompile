#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14223cd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140977140.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/control/control_1458b2ad0.h"
#include "americas/src/sub_story/game/task/ai_145c92d40.h"
#include "americas/src/sub_story/game/task/ai_145ea7250.h"

void sub_14223cd80(struct s_14223cd80_0 *a1, struct s_14223cd80_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v11, v13, v14, v18, v20, v21, v23, v39, v48, v59, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v72, v74, v78, v82, v83, v84, v85, v86, v88, v92, v94, v95,
        v100, v101, v103;
    struct s_14223cd80_35 *v8;
    void *v9, *v12, *v33, *v44, *v54, *v71, *v73, *v76, *v79, *v89, *v90, *v93;
    uint32_t v10, v17, v22, v24, v25, v26, v27, v29, v30, v32, v34, v35, v36, v37, v38, v41, v42, v43,
        v45, v46, v47, v49, v50, v51, v52, v53, v55, v56, v57, v58, v60, v75, v77, v81, v91, v98, v102,
        v104, v105, v106, v107, v109;
    bool v15, v28, v96, v108;
    uint16_t v16, v97;
    uint8_t v19, v31, v99;
    uint128_t v40, v80;
    struct s_14223cd80_37 *v87;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[12];
    uint8_t local_70[8];

    local_94 = a4;
    sub_14223d4a0(a1, a2, a3);
    if (a1->f0x0_64 != 0) {
        return;
    }
    sub_140b1b050(&g_14ab77b90, local_80, a3);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_70, *(uint16_u *)local_80, *(uint8_t *)&local_80[2]);
    sub_1458b2ad0(local_80, local_70, &local_94);
    v1 = *(uint64_u *)local_80;
    sub_145c92d40(a1, v1);
    if (v1 != 0) {
        sub_145171ef0(*(uint32_u *)&local_80[8]);
    }
    v2 = a1->f0x0_64;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_14abce178;
    local_88 = v2;
    if (((v3 + 0x1fffff >= v2) & (v3 <= v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_88 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_88 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = local_88;
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    v8 = *(ptr_u *)v7;
    v9 = (void *)v8->f0x1590_64;
    v10 = v8->f0x159c_32;
    v11 = v8->f0x1588_64;
    if ((~v11 & 0xffff00000000) == 0) {
        local_b0 = v8->f0x1598_32;
        __trap("bp");
    }
    for (;;) {
        v12 = v9 + (uint16_t)(v11 >> 32) * v10;
        v13 = (uint32_t)(v11 + 1) | ((v11 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v12 << 32);
        v14 = atomic_cas64((uint64_t)&v8->f0x1588_64, v11, v13);
        v15 = v11 == v14;
        v11 = v15 ? v11 : v14;
        if (v15) break;
        if ((~v11 & 0xffff00000000) == 0) {
            local_b0 = v8->f0x1598_32;
            __trap("bp");
        }
    }
    v16 = ((uint32_t)(uint64_t)v12 - v8->f0x1590_32) / v8->f0x159c_32;
    *(uint64_u *)v12 = (v6 & 0xffffffffffffff) + 0x100000000000000;
    v17 = v16;
    v18 = v16;
    v19 = (uint8_t)v16 & 0x1f;
    v20 = v17 >> 5 << 2;
    v21 = v8->f0x15a0_64 + v20;
    v22 = atomic_or32(v21, shl32(1, v19));
    v23 = v8->f0x15b0_64 + v20;
    v24 = atomic_and32(v23, rol32(0xfffffffe, v19));
    v25 = v18 + 1;
    v26 = v8->f0x15c0_32;
    for (;;) {
        if (v26 > v17) break;
        v27 = atomic_cas32((uint64_t)&v8->f0x15c0_32, v26, v25);
        v28 = v26 == v27;
        v29 = v28 ? (uint64_t)v26 : (uint64_t)v27;
        if (v26 != v29) {
            v26 = v29;
        } else {
            break;
        }
    }
    local_b0 = v18;
    if (v17 == v8->f0x1598_32) {
        __trap("bp");
    }
    local_a8 = v7;
    v30 = v8->f0x17d0_32;
    local_98 = a3 >> 7;
    local_b4 = v30;
    v31 = (uint8_t)a3 & 0x7f;
    local_9c = ((uint64_t)a3 & 0xffffffffffffff00) | v31;
    for (;;) {
        v32 = a2->f0x0_32;
        v33 = (void *)a2->f0x8_64;
        if (v32 == 0) {
            v34 = 0;
            v35 = 0;
        } else {
            v36 = v32 - 1;
            v37 = local_98;
            for (;;) {
                v38 = v37 & v36;
                v39 = (uint64_t)v33 + (uint64_t)v38 * 144;
                v40 = *(uint128_t *)v39;
                v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v41 != 0) {
                    v42 = (uint16_t)v41;
                    do {
                        v43 = ctz32(v42);
                        if (*(uint32_u *)(v39 + ((uint64_t)v43 << 3) + 16) != a3) goto continue_14223cff8;
                        v44 = (void *)local_a8;
                        v45 = v32 << 4;
                        v46 = v43 | (v38 << 4);
                        if (v46 == v45) goto break_b43;
                        v47 = v45 - 1;
                        v48 = v46;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)((uint32_t)v48 >> 4) * 144 + ((uint32_t)v48 & 0xf)))) goto break_b43;
                            if (v47 == (uint32_t)v48) goto break_b43;
                            v48 = (uint32_t)(v48 + 1);
                        }
                    continue_14223cff8:
                        v49 = (v42 - 1) & v42;
                        v42 = v49;
                    } while (v42 != 0);
                }
                v50 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                if (v50 != 0) break;
                v37 = v38 + 1;
            }
            v51 = a2->f0x4_32;
            if (v51 != v32 * 1392 / 100) {
                v52 = ctz32(v50);
                v53 = (v38 << 4) | v52;
                *(uint8_t *)(v39 + v52) = local_9c;
                a2->f0x4_32 = a2->f0x4_32 + 1;
                v54 = (void *)a2->f0x8_64;
                v55 = a2->f0x0_32 << 4;
                if (v53 == v55) {
                    v56 = v53;
                } else {
                    v56 = v53;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v56 >> 4) * 144 + (v56 & 0xf)))) break;
                        v57 = v56 + 1;
                        if (v55 == v57) {
                            v56 = v55;
                            break;
                        }
                        v56 = v57;
                    }
                }
                v44 = (void *)local_a8;
                v58 = ((uint32_t)local_b0 << 4) | (local_b4 << 28) | 0x80000000;
                v59 = (uint64_t)v54 + (uint64_t)(v56 >> 4) * 144 + ((uint64_t)(v56 & 0xf) << 3);
                *(uint32_u *)(v59 + 16) = a3;
                *(uint32_u *)(v59 + 20) = v58;
                break;
            }
            v34 = v51;
            v35 = v32;
        }
        v60 = v34 << 1;
        v61 = mulhi_u64((uint64_t)(v60 < 17 ? 16 : v60) * 100 + 86, 0x2f149902f149903) - 1;
        v62 = (v61 >> 1) | v61;
        v63 = (v62 >> 2) | v62;
        v64 = (v63 >> 4) | v63;
        v65 = (v64 >> 8) | v64;
        v66 = ((v65 >> 16) | v65) + 1;
        v67 = (v66 & 0xfffffffffffffff0) * 9;
        v68 = sub_144d9c140(16, v67);
        a2->f0x8_64 = v68;
        a2->f0x0_32 = (uint32_t)(v66 >> 4);
        v69 = 0;
        do {
            *(uint64_u *)(v68 + v69) = 0x8080808080808080;
            *(uint64_u *)((void *)(v68 + v69) + 8) = 0x8080808080808080;
            v69 = v69 + 144;
        } while (v67 != v69);
        if (v35 != 0) {
            v70 = (uint64_t)v35 * 144 + (uint64_t)v33;
            v71 = v33;
            do {
                v72 = 0;
                do {
                    v73 = v71 + v72;
                    if (sub_overflow_s8(0, *(uint8_t *)v73)) goto continue_b35;
                    v74 = (uint64_t)v71 + (v72 << 3) + 16;
                    v75 = *(uint32_u *)v74;
                    v76 = (void *)a2->f0x8_64;
                    v77 = a2->f0x0_32 - 1;
                    v78 = (v75 >> 7) & v77;
                    for (;;) {
                        v79 = v76 + v78 * 144;
                        v80 = *(uint128_t *)v79;
                        v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                        if (v81 != 0) break;
                        v78 = ((uint32_t)v78 + 1) & v77;
                    }
                    v82 = ctz32(v81);
                    *(uint8_t *)(v79 + v82) = (uint8_t)v75 & 0x7f;
                    *(uint64_u *)(v79 + (v82 << 3) + 16) = *(uint64_u *)v74;
                    *(uint8_t *)v73 = 128;
                continue_b35:
                    v72 = v72 + 1;
                } while (v72 != 16);
                v71 = v71 + 144;
            } while ((uint64_t)v71 != v70);
        }
        if (v33 != NULL) {
            sub_144d9c130(v33);
        }
    }
break_b43:
    v83 = a1->f0x0_64;
    v84 = *(uint64_u *)&g_14abce178;
    local_90 = v83;
    if (((v84 + 0x1fffff >= v83) & (v84 <= v83)) == 1) {
        v85 = *(uint64_u *)&g_14abce1e8;
        v86 = (uint64_t)&local_90 - v85;
        if (((v86 > 0xffffff) | ((uint64_t)&local_90 < v85)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v86 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v87 = *(ptr_u *)v44;
    v88 = local_90;
    v89 = (void *)(v83 + 8);
    v90 = (void *)v87->f0x1590_64;
    v91 = v87->f0x159c_32;
    v92 = v87->f0x1588_64;
    if ((~v92 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v93 = v90 + (uint16_t)(v92 >> 32) * v91;
        v94 = (uint32_t)(v92 + 1) | ((v92 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v93 << 32);
        v95 = atomic_cas64((uint64_t)&v87->f0x1588_64, v92, v94);
        v96 = v92 == v95;
        v92 = v96 ? v92 : v95;
        if (v96) break;
        if ((~v92 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v97 = ((uint32_t)(uint64_t)v93 - v87->f0x1590_32) / v87->f0x159c_32;
    *(uint64_u *)v93 = (v88 & 0xffffffffffffff) + 0x100000000000000;
    v98 = v97;
    v99 = (uint8_t)v97 & 0x1f;
    v100 = v98 >> 5 << 2;
    v101 = v87->f0x15a0_64 + v100;
    v102 = atomic_or32(v101, shl32(1, v99));
    v103 = v87->f0x15b0_64 + v100;
    v104 = atomic_and32(v103, rol32(0xfffffffe, v99));
    v105 = (uint64_t)v97 + 1;
    v106 = v87->f0x15c0_32;
    for (;;) {
        if (v106 > v98) break;
        v107 = atomic_cas32((uint64_t)&v87->f0x15c0_32, v106, v105);
        v108 = v106 == v107;
        v109 = v108 ? (uint64_t)v106 : (uint64_t)v107;
        if (v106 != v109) {
            v106 = v109;
        } else {
            break;
        }
    }
    if (v98 != v87->f0x1598_32) {
        sub_145ea7250(v89, (v98 << 4) | (v87->f0x17d0_32 << 28) | 0x80000000);
        return;
    }
    __trap("bp");
}

void sub_14223d4a0(struct s_14223d4a0_0 *a1, struct s_14223d4a0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v18, v24, v30, v32, v33, v36, v37, v38, v39, v40,
        v41, v42, v48, v49, v50, v53, v58, v59, v61, v62, v63;
    void *v2, *v9, *v17, *v25, *v27, *v28, *v29, *v31, *v34, *v46, *v56;
    uint128_t v5, v6, v10, v35, v47, v57;
    bool v15;
    uint64_t v16, v19, v20, v21, v22, v23, v26, v43, v44, v45, v51, v52, v54, v55, v60;
    uint64_t local_60;

    *(uint128_u *)a1 = 0;
    a1->f0x8_32 = 0xffffffff;
    v1 = a2->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = v1 - 1;
    v4 = a3 >> 7;
    v5 = (uint8_t)a3 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a3) goto continue_14223d520;
                v14 = (v8 << 4) | v13;
                v15 = v14 != -1;
                v16 = v15 ? (uint64_t)v2 + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 16 : 0;
                if (!v15) {
                    return;
                }
                v17 = (void *)(v16 + 4);
                v18 = *(uint32_u *)v17;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((int32_t)v18 < 0) {
                    v19 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v18 & 0xf) << 6);
                    v20 = *(uint64_u *)(*(uint64_u *)(v19 + 5520) + ((v18 >> 4) & 0xffff) * *(uint32_u *)(v19 + 5532)) & 0xffffffffffffff;
                } else {
                    v20 = 0;
                }
                v21 = *(uint64_u *)&g_14abce178;
                local_60 = v20;
                if (((v21 + 0x1fffff >= v20) & (v21 <= v20)) == 1) {
                    v22 = *(uint64_u *)&g_14abce1e8;
                    v23 = (uint64_t)&local_60 - v22;
                    if (((v23 > 0xffffff) | ((uint64_t)&local_60 < v22)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v23 >> 9)) = 1;
                        v20 = local_60;
                    }
                }
                sub_145c92d40(a1, v20);
                if (a1->f0x0_64 != 0) {
                    return;
                }
                v24 = *(uint32_u *)v17;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v25 = (void *)*(uint64_t __seg_gs *)0x58;
                v26 = *(uint64_u *)v25 + 5208;
                v27 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v26 << 3)) + 136);
                sub_140004b40(v27);
                if (*(uint8_t *)(*(uint64_u *)(v25 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v28 = (void *)*(uint64_t __seg_gs *)0x58;
                    v29 = *(ptr_u *)(*(uint64_u *)v28 + 5232);
                    if (*(uint8_t *)(*(uint64_u *)(v28 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v29 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
                }
                sub_140c18c80(v29 + 5512, v24, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v26 << 3)) + 129) & 1);
                sub_144d9dab0(v27);
                v30 = a2->f0x0_32;
                if (v30 == 0) {
                    return;
                }
                v31 = (void *)a2->f0x8_64;
                v32 = v30 - 1;
                for (;;) {
                    v33 = v4 & v32;
                    v34 = v31 + (uint64_t)v33 * 144;
                    v35 = *(uint128_t *)v34;
                    v36 = movemask8x16(v_eq8x16(v35, v6));
                    if (v36 != 0) {
                        v37 = (uint16_t)v36;
                        do {
                            v38 = ctz32(v37);
                            if (*(uint32_u *)(v34 + ((uint64_t)v38 << 3) + 16) != a3) goto continue_14223d78c;
                            v39 = (v33 << 4) | v38;
                            if (v39 == -1) {
                                return;
                            }
                            v40 = v39 >> 4;
                            v41 = v40;
                            v42 = v38 & 0xf;
                            v43 = v30;
                            for (;;) {
                                v44 = v40;
                                v45 = v44 * 144;
                                v46 = v31 + v45;
                                v47 = *(uint128_t *)v46;
                                v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                                v49 = v48 == 0 ? 16 : ctz32(v48);
                                if (v40 != v41) {
                                    if (v49 == 0) break;
                                    v50 = v43 + 0x1ffffff;
                                    v51 = 0;
                                    for (;;) {
                                        v52 = (uint64_t)v46 + (v51 << 3) + 16;
                                        v53 = (*(uint32_u *)v52 >> 7) & v50;
                                        if ((v41 < v53 ? (uint32_t)v43 : 0) + (v41 - v53) <= (v40 < v53 ? (uint32_t)v43 : 0) + (v40 - v53)) break;
                                        v51 = v51 + 1;
                                        if (v49 == v51) {
                                            v54 = v49;
                                            goto L_b46;
                                        }
                                    }
                                    v55 = v42;
                                    v56 = v31 + (uint64_t)v41 * 144;
                                    *(uint8_t *)(v56 + v55) = *(uint8_t *)(v46 + v51);
                                    *(uint64_u *)(v56 + (v55 << 3) + 16) = *(uint64_u *)v52;
                                    v31 = (void *)a2->f0x8_64;
                                    v46 = v31 + v45;
                                    v57 = *(uint128_t *)v46;
                                    v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                                    v54 = v58 == 0 ? 16 : ctz32(v58);
                                } else {
                                    v54 = v49;
                                    v51 = v42;
                                }
                                v59 = v54 - 1;
                                if (v59 != (uint32_t)v51) {
                                    v60 = (uint32_t)v51;
                                    *(uint8_t *)(v46 + v60) = *(uint8_t *)(v46 + v59);
                                    *(uint64_u *)(v46 + (v60 << 3) + 16) = *(uint64_u *)(v46 + ((uint64_t)v59 << 3) + 16);
                                    v31 = (void *)a2->f0x8_64;
                                    v41 = v44;
                                    v42 = v59;
                                } else {
                                    v41 = v44;
                                    v42 = v51;
                                }
                            L_b46:
                                if ((uint32_t)v54 != 16) break;
                                v61 = a2->f0x0_32;
                                v40 = (v40 + 1) & (v61 - 1);
                                v43 = v61;
                            }
                            *(uint8_t *)(v31 + (uint64_t)v41 * 144 + v42) = 128;
                            a2->f0x4_32 = a2->f0x4_32 - 1;
                            return;
                        continue_14223d78c:
                            v62 = (v37 - 1) & v37;
                            v37 = v62;
                        } while (v37 != 0);
                    }
                    if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
                        return;
                    }
                    v4 = v33 + 1;
                }
            continue_14223d520:
                v63 = (v12 - 1) & v12;
                v12 = v63;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
