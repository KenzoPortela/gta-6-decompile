#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141744930.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8ec0.h"
#include "americas/src/sub_story/game/script/script_140c995b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/script/script_141f951a0.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/animation/animation_1423da050.h"
#include "americas/src/sub_story/game/animation/animation_1423db110.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/scene/scene_145116f90.h"
#include "americas/src/sub_story/game/animation/animation_1451c93b0.h"
#include "americas/src/sub_story/game/scene/scene_1452557a0.h"
#include "americas/src/sub_story/game/task/ai_1453bb610.h"
#include "americas/src/sub_story/game/scene/scene_1454832e0.h"

uint64_t sub_141744930(uint32_t a1)
{
    uint64_t r10;
    struct s_141744930_32 *v1;
    uint32_t v2, v3, v5, v8, v9, v10, v12, v14, v15, v18, v20, v22, v23, v24, v25, v26, v29, v30, v32,
        v34, v36, v37, v38, v39, v53, v55, v62, v64, v66, v67, v68, v69, v70, v73, v75, v77, v78, v79,
        v80, v81, v95, v97, v99, v100;
    void *v4, *v7, *v11, *v13, *v16, *v19, *v21, *v31, *v33, *v35, *v59, *v63, *v65, *v74, *v76;
    uint64_t v6, v17, v28, v54, v56, v57, v58, v60, v61, v72, v96, v98;
    struct s_1451c93b0_0 *v27;
    uint128_t v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94;
    struct s_141744930_33 *v71;
    uint8_t local_1e8[48];
    uint8_t local_1b8[16];
    uint8_t local_1a8[32];
    uint8_t local_188[64];
    uint8_t local_148[12];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[80];

    v1 = *(ptr_u *)&g_149e576c8;
    if (v1->f0xc_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = 0;
    v3 = a1;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v2 & 0xffffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b61;
        v6 = v5 * v1->f0x8_32;
        *(uint64_u *)&local_1e8[40] = 2;
        v7 = v4 + v6;
        v8 = *(uint32_u *)(v7 + 280);
        v9 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v8 % *(uint32_u *)&g_14abcc550) << 2));
        if (v9 == -1) {
            v10 = 0x3fffff;
        } else {
            v11 = *(ptr_u *)&g_14abcc538;
            v12 = v9;
            for (;;) {
                v13 = v11 + (uint64_t)v12 * 12;
                if (*(uint32_u *)v13 == v8) break;
                v14 = *(uint32_u *)(v13 + 8);
                if (v14 == -1) {
                    v10 = 0x3fffff;
                    goto L_b10;
                }
                v12 = v14;
            }
            v15 = *(uint32_u *)(v13 + 4);
            if (v15 == -1) {
                v10 = 0x3fffff;
            } else {
                v10 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v15 & 0x3fffff);
            }
        }
    L_b10:
        v16 = v7 + 288;
        v17 = *(uint64_u *)v16;
        v18 = *(uint32_u *)(*(uint64_u *)&g_14aad3e30 + ((v17 % *(uint32_u *)&g_14aad3e38) << 2));
        if (v18 != -1) {
            v19 = *(ptr_u *)&g_14aad3e20;
            v20 = v18;
            for (;;) {
                v21 = v19 + ((uint64_t)v20 << 4);
                if (*(uint64_u *)v21 == v17) break;
                v22 = *(uint32_u *)(v21 + 12);
                if (v22 == -1) goto L_b29;
                v20 = v22;
            }
            v23 = *(uint32_u *)(v21 + 8);
            if (v23 != -1) {
                v24 = v23 & 0x3fffff;
                if (v24 != 0x3fffff) {
                    v25 = *(uint32_u *)&g_14aad3dac;
                    *(v256_u *)&local_f8[48] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
                    v26 = ((v25 & 0x3f) << 22) | v24;
                    v27 = (struct s_1451c93b0_0 *)sub_144eea0b0(&g_14aad3da0);
                    sub_1451c93b0(v27, v26);
                    sub_1403a8ec0(local_f8, v2);
                    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(4, local_f8,   &v28);
                    v29 = *(uint32_u *)(*(uint64_u *)&g_14aad3e30 + ((v28 % *(uint32_u *)&g_14aad3e38) << 2));
                    if (v29 == -1) {
                        v30 = 0x3fffff;
                    } else {
                        v31 = *(ptr_u *)&g_14aad3e20;
                        v32 = v29;
                        for (;;) {
                            v33 = v31 + ((uint64_t)v32 << 4);
                            if (*(uint64_u *)v33 == v28) break;
                            v34 = *(uint32_u *)(v33 + 12);
                            if (v34 == -1) {
                                v30 = 0x3fffff;
                                goto L_b23;
                            }
                            v32 = v34;
                        }
                        v30 = *(uint32_u *)(v33 + 8) & 0x3fffff;
                    }
                L_b23:
                    v35 = v7 + 164;
                    v36 = *(uint32_u *)v35 & 0x3fffff;
                    if (v36 != 0x3fffff) {
                        if (v30 != v36) {
                            r10 = __clobbered_r10;
                            v1 = *(ptr_u *)&g_149e576c8;
                            goto continue_b61;
                        }
                        v37 = *(uint32_u *)&local_1e8[44];
                        *(uint32_u *)&local_1e8[44] = v37 + 1;
                        *(uint64_u *)(local_1e8 + ((uint64_t)v37 << 3) + 48) = v28;
                        v17 = *(uint64_u *)v16;
                        r10 = __clobbered_r10;
                    } else {
                        v38 = *(uint32_u *)&local_1e8[44];
                        *(uint32_u *)&local_1e8[44] = v38 + 1;
                        *(uint64_u *)(local_1e8 + ((uint64_t)v38 << 3) + 48) = v28;
                        if (v30 != 0x3fffff) {
                            v17 = *(uint64_u *)v16;
                            r10 = __clobbered_r10;
                        } else {
                            sub_1423da050(local_188, v28, v2, v26, v10);
                            v39 = *(uint32_u *)local_188;
                            *(uint32_u *)v35 = v39;
                            sub_1452557a0(&g_14aad3e50, local_1a8, v26, __noarg);
                            v40 = *(uint128_t *)(v7 + 16);
                            local_118 = *(uint128_t *)(v7 + 32);
                            local_108 = v40;
                            sub_145116f90(&local_108, &local_118, local_188);
                            v41 = *(uint128_t *)local_1a8;
                            v42 = *(uint128_t *)&local_1a8[16];
                            v43 = *(uint128_t *)local_188;
                            v44 = *(uint128_t *)&local_188[16];
                            v45 = *(uint128_t *)&local_188[32];
                            v46 = v_fmul32x4(v_fadd32x4(v42, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v47 = v_fmul32x4(v_fsub32x4(v42, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v48 = (uint32_t)v46;
                            v49 = v_fmuladd32x4(v43, v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)&local_188[48]);
                            *(uint64_u *)local_188 = 0x7f7fffff7f7fffff;
                            *(uint64_u *)&local_188[8] = 0x7f7fffff7f7fffff;
                            *(uint64_u *)&local_188[16] = 0xff7fffffff7fffff;
                            *(uint64_u *)&local_188[24] = 0xff7fffffff7fffff;
                            v50 = v_fmuladd32x4(v45, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v49));
                            v51 = (uint32_t)v47;
                            v52 = v_fmuladd32x4(v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
                            *(uint128_t *)local_1a8 = v_fsub32x4(v50, v52);
                            *(uint128_t *)&local_1a8[16] = v_fadd32x4(v50, v52);
                            sub_1454832e0(v27, v39, local_1a8, local_188);
                            *(uint128_t *)(v7 + 112) = *(uint128_t *)local_1a8;
                            *(uint128_t *)(v7 + 128) = *(uint128_t *)&local_1a8[16];
                            v17 = *(uint64_u *)v16;
                            r10 = __clobbered_r10;
                        }
                    }
                }
            }
        }
    L_b29:
        v53 = *(uint32_u *)&g_1498e6048;
        if (v53 == 0) {
            v54 = 0;
        } else if (v17 == 0) {
            v54 = 0;
        } else {
            v55 = v53 - 1;
            v56 = *(uint64_u *)&g_1498e6050;
            v57 = v55 & (uint32_t)v17;
            v58 = *(uint64_u *)(v56 + (v57 << 4));
            r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v58 != 0);
            if (v58 != 0 && v58 != v17) {
                v59 = (void *)(v56 + 16);
                do {
                    v57 = (uint32_t)(((v57 << 4) + (uint64_t)v59 - v56) >> 4) & v55;
                    v60 = v57 << 4;
                    v61 = *(uint64_u *)(v56 + v60);
                    r10 = (v60 & 0xffffffffffffff00) | (uint8_t)(v61 != 0);
                } while (v61 != 0 && v61 != v17);
            }
            if ((uint8_t)r10 == 0) {
                v54 = 0;
            } else {
                v54 = *(uint64_u *)(v56 + (v57 << 4) + 8);
            }
        }
        v62 = *(uint32_u *)(*(uint64_u *)&g_14aad3e30 + ((v54 % *(uint32_u *)&g_14aad3e38) << 2));
        if (v62 != -1) {
            v63 = *(ptr_u *)&g_14aad3e20;
            v64 = v62;
            for (;;) {
                v65 = v63 + ((uint64_t)v64 << 4);
                if (*(uint64_u *)v65 == v54) break;
                v66 = *(uint32_u *)(v65 + 12);
                if (v66 == -1) goto L_b55;
                v64 = v66;
            }
            v67 = *(uint32_u *)(v65 + 8);
            if (v67 != -1) {
                v68 = v67 & 0x3fffff;
                if (v68 != 0x3fffff) {
                    v69 = *(uint32_u *)&g_14aad3dac;
                    *(v256_u *)&local_f8[48] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
                    v70 = ((v69 & 0x3f) << 22) | v68;
                    v71 = (struct s_141744930_33 *)sub_144eea0b0(&g_14aad3da0);
                    sub_1451c93b0(v71, v70);
                    sub_141f951a0(local_f8, v2);
                    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(4, local_f8,   &v72);
                    v73 = *(uint32_u *)(*(uint64_u *)&g_14aad3e30 + ((v72 % *(uint32_u *)&g_14aad3e38) << 2));
                    v74 = *(ptr_u *)&g_14aad3e20;
                    v75 = v73;
                    while (v75 != -1) {
                        v76 = v74 + ((uint64_t)v75 << 4);
                        if (*(uint64_u *)v76 != v72) goto continue_141744e89;
                        v77 = *(uint32_u *)(v76 + 8);
                        if (v77 == -1) break;
                        v78 = *(uint32_u *)&local_1e8[44];
                        *(uint32_u *)&local_1e8[44] = v78 + 1;
                        *(uint64_u *)(local_1e8 + ((uint64_t)v78 << 3) + 48) = v72;
                        if ((~v77 & 0x3fffff) == 0) goto L_141744ec9;
                        r10 = __clobbered_r10;
                        goto L_b55;
                    continue_141744e89:
                        v79 = *(uint32_u *)(v76 + 12);
                        v75 = v79;
                    }
                    v80 = *(uint32_u *)&local_1e8[44];
                    *(uint32_u *)&local_1e8[44] = v80 + 1;
                    *(uint64_u *)(local_1e8 + ((uint64_t)v80 << 3) + 48) = v72;
                L_141744ec9:
                    sub_1423da050(local_188, v72, v2, v70, 0x3fffff);
                    v81 = *(uint32_u *)local_188;
                    *(uint32_u *)(v7 + 168) = v81;
                    sub_1452557a0(&g_14aad3e50, local_1a8, v70, __noarg);
                    v82 = *(uint128_t *)(v7 + 16);
                    local_138 = *(uint128_t *)(v7 + 32);
                    local_128 = v82;
                    sub_145116f90(&local_128, &local_138, local_188);
                    v83 = *(uint128_t *)local_1a8;
                    v84 = *(uint128_t *)&local_1a8[16];
                    v85 = *(uint128_t *)local_188;
                    v86 = *(uint128_t *)&local_188[16];
                    v87 = *(uint128_t *)&local_188[32];
                    v88 = v_fmul32x4(v_fadd32x4(v84, v83), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v89 = v_fmul32x4(v_fsub32x4(v84, v83), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v90 = (uint32_t)v88;
                    v91 = v_fmuladd32x4(v85, v_shuffle32x4(v90, v90, 0, 0, 0, 0), *(uint128_u *)&local_188[48]);
                    *(uint64_u *)local_188 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_188[8] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_188[16] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_188[24] = 0xff7fffffff7fffff;
                    v92 = v_fmuladd32x4(v87, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v91));
                    v93 = (uint32_t)v89;
                    v94 = v_fmuladd32x4(v87 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v86 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
                    *(uint128_t *)local_1a8 = v_fsub32x4(v92, v94);
                    *(uint128_t *)&local_1a8[16] = v_fadd32x4(v92, v94);
                    sub_1454832e0(v71, v81, local_1a8, local_188);
                    v95 = v81 & 0x3fffff;
                    v96 = v71->f0x18_64 + ((uint64_t)(v95 == 0x3fffff ? 0xffffffff : v95) << 1);
                    *(uint16_u *)v96 = ((uint32_t)*(uint16_u *)v96 & 0x1ff) | 0x200;
                    v3 = v3;
                    r10 = __clobbered_r10;
                }
            }
        }
    L_b55:
        v97 = *(uint32_u *)(v7 + 160);
        if ((uint8_t)sub_1453bb610(v97) == 0) {
            v1 = *(ptr_u *)&g_149e576c8;
        } else if (v3 == 0 || *(uint32_u *)(v7 + 232) == v3) {
            sub_140c995b0(local_f8, v97);
            v98 = *(uint64_u *)local_f8;
            if (v98 == 0) {
                v1 = *(ptr_u *)&g_149e576c8;
            } else {
                v99 = *(uint32_u *)&local_1e8[44];
                *(ptr_u *)local_148 = local_1b8;
                *(uint32_u *)&local_148[8] = v99;
                sub_1423db110(v98, local_148);
                sub_1423caff0(v98);
                r10 = __clobbered_r10;
                v1 = *(ptr_u *)&g_149e576c8;
            }
        } else {
            v1 = *(ptr_u *)&g_149e576c8;
        }
    continue_b61:
        v100 = v2 + 1;
        v2 = v100;
    } while (v2 < v1->f0xc_32);
    return (uint64_t)v1;
}
