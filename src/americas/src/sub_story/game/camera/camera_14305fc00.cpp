#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14305fc00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc90.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/animation/animation_1418db970.h"
#include "americas/src/sub_story/game/text/text_141be66f0.h"
#include "americas/src/sub_story/game/animation/animation_142ba8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435fbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144360a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_14523fa50.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

float sub_14305fc00(struct s_14435fe40_1 *a1, struct s_14305fc00_1 *a2, struct s_14305fc00_2 *a3, uint128_t a4)
{
    void *v1, *v4, *v17, *v28, *v33, *v36, *v69;
    uint64_t v2, v3, v13, v91, v93, v94, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v18;
    struct s_14305fc00_32 *v12;
    uint32_t v14, v15, v16, v22, v23, v24, v25, v27, v29, v31, v32, v35, v37, v38, v39, v61, v65, v66,
        v67, v90, v92, v96, v97;
    struct class_1466d09d0 *v19;
    struct class_14633d7c0 *v20;
    struct s_14305fc00_37 *v21;
    struct s_14305fc00_33 *v26;
    uint128_t v30, v34, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89;
    struct class_14655f2f0 *v40;
    float v41, v42, v44;
    struct class_1466d09d0 *v62;
    struct class_14633d7c0 *v63;
    struct s_14305fc00_38 *v64;
    struct s_14305fc00_35 *v68;
    struct s_144d9f880_0 *v70;
    struct s_14305fc00_36 *v95;
    uint8_t local_2d8[44];
    uint32_t local_2ac;
    uint8_t local_2a8[104];
    uint32_t local_22c;
    uint8_t local_228[306];
    uint8_t local_e0[24];
    uint8_t local_c8[64];

    v1 = ((char *)((void *)a3)) + 16;
    sub_143060530(a2, v1);
    if (VCALL(a2, 21)(a2)   == 0) {
        return -1.0f;
    }
    v2 = sub_144d9fa40(a2->f0x9c_32);
    if (v2 == 0) {
        return -1.0f;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39dd0 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return -1.0f;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160)));
    if (v12 == NULL) {
        return -1.0f;
    }
    sub_140784570(((struct s_140784570_0 *)(local_e0)));
    v13 = (uint64_t)v12 + 24;
    sub_141be6750(&local_22c, ((struct s_1400016d0_33 *)(a2)));
    v14 = local_22c;
    if (v14 != 0 && v12->f0x28_32 != v14) {
        sub_142ba8430(((struct s_1400f9e50_32 *)(local_e0)), v14);
        v13 = (uint64_t)local_e0;
    }
    v15 = *(uint32_u *)(v13 + 16);
    if (v15 == 0) {
        v16 = 0xbf800000;
        sub_14523fa50(((struct s_140003fc0_0 *)(local_e0)));
        return as_f32(v16);
    }
    v17 = (void *)VCALL(a2, 36)(a2);
    v18 = 1;
    sub_1418db970(((struct s_1418db970_0 *)(local_228)), v17, v15, 1, 0);
    *(uint8_t *)&local_228[305] = 0;
    *(uint64_u *)local_2a8 = 0x3f800000;
    *(uint64_u *)&local_2a8[8] = 0;
    *(uint64_u *)&local_2a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_2a8[24] = 0;
    *(uint64_u *)&local_2a8[32] = 0;
    *(uint64_u *)&local_2a8[40] = 0x3f800000;
    *(uint128_t *)&local_2a8[48] = 0;
    *(uint128_u *)&local_2a8[60] = 0;
    *(uint64_u *)&local_2a8[76] = 0x7f7fffff3f800000;
    *(uint64_u *)&local_2a8[84] = 0xffffffff7f7fffff;
    *(uint64_u *)&local_2a8[96] = 0;
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v19 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v19 != NULL) {
                ((struct class_1466d09d0 *)(v19))->ctor();
                v20 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v20 != NULL) {
                    v20->f0x8_64 = 0x100000001;
                    v20->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v20->f0x10_64 = (uint64_t)v19;
                }
            } else {
                v20 = NULL;
            }
            v21 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v21 != NULL) {
                v22 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
                if (v22 == 1) {
                    VCALL(v21, 1)(v21);
                    v23 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
                    if (v23 == 1) {
                        VCALL(v21, 2)(v21);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v19;
            *(ptr_u *)&g_14abcdcb0 = v20;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    sub_1443625d0(((struct s_14435fbb0_0 *)(*(uint64_u *)&g_14abcdca8)), ((uint64_t)(&local_2ac)), a1, ((struct s_1414d2980_1 *)(local_228)), ((uint64_t)(local_2a8)));
    if (local_2ac == 0) {
        v16 = 0xbf800000;
    } else {
        v24 = *(uint32_u *)&local_2a8[68];
        if (v24 == 0) {
            v16 = 0xbf800000;
        } else {
            v25 = *(uint32_u *)&local_2a8[72];
            if (v25 == 0) {
                v16 = 0xbf800000;
            } else {
                v26 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                v27 = v26->f0x20_32;
                if (v27 != 0) {
                    v28 = (void *)v26->f0x28_64;
                    v29 = v27 - 1;
                    v30 = (uint8_t)v24 & 0x7f;
                    v31 = v24 >> 7;
                    for (;;) {
                        v32 = v31 & v29;
                        v33 = ((char *)(v28)) + (uint64_t)v32 * 272;
                        v34 = *(uint128_t *)v33;
                        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v35 != 0) {
                            v36 = ((char *)(v33)) + 16;
                            v37 = (uint16_t)v35;
                            do {
                                v38 = ctz32(v37);
                                if (*(uint32_u *)(((char *)(v36)) + (v38 << 4)) != v24) goto continue_14305fe88;
                                v39 = (v32 << 4) | v38;
                                if (v39 == -1) goto break_b29;
                                *(uint32_u *)local_c8 = v25;
                                v40 = (struct class_14655f2f0 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v28)) + (uint64_t)(v39 >> 4) * 272 + ((v38 & 0xf) << 4) + 20)), local_c8);
                                if (v40 == NULL) goto break_b29;
                                v41 = *(float_u *)&local_2a8[80];
                                v42 = as_f32(((uint32_t (*)(FD_ANYARGS))v40->vt->vf4__purecall)(v40));
                                v43 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v42) & (uint128_t)as_u32(v41 / v42);
                                v44 = as_f32((uint32_t)v43) - as_f32((uint32_t)a4);
                                if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v43, as_u32(v44), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v44)) goto break_b29;
                                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                                *(uint32_u *)local_c8 = 0x3f800000;
                                *(uint32_u *)&local_c8[20] = 0x3f800000;
                                *(uint32_u *)&local_c8[40] = 0x3f800000;
                                sub_140e569f0(v40, v43, a4, local_c8, 1);
                                v45 = *(uint128_t *)local_2a8;
                                v46 = *(uint32_u *)local_c8;
                                v47 = *(uint128_t *)&local_2a8[16];
                                v48 = *(uint32_u *)&local_c8[4];
                                v49 = *(uint128_t *)&local_2a8[32];
                                v50 = *(uint32_u *)&local_c8[8];
                                v51 = *(uint32_u *)&local_c8[36];
                                v52 = *(uint32_u *)&local_c8[40];
                                v53 = *(uint32_u *)&local_c8[48];
                                v54 = *(uint32_u *)&local_c8[24];
                                v55 = v_fmuladd32x4(v45, v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)&local_2a8[48]);
                                v56 = *(uint32_u *)&local_c8[16];
                                v57 = *(uint32_u *)&local_c8[20];
                                *(uint128_t *)local_2a8 = v_fmuladd32x4(v49, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v45, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
                                v58 = *(uint32_u *)&local_c8[32];
                                *(uint128_t *)&local_2a8[16] = v_fmuladd32x4(v49, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v45, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
                                v59 = *(uint32_u *)&local_c8[56];
                                v60 = *(uint32_u *)&local_c8[52];
                                *(uint128_t *)&local_2a8[32] = v_fmuladd32x4(v49, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v45, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
                                *(uint128_t *)&local_2a8[48] = v_fmuladd32x4(v49, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v55));
                                goto break_b29;
                            continue_14305fe88:
                                v61 = (v37 - 1) & v37;
                                v37 = v61;
                            } while (v37 != 0);
                        }
                        if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                        v31 = v32 + 1;
                    }
                }
            break_b29:
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                    if (*(uint8_t *)&g_14abcdc80 == 0) {
                        v62 = (struct class_1466d09d0 *)sub_144f97130(80);
                        if (v62 != NULL) {
                            ((struct class_1466d09d0 *)(v62))->ctor();
                            v63 = (struct class_14633d7c0 *)sub_144f97130(24);
                            if (v63 != NULL) {
                                v63->f0x8_64 = 0x100000001;
                                v63->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                v63->f0x10_64 = (uint64_t)v62;
                            }
                        } else {
                            v63 = NULL;
                        }
                        v64 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                        if (v64 != NULL) {
                            v65 = atomic_add32((uint64_t)&v64->f0x8_32, 0xffffffff);
                            if (v65 == 1) {
                                VCALL(v64, 1)(v64);
                                v66 = atomic_add32((uint64_t)&v64->f0xc_32, 0xffffffff);
                                if (v66 == 1) {
                                    VCALL(v64, 2)(v64);
                                }
                            }
                        }
                        *(ptr_u *)&g_14abcdca8 = v62;
                        *(ptr_u *)&g_14abcdcb0 = v63;
                        *(uint8_t *)&g_14abcdc80 = 1;
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                }
                v67 = local_2ac;
                v68 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
                v69 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v68->f0x10_64)), v68->f0x18_16, v67);
                if (v69 != NULL) {
                    v70 = (struct s_144d9f880_0 *)VCALL(v69, 7)(v69, __noarg, v67);
                    if ((uint8_t)sub_144d9f880(v70, ((void *)(*(uint64_u *)&g_146da8a70))) != 0) {
                        v71 = *(uint128_t *)&local_2a8[32];
                        v72 = *(uint128_t *)&local_2a8[16];
                        v73 = *(uint128_t *)&local_2a8[48];
                        v74 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        v77 = rsqrtps(v76);
                        v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v71);
                        v79 = v_shuffle32x4(v78, v78, 2, 0, 5, 7);
                        v80 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
                        *(uint128_t *)&local_2a8[32] = v78;
                        v81 = v_fmuladd32x4(v_fneg32x4(v80), v_shuffle32x4(v72, v72, 2, 0, 5, 7), v_fmul32x4(v79, v_shuffle32x4(v72, v72, 1, 2, 4, 7)));
                        v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        v85 = rsqrtps(v84);
                        v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v81);
                        *(uint128_t *)local_2a8 = v86;
                        v87 = v_fmuladd32x4(v_fneg32x4(v79), v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7), v80));
                        *(uint128_t *)&local_2a8[16] = v87;
                        v88 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v89 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v88, v88), v73));
                        v90 = *(uint32_u *)&local_2a8[80];
                        a3->f0x0_32 = v67;
                        a3->f0x8_64 = (uint64_t)v69;
                        v91 = v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
                        a3->f0x50_32 = v90;
                        a3->f0x54_32 = 0;
                        *(uint128_t *)v1 = v86;
                        *(uint128_t *)(((char *)((void *)a3)) + 32) = v_shuffle32x4(v87, 0, 0, 1, 2, 7);
                        *(uint128_t *)(((char *)((void *)a3)) + 48) = v_shuffle32x4(v78, 0, 0, 1, 2, 7);
                        *(uint128_t *)(((char *)((void *)a3)) + 64) = v_shuffle32x4(v_shuffle32x4(v73, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v73), 4, 5, 2, 3), ((uint128_t)v91 << 64) | v91, 0, 1, 2, 4);
                    }
                }
                v18 = 0;
                v16 = *(uint32_u *)&local_2a8[84];
            }
        }
    }
    *(uint64_u *)&local_228[200] = 2;
    v92 = *(uint32_u *)&local_228[180];
    if (v92 != 0) {
        v93 = (uint64_t)v92 << 3;
        v94 = 0;
        for (;;) {
            v95 = ((struct s_140034e90_1 *)(*(ptr_u *)(local_2d8 + v94 + 360)));
            if (v95 != NULL) {
                v96 = atomic_add32((uint64_t)&v95->f0x30_32, 0xffffffff);
                if (v96 == 1) {
                    sub_144e3f350(v95);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v95, 64);
                }
            }
            v94 = v94 + 8;
            if (v93 == v94) break;
        }
    }
    *(uint64_u *)&local_228[176] = 2;
    v97 = *(uint32_u *)local_228;
    if (v97 != 0) {
        v98 = ((uint64_t)v97 << 4) + ((uint64_t)v97 << 6);
        v99 = 0;
        do {
            v100 = (uint64_t)local_2d8 + v99;
            v101 = v100 + 192;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = v100 + 193;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = v100 + 194;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = v100 + 195;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = v100 + 196;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = v100 + 197;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = v100 + 198;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = v100 + 199;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = v100 + 200;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = v100 + 201;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = v100 + 202;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = v100 + 203;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = v100 + 204;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = v100 + 205;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = v100 + 206;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = v100 + 207;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v99 = v99 + 80;
        } while (v98 != v99);
    }
    if (v18 == 0) {
        sub_14523fa50(((struct s_140003fc0_0 *)(local_e0)));
        return as_f32(v16);
    }
    v16 = 0xbf800000;
    sub_14523fa50(((struct s_140003fc0_0 *)(local_e0)));
    return as_f32(v16);
}

void sub_143060530(struct s_143060530_0 *a1, void *a2)
{
    struct s_143060530_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    uint128_t v5, v6;
    v256_t v7;
    uint8_t local_20[8];

    if (a1->f0x30_8 == 3) {
        v1 = (struct s_143060530_32 *)sub_1450f21c0(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_144ead4e0(v1->f0x8_64, ((void *)(v1->f0x28_64))) != 0) {
                if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)a1) != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   != 0) {
                        sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_20)), 0x6686685c);
                        if (*(uint8_t *)local_20 != 0) {
                            v2 = *(uint32_u *)&local_20[4];
                            if (v2 != -1) {
                                ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf28(v2, a2);
                                v3 = ((char *)(a2)) + 16;
                                v4 = ((char *)(a2)) + 32;
                                v5 = v_shuffle32x4(*(uint128_t *)v3, 0x3f800000, -1, 4, -1, 3);
                                v6 = v_shuffle32x4(*(uint128_t *)v4, 0x3f800000, -1, -1, 4, 3);
                                *(uint64_u *)a2 = 0x3f800000;
                                *(uint64_u *)(((char *)(a2)) + 8) = 0;
                                *(uint128_t *)v3 = v5;
                                *(uint128_t *)v4 = v6;
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    v7 = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)a1)) + 96);
    *(v256_u *)a2 = v7;
    return;
}
