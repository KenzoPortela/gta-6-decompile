#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_1400e9fd0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/peds/peds_140237bc0.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140411760.h"
#include "americas/src/sub_story/game/vfx/vfx_140414700.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/scene/scene_140d1f410.h"
#include "americas/src/sub_story/game/audio/audio_14115c8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412953a0.h"
#include "americas/src/sub_story/game/physics/physics_1415a4830.h"
#include "americas/src/sub_story/game/audio/audio_141b74ad0.h"
#include "americas/src/sub_story/game/physics/physics_142116b90.h"
#include "americas/src/sub_story/game/physics/physics_142455ff0.h"
#include "americas/src/sub_story/game/physics/physics_144e4ae00.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/physics/physics_145452990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14023a120(struct s_14023a120_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    struct s_14023b840_0 *v6;

    v1 = (void *)a1->f0x120_64;
    v2 = a1->f0x11c_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((uint64_t)v2 << 7) + ((uint64_t)v2 << 2);
    do {
        v4 = *(uint32_u *)v1;
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) goto continue_b6;
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) goto continue_b6;
        if (sub_1402c4ea0(v6) == (uint64_t)a2) {
            sub_14023b840(v6, v1);
            *(uint32_u *)v1 = 0;
        }
    continue_b6:
        v1 = v1 + 132;
        v3 = v3 - 132;
    } while (v3 != 0);
    return;
}

void sub_14023a1b0(struct s_140237bc0_2 *a1, void *a2, struct s_14023a1b0_2 *a3, void *a4)
{
    uint64_t v1, v6, v11, v13, v15, v17, v19, v36;
    uint16_t v2, v7, v34, v35;
    uint32_t v3;
    struct s_14023a1b0_34 *v4, *v20, *v27;
    void *v5, *v12, *v16, *v18;
    struct s_14023a1b0_35 *v8;
    uint8_t v9, v10;
    struct s_14023a1b0_36 *v14;
    uint128_t v21, v22, v23, v24, v29, v30, v31, v32, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80;
    struct s_14023a1b0_37 *v25, *v26;
    struct s_14023a1b0_39 *v28;
    struct s_14023a1b0_41 *v33;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[64];
    uint128_t local_f8;

    *(uint32_u *)local_138 = 0xffffffff;
    *(uint8_t *)&local_138[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v2 = *(uint16_u *)v1;
        if (v2 != 0) {
            v3 = v2;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v3 = *(uint16_u *)v1;
        }
        *(uint16_u *)v1 = v3 + 1;
        v4 = (struct s_14023a1b0_34 *)a3->f0x38_64;
        if (v4 != NULL) {
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(uint64_u *)v5 + 4842;
            v7 = *(uint16_u *)v6;
            v8 = *(ptr_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = v8->f0x8_8;
            v10 = v9;
            if (v7 != 0) {
                local_140 = (uint64_t)a1;
                v11 = v4->f0xa8_64;
                local_148 = (uint64_t)a4;
                if (v9 == 0) {
                    v10 = 0;
                    v12 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v13 = 0;
                    for (;;) {
                        if (v10 == 0) {
                            sub_1455db994();
                            v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v10 = v14->f0x8_8;
                        }
                        if (*(uint64_u *)v12 == v11) break;
                        v15 = *(uint16_u *)v6;
                        v13 = v13 + 1;
                        if (v13 >= v15) {
                            a4 = (void *)local_148;
                            a1 = (struct s_140237bc0_2 *)local_140;
                            goto L_b17;
                        }
                        v12 = v12 + 16;
                    }
                } else {
                    v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v13 = 0;
                    while (*(uint64_u *)v16 != v11) {
                        v13 = v13 + 1;
                        if (v7 == v13) {
                            a1 = (struct s_140237bc0_2 *)local_140;
                            a4 = (void *)local_148;
                            *(uint32_u *)local_138 = v7;
                            *(uint16_u *)v6 = v7 + 1;
                            v15 = v7;
                            goto L_b19;
                        }
                        v16 = v16 + 16;
                    }
                }
                a1 = (struct s_140237bc0_2 *)local_140;
                *(uint32_u *)local_138 = (uint16_t)v13;
                v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v13 << 4) + 4856;
                *(uint16_u *)v17 = *(uint16_u *)v17 + 1;
                a4 = (void *)local_148;
                goto L_b21;
            }
            v15 = 0;
        L_b17:
            *(uint16_u *)v6 = v15 + 1;
            *(uint32_u *)local_138 = (uint16_t)v15;
            if (v10 == 0) {
                sub_1455db994();
            }
        L_b19:
            v18 = (void *)v4->f0xa8_64;
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v15 << 4);
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(v18 + 8);
        }
    }
L_b21:
    *(ptr_u *)&local_138[8] = a3;
    v20 = (struct s_14023a1b0_34 *)a3->f0x38_64;
    *(ptr_u *)&local_138[16] = v20;
    if (v20 == NULL) {
        v21 = 0x3f800000;
        v22 = 0x3f80000000000000;
        v23 = u128(0x3f800000, 0x0);
        v24 = 0;
    } else {
        v25 = *(ptr_u *)v20->f0xa8_64;
        v26 = (*(uint8_t *)(v25->f0x80_64 + 26) & 0x20) == 0 ? v25 : NULL;
        v21 = 0x3f800000;
        v22 = 0x3f80000000000000;
        v23 = u128(0x3f800000, 0x0);
        v24 = 0;
        while ((void *)v20 != v26) {
            v27 = (struct s_14023a1b0_34 *)v20->f0x88_64;
            if (v27 == NULL) {
                v20 = NULL;
            } else {
                v28 = (struct s_14023a1b0_39 *)v27->f0x80_64;
                if (v28 == NULL) {
                    v29 = 0x3f800000;
                    v30 = 0x3f80000000000000;
                    v31 = u128(0x3f800000, 0x0);
                    v32 = 0;
                } else {
                    v33 = *(ptr_u *)(v28->f0x8_64 + 32);
                    if (v33 == NULL) {
                        v29 = 0x3f800000;
                        v30 = 0x3f80000000000000;
                        v31 = u128(0x3f800000, 0x0);
                        v32 = 0;
                    } else if (v33->f0x10_8 != 6) {
                        v29 = 0x3f800000;
                        v30 = 0x3f80000000000000;
                        v31 = u128(0x3f800000, 0x0);
                        v32 = 0;
                    } else {
                        v34 = v20->f0xb4_16;
                        if (v34 == 0xfffe) {
                            v29 = 0x3f800000;
                            v30 = 0x3f80000000000000;
                            v31 = u128(0x3f800000, 0x0);
                            v32 = 0;
                        } else {
                            v35 = (uint16_t)sub_1403dc2f0(v28, v34);
                            if (v35 == 0xffff) {
                                v29 = 0x3f800000;
                                v30 = 0x3f80000000000000;
                                v31 = u128(0x3f800000, 0x0);
                                v32 = 0;
                            } else if (v35 >= v33->f0x9a_16) {
                                v29 = 0x3f800000;
                                v30 = 0x3f80000000000000;
                                v31 = u128(0x3f800000, 0x0);
                                v32 = 0;
                            } else {
                                v36 = v33->f0x78_64 + ((uint32_t)v35 << 6);
                                v29 = *(uint128_t *)v36;
                                v30 = *(uint128_t *)(v36 + 16);
                                v31 = *(uint128_t *)(v36 + 32);
                                v32 = *(uint128_t *)(v36 + 48);
                            }
                        }
                    }
                }
                v37 = v20->f0x0_32;
                v38 = v20->f0x4_32;
                v39 = v20->f0x8_32;
                v40 = v20->f0x18_32;
                v41 = v20->f0x28_32;
                v42 = v20->f0x38_32;
                v43 = v20->f0x10_32;
                v44 = v_fmuladd32x4(v31, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v29)));
                v45 = v20->f0x14_32;
                v46 = v20->f0x20_32;
                v47 = v_fmuladd32x4(v31, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v29)));
                v48 = v20->f0x24_32;
                v49 = v20->f0x30_32;
                v50 = v_fmuladd32x4(v31, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v29)));
                v51 = v20->f0x34_32;
                v52 = (uint32_t)v21;
                v53 = (uint32_t)v22;
                v54 = (uint32_t)v23;
                v55 = (uint32_t)v24;
                v20 = (struct s_14023a1b0_34 *)v20->f0x88_64;
                v21 = v_fmuladd32x4(v50, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v44, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
                v22 = v_fmuladd32x4(v50, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v44, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
                v23 = v_fmuladd32x4(v50, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v44, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
                v24 = v_fmuladd32x4(v50, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmuladd32x4(v44, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v32))))));
            }
        }
    }
    sub_140735f40(local_138);
    v56 = *(uint128_t *)a4;
    *(uint64_u *)local_138 = 0x3f800000;
    *(uint64_u *)&local_138[8] = 0;
    *(uint64_u *)&local_138[16] = 0x3f80000000000000;
    *(uint64_u *)&local_138[24] = 0;
    *(uint64_u *)&local_138[32] = 0;
    *(uint64_u *)&local_138[40] = 0x3f800000;
    *(uint128_t *)&local_138[48] = 0;
    local_f8 = v56;
    sub_140237bc0(&local_f8, (void *)a1 + 64, a1, local_138);
    v57 = v_shuffle32x4(0, *(uint128_u *)&local_138[16], 4, 5, 6, 3);
    v58 = v_shuffle32x4(0, *(uint128_u *)&local_138[32], 4, 5, 6, 3);
    v59 = *(uint128_t *)local_138;
    v60 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = rsqrtps(v62);
    v64 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62);
    v65 = rcpps(v64);
    v66 = v_select32x4(v_fcmp_oeq32x4(v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65));
    v67 = v_fmul32x4(v21, v66);
    v68 = v_fmul32x4(v22, v66);
    v69 = v_fmul32x4(v23, v66);
    v70 = (uint32_t)v67;
    v71 = *(uint128_t *)&local_138[48];
    v72 = (uint32_t)v68;
    *(uint128_t *)a2 = v_fmuladd32x4(v58, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
    v73 = (uint32_t)v69;
    v74 = (uint32_t)v24;
    v75 = v_fmuladd32x4(v58, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmuladd32x4(v59, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v71)));
    v76 = v_fadd32x4(v64, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v77 = v_shuffle32x4(v75, v71, 0, 1, 2, 7);
    v78 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_fmuladd32x4(v58, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v59))), v76, 0, 1, 2, 4);
    *(uint128_t *)(a2 + 32) = v_shuffle32x4(v_fmuladd32x4(v58, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v73, v73, 0, 0, 0, 0)))), v76, 0, 1, 2, 6);
    v79 = v_fround_rtz32x4(v_fmul32x4(v77, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v78, v78)));
    v80 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v79));
    *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v75, v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), v77), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v71), 0, 1, 2, 7);
    return;
}

void sub_14023a890(struct s_14023a890_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_14023a890_33 *v1;
    void *v2, *v7, *v17, *v104, *v133, *v144, *v148, *v150, *v155, *v156, *v157, *v161, *v162, *v164,
        *v166, *v168;
    uint64_t v3, v8, v11, v12, v14, v18, v23, v37, v50, v53, v57, v62, v63, v64, v65, v66, v68, v69, v70,
        v71, v72, v73, v81, v93, v106, v110, v123, v136, v137, v138, v139, v143, v145, v158, v159;
    uint16_t v4, v28, v29, v86, v87, v115;
    uint32_t v5, v16, v22, v52, v61, v80, v108, v109, v131, v149, v153, v154, v160, v163, v165, v167;
    struct s_14023a890_35 *v6, *v19;
    struct s_14023a890_61 *v9;
    uint8_t v10, v20, v77, v102, v130, v135, v146, v147;
    struct s_14023a890_62 *v13;
    struct s_14023a890_63 *v15;
    struct s_14023a890_36 *v21;
    uint128_t v24, v27, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v47,
        v48, v49, v51, v54, v55, v56, v58, v59, v60, v74, v75, v76, v78, v79, v82, v85, v88, v89, v90,
        v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v103, v111, v114, v116, v117, v118, v119,
        v120, v121, v122, v124, v125, v126, v127, v128, v129, v132, v134, v141, v142;
    struct s_14023a890_38 *v25;
    struct s_14023a890_40 *v26;
    struct s_14023a890_41 *v46;
    struct s_14023a890_43 *v67;
    struct s_14023a890_45 *v83;
    struct s_14023a890_47 *v84;
    struct s_14023a890_48 *v105;
    struct s_14023a890_50 *v107;
    struct s_14023a890_52 *v112;
    struct s_14023a890_54 *v113;
    struct s_14023a890_55 *v140;
    struct s_14023a890_56 *v151;
    struct s_14023a890_58 *v152;
    uint8_t local_798[1152];
    uint8_t local_2f8[240];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[48];
    uint64_t local_180;
    uint8_t local_178[64];
    uint8_t local_130[32];
    uint8_t local_110[40];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(ptr_u *)&local_110[24] = a3;
    *(ptr_u *)&local_130[24] = a2;
    v1 = (struct s_14023a890_33 *)sub_1402c4ea0(a1);
    *(uint32_u *)local_798 = 0xffffffff;
    *(uint8_t *)&local_798[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_110[32] = a1;
        v3 = *(uint64_u *)v2 + 4976;
        v4 = *(uint16_u *)v3;
        if (v4 != 0) {
            v5 = v4;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v5 = *(uint16_u *)v3;
        }
        a1 = *(ptr_u *)&local_110[32];
        *(uint16_u *)v3 = v5 + 1;
        v6 = (struct s_14023a890_35 *)v1->f0x38_64;
        if (v6 != NULL) {
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint64_u *)v7 + 4842;
            v9 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v9->f0x8_8;
            if (*(uint16_u *)v8 == 0) {
                v11 = 0;
            } else {
                v12 = v6->f0xa8_64;
                v13 = (struct s_14023a890_62 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v14 = 0;
                do {
                    if (v10 == 0) {
                        sub_1455db994();
                        v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v10 = v15->f0x8_8;
                    }
                    if (v13->f0x0_64 != v12) goto continue_14023b7b9;
                    v13->f0x8_16 = v13->f0x8_16 + 1;
                    *(uint32_u *)local_798 = v14;
                    a1 = *(ptr_u *)&local_110[32];
                    goto L_b1;
                continue_14023b7b9:
                    v11 = *(uint16_u *)v8;
                    v14 = v14 + 1;
                    v13 = (void *)v13 + 16;
                } while (v14 < v11);
            }
            *(uint16_u *)v8 = v11 + 1;
            v16 = (uint16_t)v11;
            *(uint32_u *)local_798 = v16;
            if (v10 == 0) {
                sub_1455db994();
            }
            v17 = (void *)v6->f0xa8_64;
            v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v16 << 4);
            *(ptr_u *)(v18 + 4848) = v17;
            *(uint16_u *)(v18 + 4856) = 1;
            sub_1400716e0(v17 + 8);
            a1 = *(ptr_u *)&local_110[32];
        }
    }
L_b1:
    *(ptr_u *)&local_798[8] = v1;
    v19 = (struct s_14023a890_35 *)v1->f0x38_64;
    *(ptr_u *)&local_798[16] = v19;
    v20 = 0;
    do {
        v21 = (struct s_14023a890_36 *)v1->f0x30_64;
        if (v21 != NULL) {
            v20 = v20 + v21->f0x14_8;
        }
        if (v19 == NULL) break;
        v19 = (struct s_14023a890_35 *)v19->f0xa0_64;
        if (v19 == NULL) break;
        v1 = (struct s_14023a890_33 *)v19->f0x80_64;
    } while (v1 != NULL);
    sub_140735f40(local_798);
    if (v20 == 0) {
        return;
    }
    *(uint128_t *)a4 = 0;
    sub_1451986d0(a1, local_798);
    v22 = *(uint32_u *)local_798;
    v23 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v22 << 4);
    if (*(uint16_u *)(v23 + 8) != (uint16_t)(v22 >> 16)) {
        v24 = 0;
    } else {
        v25 = *(ptr_u *)v23;
        if (v25 == NULL) {
            v24 = 0;
        } else {
            v26 = *(ptr_u *)(v25->f0x8_64 + 32);
            if (v26 == NULL) {
                v27 = 0;
            } else if (v26->f0x10_8 != 6) {
                v27 = 0;
            } else {
                v28 = *(uint16_u *)&local_798[4];
                if (v28 == 0xfffe) {
                    v27 = 0;
                } else {
                    v29 = (uint16_t)sub_1403dc2f0(v25, v28);
                    if (v29 == 0xffff || v29 >= v26->f0x9a_16) {
                        v27 = 0;
                    } else {
                        v27 = *(uint128_t *)(v26->f0x78_64 + ((uint32_t)v29 << 6) + 48);
                    }
                }
            }
            v30 = *(uint128_t *)((void *)v25 + 128);
            v31 = (uint32_t)v27;
            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v33 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v30);
            v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v35 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34);
            v36 = v_fround_rtz32x4(v_fmul32x4(v33, v35));
            v37 = v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
            v38 = ((uint128_t)v37 << 64) | v37;
            v39 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v38, 0, 1, 2, 4);
            v40 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v25 + 112), 4, 5, 6, 3), v_shuffle32x4(v27, v27, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v25 + 96), 4, 5, 6, 3), v_shuffle32x4(v27, v27, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)((void *)v25 + 80), v39)));
            v41 = v_shuffle32x4(v40, v38, 0, 1, 2, 4);
            v42 = v_fround_rtz32x4(v_fmul32x4(v41, v35));
            v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
            v24 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v39), 0, 1, 2, 7);
        }
    }
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_178[32] = 0xffffffff00000000;
    *(uint16_u *)&local_178[40] = 0xffff;
    v45 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v24);
    sub_1451ae520(local_798);
    v46 = (struct s_14023a890_41 *)sub_144febb80(local_798);
    v47 = *(uint128_t *)((void *)a1 + 128);
    v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_1f8 = v45;
    local_208 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v48, v48, 1, 3), v47);
    sub_1451ae4b0(v46, &local_208, &local_1f8);
    sub_144f65500(v46, local_178, 1, 1);
    v46->f0x1f_8 = v46->f0x1f_8 | 4;
    v49 = *(uint128_u *)((void *)a1 + 248);
    *(uint128_t *)&local_798[1136] = v_shuffle32x4(v49, v49, 2, 3, 0, 1);
    VCALL(a1, 119)(a1, local_798, 1, 1);
    if ((uint8_t)sub_144e4ae00(local_798, a1, 0) != 0) {
        sub_1412953a0(local_798, a1);
    }
    v50 = v20;
    if ((uint32_t)sub_140411760(local_798) == 0) {
        v51 = 0;
    } else {
        v52 = *(uint32_u *)&local_178[32];
        v53 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v52 << 4);
        if (*(uint16_u *)(v53 + 8) != (uint16_t)(v52 >> 16) || *(uint64_u *)v53 == 0) {
            v51 = 0;
        } else {
            v51 = v_fsub32x4(*(uint128_t *)local_178, v45);
        }
    }
    v54 = *(uint128_t *)((void *)a1 + 96);
    v55 = *(uint128_t *)((void *)a1 + 80);
    v56 = *(uint128_t *)((void *)a1 + 112);
    v57 = v50 << 1;
    v58 = v_shuffle32x4(v55, v56, 0, 4, 1, 5);
    v59 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
    v60 = (uint32_t)v51;
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v55, v56, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v58, v59, 2, 6, 3, 7), v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v59, 0, 4, 1, 5), v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
    sub_14115f7c0(local_798);
    v61 = v20;
    v62 = v61 * 160;
    __chkstk();
    v63 = (uint64_t)local_798 - v62;
    v64 = ((uint32_t)(v57 + (v50 << 3)) << 4) + v63;
    v65 = v63;
    do {
        *(uint128_u *)(v65 + 10) = 0;
        *(uint128_u *)v65 = 0;
        v66 = v65 + 31;
        *(uint8_t *)v66 = *(uint8_t *)v66 & 0xc0;
        *(uint8_t *)(v65 + 30) = 0;
        *(v256_u *)(v65 + 48) = v256(0, 0, 0, 0);
        v65 = v65 + 80;
    } while (v65 != v64);
    v67 = (struct s_14023a890_43 *)sub_144febb80(local_798);
    v68 = v61 << 7;
    v67->f0xd0_32 = *(uint8_t *)(v63 + 30);
    v67->f0xc8_32 = 80;
    v67->f0xc0_64 = v63;
    v67->f0xe9_8 = v57;
    v67->f0xd8_64 = 0;
    v67->f0xe0_32 = 0;
    __chkstk();
    v69 = v63 - v68;
    v70 = ((uint32_t)v57 << 6) + v69;
    v71 = v69;
    do {
        v72 = v71 + 32;
        *(v256_u *)v72 = v256(0, 0, 0, 0);
        *(v256_u *)v71 = v256(0, 0, 0, 0);
        *(uint64_u *)v72 = 0xffffffff00000000;
        *(uint16_u *)(v71 + 40) = 0xffff;
        v71 = v71 + 64;
    } while (v71 != v70);
    *(ptr_u *)&local_110[32] = a1;
    sub_1454526b0(local_110, a1, 1);
    v73 = *(uint64_u *)local_110;
    *(uint64_u *)local_130 = 0;
    *(uint8_t *)&local_130[8] = 255;
    *(uint32_u *)&local_130[12] = 0xffffffff;
    *(uint8_t *)&local_130[16] = 0;
    *(uint16_u *)&local_130[20] = 0;
    if (v73 != 0 || *(uint8_t *)&local_110[8] != 255) {
        v74 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v75 = v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)&local_1b8[16] = v74;
        v76 = v_fmuladd32x4(v75, v74, v74);
        *(uint128_t *)&local_1b8[32] = v75;
        v77 = 0;
        v78 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v79 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            sub_142455ff0(local_110, local_178);
            v80 = *(uint32_u *)local_178;
            v81 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v80 << 4);
            if (*(uint16_u *)(v81 + 8) != (uint16_t)(v80 >> 16)) {
                v82 = 0;
            } else {
                v83 = *(ptr_u *)v81;
                if (v83 == NULL) {
                    v82 = 0;
                } else {
                    v84 = *(ptr_u *)(v83->f0x8_64 + 32);
                    if (v84 == NULL || v84->f0x10_8 != 6) {
                        v85 = 0;
                    } else {
                        v86 = *(uint16_u *)&local_178[4];
                        if (v86 == 0xfffe) {
                            v85 = 0;
                        } else {
                            v87 = (uint16_t)sub_1403dc2f0(v83, v86);
                            if (v87 == 0xffff || v87 >= v84->f0x9a_16) {
                                v85 = 0;
                            } else {
                                v85 = *(uint128_t *)(v84->f0x78_64 + ((uint32_t)v87 << 6) + 48);
                            }
                        }
                    }
                    v88 = *(uint128_t *)((void *)v83 + 128);
                    v89 = (uint32_t)v85;
                    v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v91 = v_fmuladd32x4(v_shuffle64x2(v90, v90, 1, 3), 0x4200000042000000, v88);
                    v92 = v_fround_rtz32x4(v_fmul32x4(v76, v91));
                    v93 = v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
                    v94 = ((uint128_t)v93 << 64) | v93;
                    v95 = v_shuffle32x4(v_shuffle32x4(v91, v_fmuladd32x4(v_fneg32x4(v92), u128(0x4200000042000000, 0x4200000042000000), v91), 4, 5, 2, 3), v94, 0, 1, 2, 4);
                    v96 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v83 + 112), 4, 5, 6, 3), v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v83 + 96), 4, 5, 6, 3), v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), *(uint128_u *)((void *)v83 + 80), v95)));
                    v97 = v_shuffle32x4(v96, v94, 0, 1, 2, 4);
                    v98 = v_fround_rtz32x4(v_fmul32x4(v76, v97));
                    v99 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v98));
                    v82 = v_shuffle32x4(v_shuffle32x4(v96, v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), v97), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v95), 0, 1, 2, 7);
                }
            }
            v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v101 = v_fmuladd32x4(v_shuffle64x2(v100, v100, 1, 3), 0x4200000042000000, v82);
            sub_140d1f410(local_110, local_178);
            v102 = v67->f0xe8_8;
            v103 = *(uint128_t *)&local_178[48];
            v67->f0xe8_8 = v102 + 1;
            v104 = (void *)(((uint32_t)((uint64_t)v102 * 5) << 4) + v67->f0xc0_64);
            local_1d8 = v103;
            local_1e8 = v101;
            sub_1451ae4b0(v104, &local_1e8, &local_1d8);
            sub_144f65500(v104, ((uint32_t)v77 << 7) + v69, 1, 0);
            v105 = *(ptr_u *)local_110;
            v106 = sub_1401c0010(v105, *(uint16_u *)(*(uint64_u *)(v105->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_110[8] * 432 + 386));
            v107 = *(ptr_u *)local_110;
            if (v107 == NULL) {
                v108 = 0;
            } else {
                v109 = v107->f0x10_32;
                v108 = v109 + (v109 == 0);
            }
            v110 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v108 << 4);
            if (*(uint16_u *)(v110 + 8) != (uint16_t)(v108 >> 16)) {
                v111 = 0;
                goto continue_b51;
            }
            v112 = *(ptr_u *)v110;
            if (v112 == NULL) {
                v111 = 0;
                goto continue_b51;
            }
            v113 = *(ptr_u *)(v112->f0x8_64 + 32);
            if (v113 == NULL || (uint16_t)v106 == 0xfffe || v113->f0x10_8 != 6) {
                v114 = 0;
            } else {
                v115 = (uint16_t)sub_1403dc2f0(v112, (uint16_t)v106);
                if (v115 == 0xffff || v115 >= v113->f0x9a_16) {
                    v114 = 0;
                } else {
                    v114 = *(uint128_t *)(v113->f0x78_64 + ((uint32_t)v115 << 6) + 48);
                }
            }
            v116 = *(uint128_t *)((void *)v112 + 128);
            v117 = (uint32_t)v114;
            v118 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v116, v116, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v119 = v_fmuladd32x4(v_shuffle64x2(v118, v118, 1, 3), 0x4200000042000000, v116);
            v120 = *(uint128_t *)&local_1b8[16];
            v121 = v_fmuladd32x4(v120, *(uint128_u *)&local_1b8[32], v120);
            v122 = v_fround_rtz32x4(v_fmul32x4(v119, v121));
            v123 = v_truncsats32to16x4(v_ftosi_rtz32x4(v122));
            v124 = ((uint128_t)v123 << 64) | v123;
            v125 = v_shuffle32x4(v_shuffle32x4(v119, v_fmuladd32x4(v_fneg32x4(v122), u128(0x4200000042000000, 0x4200000042000000), v119), 4, 5, 2, 3), v124, 0, 1, 2, 4);
            v126 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v112 + 112), 4, 5, 6, 3), v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v112 + 96), 4, 5, 6, 3), v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), *(uint128_u *)((void *)v112 + 80), v125)));
            v127 = v_shuffle32x4(v126, v124, 0, 1, 2, 4);
            v128 = v_fround_rtz32x4(v_fmul32x4(v127, v121));
            v129 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v128));
            v111 = v_shuffle32x4(v_shuffle32x4(v126, v_fmuladd32x4(v_fneg32x4(v128), u128(0x4200000042000000, 0x4200000042000000), v127), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v125), 0, 1, 2, 7);
        continue_b51:
            v130 = v67->f0xe8_8;
            v131 = (uint64_t)v77 << 1;
            v132 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v111, v111, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v67->f0xe8_8 = v130 + 1;
            v133 = (void *)(((uint32_t)((uint64_t)v130 * 5) << 4) + v67->f0xc0_64);
            v134 = v_fmuladd32x4(v_shuffle64x2(v132, v132, 1, 3), 0x4200000042000000, v111);
            *(uint128_t *)local_1b8 = v134;
            local_1c8 = v103;
            sub_1451ae4b0(v133, &local_1c8, local_1b8);
            sub_144f65500(v133, v69 + (v131 << 6) + 64, 1, 0);
            *(uint8_t *)&local_110[8] = *(uint8_t *)&local_110[8] + 1;
            v77 = v77 + 1;
            v78 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v78, v101), v103), v134);
            v79 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v79, v101), v103), v134);
            sub_145452990(local_110);
        } while (*(uint64_u *)local_110 != 0 || *(uint8_t *)&local_110[8] != 255);
    } else {
        v78 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v79 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    }
    sub_1406a2840(local_130);
    sub_1406a2840(local_110);
    v135 = v67->f0xe8_8;
    if (v135 != 0) {
        v136 = v67->f0xc0_64;
        v137 = (uint64_t)((uint32_t)v135 << 4) * 5;
        v138 = 0;
        do {
            v139 = v136 + v138 + 31;
            *(uint8_t *)v139 = *(uint8_t *)v139 | 4;
            v138 = v138 + 80;
        } while (v137 != v138);
    }
    v140 = *(ptr_u *)&local_110[32];
    v141 = *(uint128_u *)((void *)v140 + 248);
    *(uint128_t *)&local_798[1136] = v_shuffle32x4(v141, v141, 2, 3, 0, 1);
    VCALL(v140, 119)(v140, local_798);
    if ((uint8_t)sub_144e4ae00(local_798, v140, 0) != 0) {
        sub_1412953a0(local_798, v140);
    }
    v67->f0xb0_32 = 4;
    v142 = v_fmul32x4(v_fadd32x4(v78, v79), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint64_u *)((void *)v67 + 48) = 0x3f800000;
    *(uint64_u *)((void *)v67 + 56) = 0;
    *(uint64_u *)((void *)v67 + 64) = 0x3f80000000000000;
    *(uint64_u *)((void *)v67 + 72) = 0;
    *(uint64_u *)((void *)v67 + 80) = 0;
    *(uint64_u *)((void *)v67 + 88) = 0x3f800000;
    *(uint128_t *)((void *)v67 + 96) = v142;
    *(uint128_t *)((void *)v67 + 112) = v_fsub32x4(v79, v142);
    v143 = sub_140414700(local_798);
    v144 = *(ptr_u *)&local_110[24];
    *(uint32_u *)*(uint64_u *)&local_130[24] = 0;
    *(uint32_u *)v144 = 0;
    if ((uint32_t)v143 == 0) {
        sub_1400e9fd0(local_2f8);
        return;
    }
    sub_1454526b0(local_178, v140, 1);
    v145 = *(uint64_u *)local_178;
    *(uint64_u *)local_110 = 0;
    *(uint8_t *)&local_110[8] = 255;
    *(uint32_u *)&local_110[12] = 0xffffffff;
    *(uint8_t *)&local_110[16] = 0;
    *(uint16_u *)&local_110[20] = 0;
    if (v145 != 0 || *(uint8_t *)&local_178[8] != 255) {
        v146 = 0;
        do {
            sub_142455ff0(local_178, &local_180);
            sub_1415a4830(local_130, local_180);
            if (*(uint64_u *)local_130 != 0) {
                v147 = (uint8_t)sub_142116b90(local_130);
                if (v147 != 255) {
                    if ((*(uint32_u *)*(uint64_u *)&local_110[24] & (uint32_t)((uint64_t)1 << (v147 & 0x3f))) != 0) {
                        v148 = *(ptr_u *)&local_130[24];
                        v149 = (uint64_t)1 << (v146 & 0x3f);
                        *(uint32_u *)v148 = *(uint32_u *)v148 | v149;
                        v150 = *(ptr_u *)&local_110[24];
                        *(uint32_u *)v150 = v149 | *(uint32_u *)v150;
                        goto continue_b81;
                    }
                }
            }
            v151 = *(ptr_u *)local_178;
            sub_1401c0010(v151, *(uint16_u *)(*(uint64_u *)(v151->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_178[8] * 432 + 386));
            v152 = *(ptr_u *)local_178;
            if (v152 == NULL) {
                v153 = 0;
            } else {
                v154 = v152->f0x10_32;
                v153 = v154 + (v154 == 0);
            }
            v155 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v156 = v155 + ((uint32_t)(uint16_t)v153 << 4);
            if (*(uint16_u *)(v156 + 8) != (uint16_t)(v153 >> 16)) {
                v157 = NULL;
            } else {
                v157 = *(ptr_u *)v156;
            }
            v158 = (uint32_t)v146 << 7;
            v159 = v158 + v69;
            v160 = *(uint32_u *)(v159 + 32);
            v161 = v155 + ((uint32_t)(uint16_t)v160 << 4);
            if (*(uint16_u *)(v161 + 8) == (uint16_t)(v160 >> 16) && *(uint64_u *)v161 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v157, 120))(v157, local_178, v159)   != 0) {
                    v162 = *(ptr_u *)&local_130[24];
                    v163 = (uint64_t)1 << (v146 & 0x3f);
                    *(uint32_u *)v162 = *(uint32_u *)v162 | v163;
                    v164 = *(ptr_u *)&local_110[24];
                    *(uint32_u *)v164 = v163 | *(uint32_u *)v164;
                    goto continue_b81;
                }
                v155 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            }
            v165 = *(uint32_u *)(v159 + 96);
            v166 = v155 + ((uint32_t)(uint16_t)v165 << 4);
            if (*(uint16_u *)(v166 + 8) != (uint16_t)(v165 >> 16) || *(uint64_u *)v166 == 0) goto continue_b81;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v157, 120))(v157, local_178, (v158 | 0x40) + v69)   == 0) goto continue_b81;
            v167 = (uint64_t)1 << (v146 & 0x3f);
            v168 = *(ptr_u *)&local_110[24];
            *(uint32_u *)v168 = v167 | *(uint32_u *)v168;
        continue_b81:
            v146 = v146 + 1;
            sub_1406a2840(local_130);
            *(uint8_t *)&local_178[8] = *(uint8_t *)&local_178[8] + 1;
            sub_145452990(local_178);
        } while (*(uint64_u *)local_178 != 0 || *(uint8_t *)&local_178[8] != 255);
    }
    sub_1406a2840(local_110);
    sub_1406a2840(local_178);
    sub_1400e9fd0(local_2f8);
    return;
}

void sub_14023b840(struct s_14023b840_0 *a1, void *a2)
{
    void *v1, *v3, *v9, *v21, *v26, *v33, *v46, *v50, *v51, *v52;
    struct s_14023b840_33 *v2, *v11, *v30, *v41, *v69;
    uint64_t v4, v5, v8, v10, v22, v24, v25, v29, v31, v32, v34, v38, v40, v42, v54, v68, v70;
    struct s_14023b840_41 *v6;
    struct s_14023b840_42 *v7;
    struct s_14023b840_43 *v12;
    uint8_t v13, v36;
    struct s_14023b840_44 *v14;
    struct s_14023b840_45 *v15;
    uint16_t v16, v18, v20, v27, v37, v44, v45;
    struct s_14023b840_46 *v17;
    struct s_14023b840_55 *v19;
    struct s_14023b840_37 *v23;
    struct s_14023b840_49 *v28;
    uint32_t v35, v39, v47, v48, v53, v55, v57, v59, v61;
    struct s_14023b840_53 *v43;
    bool v49, v56, v58, v63, v67;
    int64_t v60, v62, v64, v65, v66;
    uint8_t local_7c[4];
    uint64_t local_78;
    uint8_t local_70[24];
    uint8_t local_58[24];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_70[8] = a2;
    v2 = *(ptr_u *)v1;
    local_78 = (uint64_t)a1;
    v2->f0x12dc_8 = 1;
    if (a1->f0x38_64 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = (void *)*(uint64_t __seg_gs *)0x58;
            v4 = *(uint64_u *)v3 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v4 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v5 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = (struct s_14023b840_41 *)local_78;
            *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
            v7 = (struct s_14023b840_42 *)v6->f0x38_64;
            if (v7 == NULL) {
                v8 = 0xffffffff;
                goto L_b24;
            }
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = v7->f0xa8_64;
            v11 = *(ptr_u *)v9;
            v12 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v13 = v12->f0x8_8;
            v8 = 0;
            v14 = (void *)v11 + 4848;
            for (;;) {
                if (v13 == 0) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v13 = v15->f0x8_8;
                }
                v16 = v11->f0x12ea_16;
                if (v8 >= v16) break;
                if (v13 == 0) {
                    sub_1455db994();
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v13 = v17->f0x8_8;
                }
                if (v14->f0x0_64 == v10) {
                    v14->f0x8_16 = v14->f0x8_16 + 1;
                    goto L_b6;
                }
                v8 = v8 + 1;
                v14 = (void *)v14 + 16;
            }
            if (v13 == 0) {
                sub_1455db994();
                v18 = v11->f0x12ea_16;
                v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11->f0x12ea_16 = (uint32_t)v18 + 1;
                if (v19->f0x8_8 != 0) {
                    v20 = v18;
                } else {
                    sub_1455db994();
                    v20 = v18;
                }
            } else {
                v11->f0x12ea_16 = v16 + 1;
                v20 = v16;
            }
            v21 = (void *)v7->f0xa8_64;
            v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v20 << 4);
            *(ptr_u *)(v22 + 4848) = v21;
            *(uint16_u *)(v22 + 4856) = 1;
            sub_1400716e0(v21 + 8);
            v8 = v20;
        } else {
            v8 = 0xffffffff;
        }
    L_b6:
        v23 = *(ptr_u *)(local_78 + 56);
        if (v23 != NULL) {
            v24 = v23->f0xa8_64 + 83;
            *(uint8_t *)v24 = *(uint8_t *)v24 & 0xfb;
        }
    L_b24:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v4 == 0) {
            if ((int32_t)v8 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v8 << 4);
                v26 = (void *)(v25 + 4856);
                v27 = *(uint16_u *)v26;
                *(uint16_u *)v26 = v27 - 1;
                if (v27 == 1) {
                    v28 = *(ptr_u *)(v25 + 4848);
                    v29 = v28->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v30 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v30->f0x1440_8 = 1;
                        v31 = sub_1400063f0();
                        v30->f0x1438_64 = v31;
                    } else {
                        v31 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v31 != v29) {
                        sub_1402c59f0((void *)v28 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v33 = (void *)*(uint64_t __seg_gs *)0x58;
                v34 = *(uint64_u *)v33 + 4976;
                v35 = (uint32_t)*(uint16_u *)v34 - 1;
                v36 = *(uint8_t *)(*(uint64_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v34 = v35;
                if (v36 != 0) {
                    v37 = v35;
                } else {
                    sub_1455db994();
                    v37 = *(uint16_u *)v34;
                }
            } else {
                v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v39 = (uint32_t)*(uint16_u *)v38 - 1;
                *(uint16_u *)v38 = v39;
                v37 = v39;
            }
            if (v37 == 0) {
                v40 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v41 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v41->f0x1440_8 = 1;
                    v42 = sub_1400063f0();
                    v41->f0x1438_64 = v42;
                } else {
                    v42 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v42 != v40) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
    }
    v43 = (struct s_14023b840_53 *)local_78;
    v43->f0x1e_8 = v43->f0x1e_8 & 0xef;
    sub_1400716e0(&g_14a95dee8);
    sub_144ff4fe0(v43, local_58);
    v44 = *(uint16_u *)*(uint64_u *)&local_58[16];
    v45 = *(uint16_u *)*(uint64_u *)&local_58[8];
    if ((v45 | v44) != 0) {
        v46 = *(ptr_u *)local_58;
        *(uint64_u *)&local_70[8] = *(uint64_u *)&local_70[8] + 4;
        v47 = v45;
        v48 = v44;
        do {
            *(uint32_u *)local_7c = v48;
            v49 = (uint16_t)v47 == 0;
            v50 = v46 + ((uint32_t)((uint64_t)(uint16_t)(v49 ? v48 : v47) * 9) << 4);
            v51 = v50 + 48;
            v52 = v50 + 64;
            *(ptr_u *)&local_70[16] = v50;
            v53 = *(uint32_u *)v51;
            for (;;) {
                v54 = v53;
                if ((v53 & 0x10000ff) == 0) {
                    v55 = atomic_cas32((uint64_t)v51, v53, v53 | 0x1000000);
                    v56 = v53 == v55;
                    if (v53 == v55) break;
                    v53 = v56 ? v54 : (uint64_t)v55;
                } else {
                    v57 = atomic_cas32((uint64_t)v51, v53, v53 + 0x10000);
                    v58 = v53 == v57;
                    if (v53 != v57) {
                        v53 = v58 ? v54 : (uint64_t)v57;
                        continue;
                    }
                    v59 = ((uint32_t)*(uint64_u *)v52 >> 7) & 0xffffff;
                    v60 = *(uint64_u *)v52;
                    v61 = v59;
                    while (v61 != 0) {
                        if (v60 < 4294967296) {
                            pause();
                            v60 = *(uint64_u *)v52;
                        } else {
                            v62 = atomic_cas64((uint64_t)v52, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                            v63 = v60 == v62;
                            v64 = v63 ? v60 : v62;
                            if (v60 == v64) goto L_b65;
                            v60 = v64;
                        }
                        v61 = v61 - 1;
                    }
                    v65 = *(uint64_u *)v52;
                    do {
                        *(uint64_u *)local_70 = v65;
                        for (; v65 <= 4294967295; v65 = *(uint64_u *)local_70) {
                            if ((uint8_t)sub_140006180(v52, 1, local_70) != 0) goto L_b65;
                        }
                        v66 = atomic_cas64((uint64_t)v52, (uint64_t)v65, (uint64_t)(v65 + -4294967296));
                        v67 = v65 == v66;
                        v65 = v67 ? v65 : v66;
                    } while (*(uint64_u *)local_70 != (uint64_t)v65);
                L_b65:
                    v53 = v54;
                }
            }
            sub_141b74ad0(*(uint64_u *)&local_70[16], *(uint32_u *)(local_78 + 16), *(uint64_u *)&local_70[8]);
            sub_140465670(v51);
            if (v49) {
                v47 = 0;
                v48 = *(uint16_u *)(v46 + ((uint32_t)((uint64_t)*(uint16_u *)local_7c * 9) << 4) + 86);
            } else {
                v47 = *(uint16_u *)(v46 + ((uint32_t)((uint64_t)(uint16_t)v47 * 9) << 4) + 82);
                v48 = *(uint32_u *)local_7c;
            }
        } while (((uint16_t)v47 | (uint16_t)v48) != 0);
    }
    v68 = *(uint64_u *)&g_14a95df00;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v69 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v69->f0x1440_8 = 1;
        v70 = sub_1400063f0();
        v69->f0x1438_64 = v70;
    } else {
        v70 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v70 == v68) {
        return;
    }
    sub_1402c59f0(&g_14a95dee8); return;
}
