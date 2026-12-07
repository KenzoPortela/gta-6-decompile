#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145331830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_14031a160.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/peds/peds_140ba35e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/system/system_144e35030.h"
#include "americas/src/sub_story/game/animation/animation_14521fe90.h"

void sub_145331830(struct s_145331830_0 *a1, uint32_t a2, void *a3)
{
    struct s_145331830_32 *v1;
    uint32_t v2, v7, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42, v45, v46, v47, v48, v49, v50, v51, v53,
        v54, v56, v57, v60, v62, v63, v64, v70, v72, v73, v75, v76, v79, v81, v82, v83, v85, v88, v89,
        v93, v96, v99, v111;
    struct s_145331830_35 *v3;
    uint64_t v4, v65, v67, v84, v90, v108, v109, v112, v116, v120;
    struct s_145331830_37 *v5;
    void *v6, *v15, *v29, *v43, *v52, *v58, *v61, *v68, *v71, *v77, *v80, *v86, *v110;
    uint128_t v12, v16, v26, v30, v40, v44, v55, v59, v74, v78;
    bool v66, v100, v106, v119;
    struct s_145331830_38 *v69;
    struct s_145331830_40 *v87;
    struct s_1400746e0_0 *v91;
    struct s_145331830_44 *v92;
    struct s_145331830_46 *v94;
    int64_t v95;
    struct s_145331830_47 *v97;
    uint16_t v98;
    uint8_t v101, v102, v107;
    int16_t v103, v113;
    struct s_145331830_48 *v104, *v105;
    int32_t v114;
    struct s_145331830_45 *v115;
    struct s_145331830_39 *v117;
    float v118, v121;
    uint32_t local_a0;
    uint16_t local_9a;
    uint64_t local_98;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;

    v1 = (struct s_145331830_32 *)a1->f0x1168_64;
    local_84 = a2;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        v3 = NULL;
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = (void *)v1->f0x28_64;
        v7 = v2 - 1;
        v8 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = v6 + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v8) goto continue_1453318f1;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) {
                        v4 = 0;
                        goto break_b10;
                    }
                    v4 = *(uint64_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3));
                    goto break_b10;
                continue_1453318f1:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v4 = 0;
                break;
            }
            v13 = v14 + 1;
        }
    break_b10:
        v22 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
        v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
        v25 = (v24 >> 16) ^ v24;
        v26 = (uint8_t)v25 & 0x7f;
        v27 = v25 >> 7;
        for (;;) {
            v28 = v27 & v7;
            v29 = v6 + (uint64_t)v28 * 144;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = (uint16_t)v31;
                do {
                    v33 = ctz32(v32);
                    if (*(uint32_u *)(v29 + ((uint64_t)v33 << 3) + 16) != v22) goto continue_1453319bc;
                    v34 = (v28 << 4) | v33;
                    if (v34 == -1) {
                        v3 = NULL;
                        goto break_b19;
                    }
                    v3 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3) + 20) << 3));
                    goto break_b19;
                continue_1453319bc:
                    v35 = (v32 - 1) & v32;
                    v32 = v35;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                v3 = NULL;
                break;
            }
            v27 = v28 + 1;
        }
    break_b19:
        v36 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
        v37 = ((v36 >> 16) ^ v36) * 0x85ebca6b;
        v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
        v39 = (v38 >> 16) ^ v38;
        v40 = (uint8_t)v39 & 0x7f;
        v41 = v39 >> 7;
        for (;;) {
            v42 = v41 & v7;
            v43 = v6 + (uint64_t)v42 * 144;
            v44 = *(uint128_t *)v43;
            v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v45 != 0) {
                v46 = (uint16_t)v45;
                do {
                    v47 = ctz32(v46);
                    if (*(uint32_u *)(v43 + ((uint64_t)v47 << 3) + 16) != v36) goto continue_145331a84;
                    v48 = (v42 << 4) | v47;
                    if (v48 == -1) {
                        v5 = NULL;
                        goto break_b28;
                    }
                    v5 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v48 >> 4) * 144 + ((uint64_t)(v47 & 0xf) << 3) + 20) << 3));
                    goto break_b28;
                continue_145331a84:
                    v49 = (v46 - 1) & v46;
                    v46 = v49;
                } while (v46 != 0);
            }
            if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                v5 = NULL;
                break;
            }
            v41 = v42 + 1;
        }
    }
break_b28:
    v50 = v3->f0x1b8_32;
    local_78 = v4;
    local_80 = (uint64_t)v3;
    local_98 = (uint64_t)&a1->f0x11a4_32;
    if (v50 == 0) {
        v51 = 0xffffffff;
        v52 = (void *)v3->f0x1c0_64;
    } else {
        v53 = a1->f0x11a4_32;
        v52 = (void *)v3->f0x1c0_64;
        v54 = v50 - 1;
        v55 = (uint8_t)v53 & 0x7f;
        v56 = v53 >> 7;
        for (;;) {
            v57 = v56 & v54;
            v58 = v52 + (uint64_t)v57 * 592;
            v59 = *(uint128_t *)v58;
            v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v60 != 0) {
                v61 = v58 + 16;
                v62 = (uint16_t)v60;
                do {
                    v63 = ctz32(v62);
                    if (*(uint32_u *)(v61 + (uint64_t)v63 * 36) == v53) {
                        v51 = v63 | (v57 << 4);
                        goto break_b35;
                    }
                    v64 = (v62 - 1) & v62;
                    v62 = v64;
                } while (v62 != 0);
            }
            if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) {
                v51 = 0xffffffff;
                break;
            }
            v56 = v57 + 1;
        }
    }
break_b35:
    v65 = (uint64_t)(v51 >> 4) * 592 + (uint64_t)v52 + (uint64_t)(v51 & 0xf) * 36;
    v66 = v51 == -1;
    v67 = (v66 ? 0 : v65 + 16) + 4;
    v68 = (void *)(v66 ? 0 : v67);
    if (v5 == NULL) {
        v69 = NULL;
    } else {
        v70 = v5->f0x18_32;
        if (v70 == 0) {
            v69 = NULL;
        } else {
            v71 = (void *)v5->f0x20_64;
            v72 = v70 - 1;
            v73 = *(uint32_u *)local_98;
            v74 = (uint8_t)v73 & 0x7f;
            v75 = v73 >> 7;
            for (;;) {
                v76 = v75 & v72;
                v77 = v71 + (uint64_t)v76 * 208;
                v78 = *(uint128_t *)v77;
                v79 = movemask8x16(v_eq8x16(v78, v_shuffle8x16(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v79 != 0) {
                    v80 = v77 + 16;
                    v81 = (uint16_t)v79;
                    do {
                        v82 = ctz32(v81);
                        if (*(uint32_u *)(v80 + (uint64_t)v82 * 12) != v73) goto continue_145331c1c;
                        v83 = (v76 << 4) | v82;
                        v84 = v83 != -1 ? (uint64_t)v71 + (uint64_t)(v83 >> 4) * 208 + (uint64_t)(v82 & 0xf) * 12 + 16 : 0;
                        if (v83 == -1) {
                            v69 = NULL;
                            goto L_b44;
                        }
                        v69 = (struct s_145331830_38 *)(v84 + 4);
                        goto L_b44;
                    continue_145331c1c:
                        v85 = (v81 - 1) & v81;
                        v81 = v85;
                    } while (v81 != 0);
                }
                if (movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0)) != 0) break;
                v75 = v76 + 1;
            }
            v69 = NULL;
        }
    }
L_b44:
    v86 = (void *)a1 + 3072;
    a1->f0x12b8_32 = 0;
    *(uint128_u *)((void *)a1 + 4776) = 0;
    sub_1405f1040(v86);
    sub_1405f0ff0(v86, v68, v69);
    sub_1405f10b0(v86, a3, a1->f0x11a4_32, 0);
    if (v69 != NULL) {
        if (v69->f0x4_8 != 0) goto L_b47;
        if ((uint8_t)sub_1405f10b0(v86, a3, v69->f0x0_32, 1) != 0) goto L_b47;
    }
    v87 = (struct s_145331830_40 *)a1->f0x1160_64;
    v88 = a1->f0x11a4_32;
    if ((uint8_t)(v87->f0xfa_8 - 7) < 2) {
        v89 = v87->f0x9c_32;
        local_a0 = v88;
        if (sub_1424f1960(v89) == 0) {
            v90 = local_a0;
            sub_1405f10b0(v86, a3, v90, 1);
        } else {
            v91 = *(ptr_u *)a3;
            v92 = *(ptr_u *)*(uint64_u *)(v87->f0x20_64 + 248);
            v93 = (int16_t)v92->f0x40_16;
            local_8c = (int16_t)v92->f0x7a_16;
            local_88 = v93;
            v94 = (struct s_145331830_46 *)sub_144e35030(v91, v93);
            v95 = (int16_t)v94->f0x46_16;
            v96 = local_84;
            local_9a = *(uint16_u *)((~(v95 >> 63) & ((v95 - (uint64_t)v94->f0x48_16) * 80 + (uint64_t)v94)) + 72);
            v97 = (struct s_145331830_47 *)sub_144e35030(v91, v96);
            v98 = v97->f0x48_16;
            v99 = local_8c;
            v100 = v98 != (uint32_t)(int16_t)v92->f0x3c_16;
            v101 = v100;
            if (v99 == -1 || v100) {
                v102 = 0;
            } else {
                v103 = v97->f0x46_16;
                v104 = (void *)v97 + (v103 - (uint64_t)v98) * 80;
                v105 = v103 > -1 ? v104 : NULL;
                if (v103 < 0) {
                    local_a0 = v105->f0x1c_32;
                    v101 = 1;
                    v102 = 0;
                } else {
                    v101 = 1;
                    if (*(uint16_u *)((void *)v104 + 72) != v99) {
                        v102 = 1;
                    } else {
                        local_a0 = v105->f0x1c_32;
                        v101 = 1;
                        v102 = 0;
                    }
                }
            }
            v106 = local_9a == 0;
            v107 = v98 != local_88;
            if (v101 != 0 && (v107 | v106) != 0) {
                sub_1405f10b0(v86, a3, local_a0, 1);
                if (v102 != 0) {
                    v108 = sub_14521fe90(v86, 1);
                    *(uint64_u *)v108 = 0x3f800000;
                    *(uint64_u *)((void *)v108 + 8) = 0;
                    *(uint64_u *)(v108 + 16) = 0x3f80000000000000;
                    *(uint64_u *)((void *)(v108 + 16) + 8) = 0;
                    *(uint64_u *)(v108 + 32) = 0;
                    *(uint64_u *)((void *)(v108 + 32) + 8) = 0x3f800000;
                }
            }
        }
    } else {
        v109 = v88;
        sub_1405f10b0(v86, a3, v109, 1);
    }
L_b47:
    v110 = (void *)local_98;
    if (!v66) {
        if ((uint8_t)sub_1405f10b0(v86, a3, *(uint32_u *)v67, 2) != 0) goto L_b52;
    }
    v111 = a1->f0x1198_64;
    if (((uint8_t)((v111 & 4) >> 2) | ((v111 & 0x10001) == 0)) == 0) {
        v112 = local_78 + 164;
        v113 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x1160_64 + 32) + 248) + 120);
        sub_14006feb0(*(uint64_u *)a3, *(uint32_u *)v112, &local_6c);
        v114 = local_6c;
        v115 = (struct s_145331830_45 *)sub_144e35030(*(uint64_u *)a3, (uint32_t)v114);
        if (v113 != -1) {
            if (v114 > v113 || v113 > (int32_t)(uint32_t)v115->f0x4e_16) {
                sub_1405f10b0(v86, a3, *(uint32_u *)v112, 5);
                v112 = sub_144e35030(*(uint64_u *)a3, (uint32_t)v113) + 28;
            }
        }
        sub_1405f10b0(v86, a3, *(uint32_u *)v112, 2);
        v110 = (void *)local_98;
    } else {
        sub_1405f10b0(v86, a3, *(uint32_u *)v110, 2);
    }
    if (v66) {
        v116 = (__clobbered_r9 & 0xffffffffffffff00) | 3;
        goto L_b54;
    }
L_b52:
    if ((uint8_t)sub_1405f10b0(v86, a3, *(uint32_u *)(v65 + 24), 3) == 0) {
        sub_1405f10b0(v86, a3, *(uint32_u *)v110, 3);
    }
    sub_1405f10b0(v86, a3, *(uint32_u *)(v65 + 28), 4);
    sub_1405f10b0(v86, a3, *(uint32_u *)(v65 + 36), 6);
    v110 = (void *)(v65 + 40);
    v116 = (__clobbered_r9 & 0xffffffffffffff00) | 7;
L_b54:
    v117 = (struct s_145331830_39 *)local_80;
    sub_1405f10b0(v86, a3, *(uint32_u *)v110, v116);
    v118 = v117->f0x18c_f32;
    v119 = f32_unordered(v118, 0.0f);
    if (f32_lessgreater(v118, 0.0f) || v119) {
        if ((a1->f0x1198_8 & 2) != 0) {
            v118 = as_f32(as_u32(v118) ^ 0x80000000);
        }
        v120 = sub_14521fe90(v86, 0) + 48;
        *(float_u *)v120 = v118 + *(float_u *)v120;
    }
    sub_1405f1000(v86, a1->f0x1298_32);
    v121 = a1->f0x129c_f32;
    sub_1405f1010(v86, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v121 == 0.0f), (uint128_t)a1->f0x1298_32, (uint128_t)as_u32(v121)));
    sub_1405f1020(v86, a1->f0x1290_32);
    sub_1405f1030(v86, a1->f0x1294_32);
    a1->f0x135c_32 = 0xffffffff;
    return;
}
