#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141337ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/audio/audio_14042a800.h"
#include "americas/src/sub_story/game/renderer/renderer_140448850.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/camera/camera_14203a840.h"
#include "americas/src/sub_story/game/physics/physics_143bb4040.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

void sub_141337ef0(struct s_141337ef0_0 *a1, struct s_141337ef0_1 *a2)
{
    uint32_t v1, v5, v6, v9, v12, v15;
    struct s_141337ef0_32 *v2;
    uint64_t v3, v4, v26, v28, v58, v60, v61;
    float v7, v17, v18, v20, v59, v70, v85, v86, v88, v89;
    struct s_141337ef0_35 *v8;
    struct s_141337ef0_36 *v10;
    struct s_141337ef0_37 *v11;
    uint128_t v13, v16, v19, v21, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v63, v64, v68, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84;
    struct s_141337ef0_38 *v14;
    struct s_141337ef0_39 *v22;
    struct s_141337ef0_40 *v23;
    struct s_141337ef0_43 *v24;
    struct s_141337ef0_44 *v25;
    struct s_141337ef0_41 *v27;
    void *v62, *v66, *v69, *v83;
    struct s_141337ef0_42 *v65;
    bool v67;
    uint16_t v87;
    uint8_t local_628[16];
    uint8_t local_618[10];
    uint8_t local_608[32];
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint8_t local_5a8[92];

    v1 = a2->f0x9c_32;
    v2 = (struct s_141337ef0_32 *)sub_144da10f0(v1);
    if (sub_144dd7510(v1) == 0) {
        v3 = sub_144fa1860(v1) + 3672;
        v4 = *(uint64_u *)v3;
        if (!((v4 >> 53) & 1)) {
            v5 = *(uint32_u *)(((char *)(sub_144e371c0(v1))) + 16);
            if ((uint8_t)sub_144def740(v5, 4) == 0) {
                if ((v4 >> 43) & 1) {
                    v6 = v1;
                    v7 = *(float_u *)&g_14abbef4c * 1000.0f;
                } else {
                    v8 = (struct s_141337ef0_35 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v1, 4);
                    if (v8 == NULL) goto L_b3;
                    if ((uint8_t)sub_144eea730(v8, 1, 0) != 0 && (*(uint8_t *)v3 & 0x10) == 0) goto L_b3;
                    v9 = a2->f0x9c_32;
                    if (sub_144e63d10(v9) == 0) goto L_b3;
                    v10 = (struct s_141337ef0_36 *)sub_1450f21c0(v9);
                    if (v10 != NULL) {
                        if ((uint8_t)sub_144ead4e0(v10->f0x8_64, ((void *)(v10->f0x28_64))) != 0) goto L_b3;
                    }
                    if ((a1->f0x20_8 & 1) == 0) {
                        v11 = (struct s_141337ef0_37 *)sub_145033e90(v8);
                        v12 = v11->f0x10_32;
                        local_5b8 = *(uint128_t *)v11;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_5b8, v12, 1,   &v13);
                        v14 = (struct s_141337ef0_38 *)sub_144ecfea0(v8);
                        v15 = v14->f0x10_32;
                        local_5c8 = *(uint128_t *)v14;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_5c8, v15, 1,   &v16);
                        v17 = as_f32((uint32_t)v13) - as_f32((uint32_t)v16);
                        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v19 = fmodf(v18 + v17, 6.2831855f);
                        v20 = as_f32((uint32_t)v19) - v18;
                        v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
                        if (f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21)) > 1.0995574f) goto L_b3;
                    }
                    v22 = (struct s_141337ef0_39 *)sub_144dd79f0(v9);
                    if (v22 == NULL) {
                        v23 = NULL;
                    } else {
                        v23 = (struct s_141337ef0_40 *)v22->f0x11e8_64;
                    }
                    v24 = (struct s_141337ef0_43 *)sub_144dd7540(v9);
                    if (v24 == NULL || (v24->f0x54c_8 & 8) == 0) {
                        if ((uint8_t)sub_14094e5d0(v8->f0x8_64) != 0 || (v23 != NULL && v23->f0x276b_8 != 0)) goto L_b3;
                        if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x668_64)), 281) != 0) goto L_b3;
                    }
                    v25 = (struct s_141337ef0_44 *)sub_1405c7460(((struct class_146628a10 *)(v2->f0x660_64)));
                    if (v25 != NULL && (v25->f0xd0_32 & 0x7ff) == 46) {
                        if (v23 == NULL) goto L_b3;
                        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_5a8))->ctor_5();
                        if ((uint8_t)sub_145156580(v23->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v23->f0x2760_8, *(uint32_u *)&local_5a8[64], *(uint32_u *)&local_5a8[88]) == 0) goto L_b3;
                    }
                    v26 = sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 1);
                    v7 = *(float_u *)&g_14abbef4c * 1000.0f;
                    if (v26 != 0) {
                        a1->f0x8_f32 = f32_min_x86(v7 + a1->f0x8_f32, 9999.0f);
                        goto L_b5;
                    }
                    v6 = a2->f0x9c_32;
                }
                v27 = (struct s_141337ef0_41 *)sub_144e63d10(v6);
                if ((v27->f0xb79_8 & 8) != 0) {
                    v28 = ((uint64_t)(sub_1450021b0(v27->f0x688_64)));
                    if (v28 != 0) {
                        v29 = *(uint128_t *)(v28 + 112);
                        v30 = *(uint128_t *)(v28 + 80);
                        v31 = *(uint128_t *)(v28 + 64);
                        v32 = *(uint128_t *)(v28 + 96);
                        v33 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
                        v34 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
                        v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
                        v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
                        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v38 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v29);
                        v39 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
                        v40 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
                        v41 = v_fmuladd32x4(v_fneg32x4(v34), v40, v_fmul32x4(v33, v39));
                        v42 = v_fmuladd32x4(v_fneg32x4(v39), v36, v_fmul32x4(v35, v40));
                        v43 = v_fmuladd32x4(v_fneg32x4(v35), v33, v_fmul32x4(v36, v34));
                        v44 = v_shuffle32x4(v_fmul32x4(v41, v32), 0, 0, 1, 2, 7);
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v47 = rcpps(v46);
                        v48 = v_shuffle32x4(v43, v41, 0, 4, 1, 5);
                        v49 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47);
                        v50 = v_shuffle32x4(v42, 0, 0, 4, 1, 5);
                        v51 = v_fmul32x4(v49, v_shuffle32x4(v48, v50, 0, 4, 1, 5));
                        v52 = v_fmul32x4(v49, v_shuffle32x4(v48, v50, 2, 6, 3, 7));
                        v53 = v_fmul32x4(v49, v_shuffle32x4(v_shuffle32x4(v43, v41, 2, 6, 3, 7), v_shuffle32x4(v42, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                        v54 = (uint32_t)v38;
                        local_5d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_5d8, local_628);
                        v55 = *(uint32_u *)local_628;
                        v56 = *(uint32_u *)&local_628[4];
                        v57 = *(uint32_u *)&local_628[8];
                        *(uint128_t *)local_628 = v_fmuladd32x4(v53, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v51)))))));
                        goto L_b26;
                    }
                }
                local_5e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_5e8, local_628);
            L_b26:
                sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5a8)), a2);
                v58 = *(uint64_u *)local_5a8;
                if (v58 != 0) {
                    if ((uint8_t)sub_144ee9de0(v58, *(uint32_u *)&local_5a8[20]) != 0) {
                        if ((uint8_t)sub_14203a840(a2, ((struct class_1461bf888 *)(local_5a8))) == 0) {
                            if (a1->f0x8_f32 > 133.33333f) {
                                *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)local_628;
                            }
                            a1->f0x8_32 = 0;
                            goto L_b35;
                        }
                    }
                }
                v59 = f32_min_x86(v7 + a1->f0x8_f32, 9999.0f);
                a1->f0x8_f32 = v59;
                if (v59 > 133.33333f) {
                    if (a1->f0x0_16 == 0) {
                        a1->f0x4_32 = 0;
                        return;
                    }
                    v60 = (uint64_t)local_618;
                    v61 = (uint64_t)local_608;
                    goto L_b7;
                }
            L_b35:
                v62 = ((char *)((void *)a1)) + 16;
                v63 = *(uint128_t *)v62;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v63, 0)) & 7) == 0) {
                    return;
                }
                v64 = *(uint128_t *)local_628;
                v65 = (struct s_141337ef0_42 *)sub_144d9f7c0(a2->f0x9c_32);
                v66 = (void *)sub_14501ee50(v2);
                v67 = v65 == NULL;
                if (v67) {
                    v68 = 0x3c23d70b;
                } else {
                    v69 = (void *)v65->f0x1640_64;
                    if (v69 == NULL) {
                        v68 = 0x3c23d70b;
                    } else if (*(uint8_t *)(((char *)(v69)) + 82) != 0 || *(uint8_t *)(((char *)(v69)) + 85) != 0) {
                        v68 = 0x38d1b717;
                    } else if (*(uint8_t *)(((char *)(v69)) + 86) != 0) {
                        v68 = 0x38d1b717;
                    } else {
                        v68 = 0x3c23d70b;
                    }
                }
                if (v66 == NULL) {
                    v70 = 0.25f;
                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v66, 159))(v66)   != 0) {
                    v70 = 0.5f;
                } else {
                    v70 = 0.25f;
                }
                v71 = v_fsub32x4(v64, v63);
                if (!v67) {
                    if ((uint8_t)sub_1450a1410(((struct s_14002fc40_0 *)(v65))) != 0) {
                        v72 = v_fmul32x4(v71, v71);
                        v73 = (uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
                        goto L_b64;
                    }
                }
                v75 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = rsqrtps(v78);
                v80 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v71, v75), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79)), 0, 0, 1, 2, 7);
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v74 = v_fmul32x4(v82, v82);
            L_b64:
                v83 = ((char *)((void *)v65)) + 5264;
                v84 = sub_144e2d5a0(((struct s_140341340_1 *)(v83)), a2, local_608, 2, 0);
                if (v70 > as_f32((uint32_t)v74)) {
                    if (((uint8_t)(v_fcmp_olt32x4(v68, v74) & v_fcmp_olt32x4(0x3c23d70b, insert128(v84, as_u32(as_f32((uint32_t)v84) * as_f32((uint32_t)v84)), 0, 32))) & 1) == 0) {
                        v85 = v7 + a1->f0x4_f32;
                        v86 = v85;
                        a1->f0x4_f32 = v85;
                        if (!(v85 >= 33.333332f)) {
                            return;
                        }
                        do {
                            a1->f0x4_f32 = v86 + -33.333332f;
                            v87 = a1->f0x0_32 + 1;
                            a1->f0x0_16 = v87;
                            *(ptr_u *)local_618 = a1;
                            *(ptr_u *)local_608 = local_618;
                            *(ptr_u *)&local_608[8] = (void *)sub_143bb4040;
                            *(ptr_u *)&local_608[16] = (void *)sub_1408d04c0;
                            *(uint16_u *)&local_618[8] = v87;
                            *(ptr_u *)&local_608[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_608)));
                            v88 = a1->f0x4_f32;
                            v86 = v88;
                        } while (v86 >= 33.333332f);
                        return;
                    }
                }
                a1->f0x4_32 = 0;
                if (a1->f0x0_16 != 0) {
                    a1->f0x0_16 = 0;
                    *(ptr_u *)local_618 = a1;
                    *(ptr_u *)local_608 = local_618;
                    *(ptr_u *)&local_608[8] = (void *)sub_143bb4040;
                    *(uint16_u *)&local_618[8] = 0;
                    *(ptr_u *)&local_608[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_608[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_608)));
                }
                *(uint128_t *)v62 = *(uint128_t *)local_628;
                return;
            }
        L_b3:
            v89 = *(float_u *)&g_14abbef4c * 1000.0f;
            a1->f0x8_f32 = f32_min_x86(v89 + a1->f0x8_f32, 9999.0f);
        }
    }
L_b5:
    if (a1->f0x0_16 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v60 = (uint64_t)local_608;
    v61 = (uint64_t)local_5a8;
L_b7:
    a1->f0x0_16 = 0;
    *(ptr_u *)v60 = a1;
    *(uint16_u *)(v60 + 8) = 0;
    *(uint64_u *)v61 = v60;
    *(ptr_u *)(v61 + 8) = (void *)sub_143bb4040;
    *(ptr_u *)(v61 + 16) = (void *)sub_1408d04c0;
    *(ptr_u *)(v61 + 24) = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v61)));
    a1->f0x4_32 = 0;
    return;
}
