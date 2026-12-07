#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f45cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/task/ai_140e4f330.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f10.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/audio/audio_14246a7a0.h"
#include "americas/src/sub_story/game/audio/audio_14246ba60.h"
#include "americas/src/sub_story/game/audio/audio_14246bb40.h"
#include "americas/src/sub_story/game/audio/audio_14246bb80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/system/system_1454eeef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad1ce0.h"

uint64_t sub_142f45cd0(struct s_142f45cd0_0 *a1)
{
    sub_142f46ff0(a1->f0x0_32);
    return sub_142f46f60(a1->f0x0_32, a1->f0x4_32);
}

int8_t sub_142f45cf0(struct class_146399310 *a1, struct s_142f45cf0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142f45cf0_32 *v3;

    v1 = a1->f0xb20c_32;
    if ((a1->f0xb210_32 | v1) != 0) {
        v2 = sub_141186f10(a2, v1, ((struct s_140040120_33 *)(&g_14a9d6070)), ((struct s_140040120_33 *)(&g_14a9d6070)));
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        v3 = (struct s_142f45cf0_32 *)sub_144f68b80(a2->f0x9c_32);
        if (v3 != NULL) {
            return a1->f0xb210_32 == v3->f0x5600_32;
        }
    }
    return 0;
}

uint64_t sub_142f45d50(struct s_142f45d50_0 *a1)
{
    return sub_142f46f60(a1->f0x0_32, a1->f0x4_32);
}

void sub_142f45d60(struct class_146399310 *a1, struct s_142f45d60_1 *a2)
{
    uint32_t v1, v2, v14, v21, v30, v31, v34, v35, v38, v45, v46, v50, v57, v58, v61, v64, v71, v72, v77,
        v84, v85, v89, v96, v97, v101, v108, v109, v114, v115;
    struct s_142f45d60_33 *v3;
    struct s_142f45d60_34 *v4;
    struct s_142f45d60_35 *v5;
    struct s_142f45d60_36 *v6;
    uint8_t v7, v15, v22, v33, v39, v51, v60, v65, v74, v78, v90, v102, v110;
    struct s_144e40a00_0 *v8;
    uint128_t v9, v10;
    float v11, v12;
    uint64_t v13, v16, v18, v23, v24, v25, v26, v27, v28, v29, v40, v41, v42, v43, v44, v52, v53, v54,
        v55, v56, v66, v67, v68, v69, v70, v73, v79, v80, v81, v82, v83, v86, v91, v92, v93, v94, v95,
        v98, v103, v104, v105, v106, v107, v111, v112, v116, v117, v118;
    struct s_142f45d60_38 *v17;
    v256_t v19, v20, v36, v37, v48, v49, v62, v63, v75, v76, v87, v88, v99, v100;
    struct s_142f45d60_40 *v32;
    void *v47;
    struct s_142f45d60_39 *v59;
    struct s_142f45d60_41 *v113;
    uint8_t local_521;
    uint64_t local_520;
    uint32_t local_514;
    uint64_t local_510;
    uint8_t local_508[88];
    uint8_t local_4b0[17];
    uint8_t local_489[429];
    uint8_t local_2d8[28];
    uint8_t local_2b0[88];
    uint8_t local_258[17];
    uint8_t local_231[429];
    uint8_t local_80[28];
    uint8_t local_60[32];

    v1 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_144f98300(a1->f0xb200_32, v1) != 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_142f45d60_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142f45d60_34 *)v3->f0x10a0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142f45d60_35 *)sub_144dd7540(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142f45d60_36 *)v5->f0x898_64;
    if (((v6 == NULL) | ((v5->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v7 = v6->f0xfa_8;
    if (v7 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v7 & 0x1f)) & 1) || v7 > 11) {
        return;
    }
    if (v6->f0x30_8 == 3) {
        return;
    }
    v8 = (struct s_144e40a00_0 *)sub_1450bb780(v6->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    sub_144e40a00(v8, local_508);
    v9 = *(uint128_t *)local_508;
    v10 = v_fmul32x4(v9, v9);
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    if (5.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)))) {
        return;
    }
    v13 = ((uint64_t)(sub_1454eeef0(a1, 0, 1)));
    if ((a1->f0xb26e_8 & 8) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((v4->f0x3b58_32 & 0x8204200) == 0) {
            v14 = v4->f0x3b5c_32;
            v15 = ~(uint8_t)(v14 >> 6) & 8;
        } else {
            v15 = 0;
        }
        a1->f0xb26e_8 = (a1->f0xb26e_8 & 0xf7) | v15;
    }
    v16 = sub_1410a9b10(a2);
    local_514 = v16;
    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_508))->ctor_2((uint32_t)v16, 0, 0);
    v17 = (struct s_142f45d60_38 *)sub_145226dc0(a2->f0x9c_32);
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v18 = (uint32_t)sub_1439a6a70(v17->f0x680_32) != 0;
    }
    if (v13 == 0) {
        if ((uint8_t)sub_14511b840(v6->f0x30_8, v6->f0x9c_32, 5, 0) != 0) {
            if (sub_1454eeef0(a1, 5000, 1) != 0) {
                sub_14246a910(((struct class_1466e56c0 *)(local_2b0)), local_514, a2, (uint8_t)v18);
                v19 = *(v256_u *)&local_2b0[28];
                v20 = *(v256_u *)&local_2b0[56];
                v21 = *(uint32_u *)&local_2b0[24];
                *(uint128_u *)&local_508[8] = *(uint128_u *)&local_2b0[8];
                *(uint32_u *)&local_508[24] = v21;
                *(v256_u *)&local_508[28] = v19;
                *(v256_u *)&local_508[56] = v20;
                sub_14106a4a0(((struct s_140003fc0_0 *)(local_4b0)), ((struct s_1400095e0_32 *)(local_258)));
                v22 = *(uint8_t *)&local_258[16];
                if (*(uint8_t *)&local_4b0[16] == 1) {
                    if (v22 == 0) {
                        v23 = *(uint64_u *)&local_489[417];
                        if (v23 == 0) {
                            v18 = (uint64_t)local_4b0;
                            goto L_b31;
                        }
                        ((fn_t)v23)((uint64_t)local_489 & 0xfffffffffffffff0);
                        v18 = (uint64_t)local_4b0;
                        goto L_b31;
                    }
                    v24 = *(uint64_u *)&local_489[417];
                    if (v24 != 0) {
                        ((fn_t)v24)((uint64_t)local_489 & 0xfffffffffffffff0);
                    }
                    v18 = *(uint64_u *)&local_231[409];
                    if (v18 != 0) {
                        v25 = (uint64_t)local_489 & 0xfffffffffffffff0;
                        v26 = (uint64_t)local_231 & 0xfffffffffffffff0;
                        ((fn_t)v18)(v25, v26);
                    }
                } else {
                    if (v22 == 0) {
                        v18 = (uint64_t)local_4b0;
                        goto L_b31;
                    }
                    v18 = *(uint64_u *)&local_231[409];
                    if (v18 != 0) {
                        v27 = (uint64_t)local_489 & 0xfffffffffffffff0;
                        v28 = (uint64_t)local_231 & 0xfffffffffffffff0;
                        ((fn_t)v18)(v27, v28);
                    }
                }
                v29 = *(uint64_u *)&local_231[417];
                *(uint64_u *)&local_489[401] = *(uint64_u *)&local_231[401];
                *(uint64_u *)&local_489[409] = v18;
                *(uint64_u *)&local_489[417] = v29;
                *(uint32_u *)&local_489[425] = *(uint32_u *)&local_231[425];
            L_b31:
                *(uint8_t *)&local_4b0[16] = *(uint8_t *)&local_258[16];
                sub_14106a6b0(((struct s_140003fc0_0 *)(local_2d8)), ((struct s_1400095e0_32 *)(local_80)));
                v30 = *(uint32_u *)&local_80[24];
                *(uint64_u *)&local_2d8[16] = *(uint64_u *)&local_80[16];
                *(uint32_u *)&local_2d8[24] = v30;
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2b0))->dtor();
            }
        }
        v31 = (uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_508)));
        v32 = NULL;
        v33 = 1;
        v34 = 16;
    } else {
        local_520 = v13;
        if ((uint8_t)sub_142e1bc90(v6) != 0) {
            v35 = local_514;
            local_510 = v18;
            sub_14246ba60(((struct class_1466e56c0 *)(local_2b0)), v35, a2, (uint8_t)v18);
            v36 = *(v256_u *)&local_2b0[28];
            v37 = *(v256_u *)&local_2b0[56];
            v38 = *(uint32_u *)&local_2b0[24];
            *(uint128_u *)&local_508[8] = *(uint128_u *)&local_2b0[8];
            *(uint32_u *)&local_508[24] = v38;
            *(v256_u *)&local_508[28] = v36;
            *(v256_u *)&local_508[56] = v37;
            sub_14106a4a0(((struct s_140003fc0_0 *)(local_4b0)), ((struct s_1400095e0_32 *)(local_258)));
            v39 = *(uint8_t *)&local_258[16];
            if (*(uint8_t *)&local_4b0[16] == 1) {
                if (v39 == 0) {
                    v40 = *(uint64_u *)&local_489[417];
                    v18 = local_510;
                    if (v40 == 0) goto L_b24;
                    ((fn_t)v40)((uint64_t)local_489 & 0xfffffffffffffff0);
                    goto L_b24;
                }
                v41 = *(uint64_u *)&local_489[417];
                if (v41 != 0) {
                    ((fn_t)v41)((uint64_t)local_489 & 0xfffffffffffffff0);
                }
                v42 = *(uint64_u *)&local_231[409];
                if (v42 != 0) {
                    ((fn_t)v42)((uint64_t)local_489 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
                }
                v43 = *(uint64_u *)&local_231[401];
                v44 = *(uint64_u *)&local_231[417];
            } else {
                if (v39 == 0) {
                    v18 = local_510;
                    goto L_b24;
                }
                v42 = *(uint64_u *)&local_231[409];
                if (v42 != 0) {
                    ((fn_t)v42)((uint64_t)local_489 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
                }
                v43 = *(uint64_u *)&local_231[401];
                v44 = *(uint64_u *)&local_231[417];
            }
            *(uint64_u *)&local_489[401] = v43;
            *(uint64_u *)&local_489[409] = v42;
            *(uint64_u *)&local_489[417] = v44;
            *(uint32_u *)&local_489[425] = *(uint32_u *)&local_231[425];
            v18 = local_510;
        L_b24:
            *(uint8_t *)&local_4b0[16] = *(uint8_t *)&local_258[16];
            sub_14106a6b0(((struct s_140003fc0_0 *)(local_2d8)), ((struct s_1400095e0_32 *)(local_80)));
            v45 = *(uint32_u *)&local_80[24];
            *(uint64_u *)&local_2d8[16] = *(uint64_u *)&local_80[16];
            *(uint32_u *)&local_2d8[24] = v45;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2b0))->dtor();
        }
        if ((uint8_t)sub_142e1bbf0(v4->f0x39d8_32) == 0) {
            v46 = v4->f0x3b58_32;
            if ((uint8_t)sub_142e1bab0(v46, (uint8_t)v4->f0x3b5c_32) == 0) {
                if ((uint8_t)sub_142e1ba90(v46) == 0) {
                    if ((uint8_t)sub_142e1baa0(v46) == 0) {
                        v47 = ((char *)((void *)v4)) + 0x3580;
                        if ((a1->f0xb26e_8 & 8) != 0) {
                            if ((uint8_t)sub_142e1ba40(((struct s_142e1b9f0_0 *)(v47))) != 0) {
                                sub_14246a990(((struct class_1466e56c0 *)(local_2b0)), local_514, a2, (uint8_t)v18);
                                v48 = *(v256_u *)&local_2b0[28];
                                v49 = *(v256_u *)&local_2b0[56];
                                v50 = *(uint32_u *)&local_2b0[24];
                                *(uint128_u *)&local_508[8] = *(uint128_u *)&local_2b0[8];
                                *(uint32_u *)&local_508[24] = v50;
                                *(v256_u *)&local_508[28] = v48;
                                *(v256_u *)&local_508[56] = v49;
                                sub_14106a4a0(((struct s_140003fc0_0 *)(local_4b0)), ((struct s_1400095e0_32 *)(local_258)));
                                v51 = *(uint8_t *)&local_258[16];
                                if (*(uint8_t *)&local_4b0[16] == 1) {
                                    if (v51 == 0) {
                                        v52 = *(uint64_u *)&local_489[417];
                                        if (v52 == 0) goto L_b57;
                                        ((fn_t)v52)((uint64_t)local_489 & 0xfffffffffffffff0);
                                        goto L_b57;
                                    }
                                    v53 = *(uint64_u *)&local_489[417];
                                    if (v53 != 0) {
                                        ((fn_t)v53)((uint64_t)local_489 & 0xfffffffffffffff0);
                                    }
                                    v54 = *(uint64_u *)&local_231[409];
                                    if (v54 != 0) {
                                        ((fn_t)v54)((uint64_t)local_489 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
                                    }
                                    v55 = *(uint64_u *)&local_231[417];
                                    *(uint64_u *)&local_489[401] = *(uint64_u *)&local_231[401];
                                    *(uint64_u *)&local_489[409] = v54;
                                } else {
                                    if (v51 == 0) goto L_b57;
                                    v56 = *(uint64_u *)&local_231[409];
                                    if (v56 != 0) {
                                        ((fn_t)v56)((uint64_t)local_489 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
                                    }
                                    v55 = *(uint64_u *)&local_231[417];
                                    *(uint64_u *)&local_489[401] = *(uint64_u *)&local_231[401];
                                    *(uint64_u *)&local_489[409] = v56;
                                }
                                v57 = *(uint32_u *)&local_231[425];
                                *(uint64_u *)&local_489[417] = v55;
                                *(uint32_u *)&local_489[425] = v57;
                            L_b57:
                                *(uint8_t *)&local_4b0[16] = *(uint8_t *)&local_258[16];
                                sub_14106a6b0(((struct s_140003fc0_0 *)(local_2d8)), ((struct s_1400095e0_32 *)(local_80)));
                                v58 = *(uint32_u *)&local_80[24];
                                *(uint64_u *)&local_2d8[16] = *(uint64_u *)&local_80[16];
                                *(uint32_u *)&local_2d8[24] = v58;
                                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2b0))->dtor();
                                a1->f0xb26e_8 = a1->f0xb26e_8 & 0xf7;
                                v34 = 73;
                                v33 = 0;
                                v59 = (struct s_142f45d60_39 *)local_520;
                                goto L_b42;
                            }
                        }
                        if ((uint8_t)sub_142e1b9f0(((struct s_142e1b9f0_0 *)(v47))) == 0) {
                            v60 = v6->f0x30_8;
                            v61 = v6->f0x9c_32;
                            local_510 = v18;
                            if ((uint8_t)sub_142e1bb00(((struct s_142e1b9f0_0 *)(v47)), v60, v61) == 0) {
                                if ((uint8_t)sub_142e1bad0(((struct s_142e1b9f0_0 *)(v47)), v6->f0x30_8, v6->f0x9c_32) != 0) {
                                    sub_14246a7d0(((struct class_1466e56c0 *)(local_2b0)), local_514, a2, local_510);
                                    v62 = *(v256_u *)&local_2b0[28];
                                    v63 = *(v256_u *)&local_2b0[56];
                                    v64 = *(uint32_u *)&local_2b0[24];
                                    *(uint128_u *)&local_508[8] = *(uint128_u *)&local_2b0[8];
                                    *(uint32_u *)&local_508[24] = v64;
                                    *(v256_u *)&local_508[28] = v62;
                                    *(v256_u *)&local_508[56] = v63;
                                    sub_14106a4a0(((struct s_140003fc0_0 *)(local_4b0)), ((struct s_1400095e0_32 *)(local_258)));
                                    v65 = *(uint8_t *)&local_258[16];
                                    if (*(uint8_t *)&local_4b0[16] == 1) {
                                        if (v65 == 0) {
                                            v66 = *(uint64_u *)&local_489[417];
                                            if (v66 == 0) goto L_b76;
                                            ((fn_t)v66)((uint64_t)local_489 & 0xfffffffffffffff0);
                                            goto L_b76;
                                        }
                                        v67 = *(uint64_u *)&local_489[417];
                                        if (v67 != 0) {
                                            ((fn_t)v67)((uint64_t)local_489 & 0xfffffffffffffff0);
                                        }
                                        v68 = *(uint64_u *)&local_231[409];
                                        if (v68 != 0) {
                                            ((fn_t)v68)((uint64_t)local_489 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
                                        }
                                        v69 = *(uint64_u *)&local_231[417];
                                        *(uint64_u *)&local_489[401] = *(uint64_u *)&local_231[401];
                                        *(uint64_u *)&local_489[409] = v68;
                                    } else {
                                        if (v65 == 0) goto L_b76;
                                        v70 = *(uint64_u *)&local_231[409];
                                        if (v70 != 0) {
                                            ((fn_t)v70)((uint64_t)local_489 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
                                        }
                                        v69 = *(uint64_u *)&local_231[417];
                                        *(uint64_u *)&local_489[401] = *(uint64_u *)&local_231[401];
                                        *(uint64_u *)&local_489[409] = v70;
                                    }
                                    v71 = *(uint32_u *)&local_231[425];
                                    *(uint64_u *)&local_489[417] = v69;
                                    *(uint32_u *)&local_489[425] = v71;
                                L_b76:
                                    *(uint8_t *)&local_4b0[16] = *(uint8_t *)&local_258[16];
                                    sub_14106a6b0(((struct s_140003fc0_0 *)(local_2d8)), ((struct s_1400095e0_32 *)(local_80)));
                                    v72 = *(uint32_u *)&local_80[24];
                                    *(uint64_u *)&local_2d8[16] = *(uint64_u *)&local_80[16];
                                    *(uint32_u *)&local_2d8[24] = v72;
                                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2b0))->dtor();
                                    v34 = 71;
                                    v33 = 0;
                                    v59 = (struct s_142f45d60_39 *)local_520;
                                    goto L_b42;
                                }
                                v73 = sub_142e1bc20(((struct s_142e1b9f0_0 *)(v47)));
                                v33 = 1;
                                if ((uint8_t)v73 == 0) {
                                    v34 = 16;
                                    v59 = (struct s_142f45d60_39 *)local_520;
                                    goto L_b42;
                                }
                                v74 = v4->f0x3ba4_8;
                                local_521 = v74;
                                if (v74 == 255) {
                                    v34 = 16;
                                    v59 = (struct s_142f45d60_39 *)local_520;
                                    goto L_b42;
                                }
                                if (local_521 == a1->f0xb26c_8) {
                                    v34 = 16;
                                    v59 = (struct s_142f45d60_39 *)local_520;
                                    goto L_b42;
                                }
                                if ((uint32_t)sub_144dc06d0(v4->f0x3b88_32, v1) > 4999) {
                                    v34 = 16;
                                    v59 = (struct s_142f45d60_39 *)local_520;
                                    goto L_b42;
                                }
                                sub_14246a850(((struct class_1466e56c0 *)(local_2b0)), local_514, a2, local_521, (uint8_t)local_510);
                                v75 = *(v256_u *)&local_2b0[28];
                                v76 = *(v256_u *)&local_2b0[56];
                                v77 = *(uint32_u *)&local_2b0[24];
                                *(uint128_u *)&local_508[8] = *(uint128_u *)&local_2b0[8];
                                *(uint32_u *)&local_508[24] = v77;
                                *(v256_u *)&local_508[28] = v75;
                                *(v256_u *)&local_508[56] = v76;
                                sub_14106a4a0(((struct s_140003fc0_0 *)(local_4b0)), ((struct s_1400095e0_32 *)(local_258)));
                                v78 = *(uint8_t *)&local_258[16];
                                if (*(uint8_t *)&local_4b0[16] == 1) {
                                    if (v78 == 0) {
                                        v79 = *(uint64_u *)&local_489[417];
                                        if (v79 == 0) goto L_b89;
                                        ((fn_t)v79)((uint64_t)local_489 & 0xfffffffffffffff0);
                                        goto L_b89;
                                    }
                                    v80 = *(uint64_u *)&local_489[417];
                                    if (v80 != 0) {
                                        ((fn_t)v80)((uint64_t)local_489 & 0xfffffffffffffff0);
                                    }
                                    v81 = *(uint64_u *)&local_231[409];
                                    if (v81 != 0) {
                                        ((fn_t)v81)((uint64_t)local_489 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
                                    }
                                    v82 = *(uint64_u *)&local_231[417];
                                    *(uint64_u *)&local_489[401] = *(uint64_u *)&local_231[401];
                                    *(uint64_u *)&local_489[409] = v81;
                                } else {
                                    if (v78 == 0) goto L_b89;
                                    v83 = *(uint64_u *)&local_231[409];
                                    if (v83 != 0) {
                                        ((fn_t)v83)((uint64_t)local_489 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
                                    }
                                    v82 = *(uint64_u *)&local_231[417];
                                    *(uint64_u *)&local_489[401] = *(uint64_u *)&local_231[401];
                                    *(uint64_u *)&local_489[409] = v83;
                                }
                                v84 = *(uint32_u *)&local_231[425];
                                *(uint64_u *)&local_489[417] = v82;
                                *(uint32_u *)&local_489[425] = v84;
                            L_b89:
                                *(uint8_t *)&local_4b0[16] = *(uint8_t *)&local_258[16];
                                sub_14106a6b0(((struct s_140003fc0_0 *)(local_2d8)), ((struct s_1400095e0_32 *)(local_80)));
                                v85 = *(uint32_u *)&local_80[24];
                                *(uint64_u *)&local_2d8[16] = *(uint64_u *)&local_80[16];
                                *(uint32_u *)&local_2d8[24] = v85;
                                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2b0))->dtor();
                                a1->f0xb26c_8 = local_521;
                                v34 = 16;
                                v59 = (struct s_142f45d60_39 *)local_520;
                                goto L_b42;
                            }
                            sub_14246a810(((struct class_1466e56c0 *)(local_2b0)), local_514, a2, local_510);
                            v86 = (uint64_t)local_2b0;
                        } else {
                            sub_14246a8d0(((struct class_1466e56c0 *)(local_2b0)), local_514, a2, (uint8_t)v18);
                            v86 = (uint64_t)local_2b0;
                        }
                        v87 = *(v256_u *)(v86 + 28);
                        v88 = *(v256_u *)(v86 + 56);
                        v89 = *(uint32_u *)(v86 + 24);
                        *(uint128_u *)&local_508[8] = *(uint128_u *)(v86 + 8);
                        *(uint32_u *)&local_508[24] = v89;
                        *(v256_u *)&local_508[28] = v87;
                        *(v256_u *)&local_508[56] = v88;
                        sub_14106a4a0(((struct s_140003fc0_0 *)(local_4b0)), ((struct s_1400095e0_32 *)(local_258)));
                        v90 = *(uint8_t *)&local_258[16];
                        if (*(uint8_t *)&local_4b0[16] == 1) {
                            if (v90 == 0) {
                                v91 = *(uint64_u *)&local_489[417];
                                if (v91 == 0) {
                                    v92 = (uint64_t)local_258;
                                    goto L_b72;
                                }
                                ((fn_t)v91)((uint64_t)local_489 & 0xfffffffffffffff0);
                                v92 = (uint64_t)local_258;
                                goto L_b72;
                            }
                            v93 = *(uint64_u *)&local_489[417];
                            if (v93 != 0) {
                                ((fn_t)v93)((uint64_t)local_489 & 0xfffffffffffffff0);
                            }
                            v92 = *(uint64_u *)&local_231[409];
                            if (v92 != 0) {
                                ((fn_t)v92)((uint64_t)local_489 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
                            }
                            v94 = *(uint64_u *)&local_231[417];
                            *(uint64_u *)&local_489[401] = *(uint64_u *)&local_231[401];
                            *(uint64_u *)&local_489[409] = v92;
                        } else {
                            if (v90 == 0) {
                                v92 = (uint64_t)local_258;
                                goto L_b72;
                            }
                            v95 = *(uint64_u *)&local_231[409];
                            if (v95 != 0) {
                                ((fn_t)v95)((uint64_t)local_489 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
                            }
                            v94 = *(uint64_u *)&local_231[417];
                            *(uint64_u *)&local_489[401] = *(uint64_u *)&local_231[401];
                            *(uint64_u *)&local_489[409] = v95;
                            v92 = (uint64_t)local_258;
                        }
                        v96 = *(uint32_u *)&local_231[425];
                        *(uint64_u *)&local_489[417] = v94;
                        *(uint32_u *)&local_489[425] = v96;
                    L_b72:
                        *(uint8_t *)&local_4b0[16] = *(uint8_t *)&local_258[16];
                        sub_14106a6b0(((struct s_140003fc0_0 *)(local_2d8)), ((struct s_1400095e0_32 *)(v86 + 560)));
                        v97 = *(uint32_u *)&local_80[24];
                        *(uint64_u *)&local_2d8[16] = *(uint64_u *)&local_80[16];
                        *(uint32_u *)&local_2d8[24] = v97;
                        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v86))->dtor();
                        v33 = 1;
                        v34 = 16;
                        v59 = (struct s_142f45d60_39 *)local_520;
                        goto L_b42;
                    }
                    sub_14246a9d0(((struct class_1466e56c0 *)(local_2b0)), local_514, a2, (uint8_t)v18);
                    v98 = (uint64_t)local_2b0;
                } else {
                    sub_14246aa50(((struct class_1466e56c0 *)(local_2b0)), local_514, a2, (uint8_t)v18);
                    v98 = (uint64_t)local_2b0;
                }
            } else {
                sub_14246aa10(((struct class_1466e56c0 *)(local_2b0)), local_514, a2, (uint8_t)v18);
                v98 = (uint64_t)local_2b0;
            }
        } else {
            sub_14246a950(((struct class_1466e56c0 *)(local_2b0)), local_514, a2, (uint8_t)v18);
            v98 = (uint64_t)local_2b0;
        }
        v99 = *(v256_u *)(v98 + 28);
        v100 = *(v256_u *)(v98 + 56);
        v101 = *(uint32_u *)(v98 + 24);
        *(uint128_u *)&local_508[8] = *(uint128_u *)(v98 + 8);
        *(uint32_u *)&local_508[24] = v101;
        *(v256_u *)&local_508[28] = v99;
        *(v256_u *)&local_508[56] = v100;
        sub_14106a4a0(((struct s_140003fc0_0 *)(local_4b0)), ((struct s_1400095e0_32 *)(local_258)));
        v102 = *(uint8_t *)&local_258[16];
        if (*(uint8_t *)&local_4b0[16] == 1) {
            if (v102 == 0) {
                v103 = *(uint64_u *)&local_489[417];
                v59 = (struct s_142f45d60_39 *)local_520;
                if (v103 == 0) {
                    v104 = (uint64_t)local_258;
                    goto L_b41;
                }
                ((fn_t)v103)((uint64_t)local_489 & 0xfffffffffffffff0);
                v104 = (uint64_t)local_258;
                goto L_b41;
            }
            v105 = *(uint64_u *)&local_489[417];
            if (v105 != 0) {
                ((fn_t)v105)((uint64_t)local_489 & 0xfffffffffffffff0);
            }
            v104 = *(uint64_u *)&local_231[409];
            if (v104 != 0) {
                ((fn_t)v104)((uint64_t)local_489 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
            }
            v106 = *(uint64_u *)&local_231[417];
            *(uint64_u *)&local_489[401] = *(uint64_u *)&local_231[401];
            *(uint64_u *)&local_489[409] = v104;
        } else {
            if (v102 == 0) {
                v104 = (uint64_t)local_258;
                v59 = (struct s_142f45d60_39 *)local_520;
                goto L_b41;
            }
            v107 = *(uint64_u *)&local_231[409];
            if (v107 != 0) {
                ((fn_t)v107)((uint64_t)local_489 & 0xfffffffffffffff0, (uint64_t)local_231 & 0xfffffffffffffff0);
            }
            v106 = *(uint64_u *)&local_231[417];
            *(uint64_u *)&local_489[401] = *(uint64_u *)&local_231[401];
            *(uint64_u *)&local_489[409] = v107;
            v104 = (uint64_t)local_258;
        }
        v59 = (struct s_142f45d60_39 *)local_520;
        v108 = *(uint32_u *)&local_231[425];
        *(uint64_u *)&local_489[417] = v106;
        *(uint32_u *)&local_489[425] = v108;
    L_b41:
        *(uint8_t *)&local_4b0[16] = *(uint8_t *)&local_258[16];
        sub_14106a6b0(((struct s_140003fc0_0 *)(local_2d8)), ((struct s_1400095e0_32 *)(v98 + 560)));
        v109 = *(uint32_u *)&local_80[24];
        *(uint64_u *)&local_2d8[16] = *(uint64_u *)&local_80[16];
        *(uint32_u *)&local_2d8[24] = v109;
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v98))->dtor();
        v33 = 1;
        v34 = 16;
    L_b42:
        v31 = (uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_508)));
        v32 = (struct s_142f45d60_40 *)sub_141460980(v59->f0x9c_32);
    }
    v110 = (v32 == NULL) | v33;
    if (v31 == 0 && v110 != 0) {
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_508))->dtor();
        return;
    }
    if (((v31 == 0) | v110) == 0) {
        v111 = *(uint64_u *)&g_146df5b88;
        v112 = (uint64_t)(uint32_t)v111 * 0x5cdcfaa7 + (v111 >> 32);
        *(uint64_u *)&g_146df5b88 = v112;
        if (((uint32_t)v112 & 0x7fff) > 0x3ffe) {
            sub_14195f600(v32->f0x14_32, v34, 0);
            goto L_142f46312;
        }
    } else if (v110 == 0) {
        sub_14195f600(v32->f0x14_32, v34, 0);
        goto L_142f46312;
    }
    v113 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v114 = (uint32_t)(((uint64_t)a2 - v113->f0x0_64) / v113->f0x8_32) & 0x1ffff;
    v115 = (*(uint32_u *)(v113->f0x28_64 + ((uint64_t)v114 << 2)) & 0xfffe0000) | v114;
    v116 = ((int32_t (*)(FD_ANYARGS))sub_1410a9ae0)(local_508, __noarg);
    *(uint32_u *)local_2b0 = v115;
    *(uint32_u *)&local_2b0[4] = v116;
    *(ptr_u *)local_60 = local_2b0;
    *(ptr_u *)&local_60[8] = (void *)sub_142f45d50;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_508)), ((struct s_140064f50_2 *)(local_60)));
    sub_140365c60(((struct s_14019a870_32 *)(local_508)));
L_142f46312:
    v117 = *(uint64_u *)&g_146df5b88;
    v118 = (uint64_t)(uint32_t)v117 * 0x5cdcfaa7 + (v117 >> 32);
    *(uint64_u *)&g_146df5b88 = v118;
    a1->f0xb200_32 = v1 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v118 & 0x7fff) * 0.061035156f) + 3000;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_508))->dtor();
    return;
}

uint64_t sub_142f46f60(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v4;
    struct s_142f46f60_32 *v2;
    void *v5;
    struct s_142f46f60_33 *v6;
    uint64_t v7;

    v1 = a2 - 196;
    if (v1 > 71) {
        if ((uint32_t)a2 != 192 && (uint32_t)a2 != 59) {
            return v1;
        }
    }
    if (a1 == 0x1ffff) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return v3;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return v3;
    }
    v6 = (struct s_142f46f60_33 *)sub_140e4f330(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156), 0, 0);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v7 = sub_144fd53c0();
    v6->f0xb208_32 = v7;
    return v7;
}

void sub_142f46ff0(uint32_t a1)
{
    struct s_142f46ff0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5, *v6;
    struct s_142f46ff0_33 *v7;
    struct s_142f46ff0_34 *v8;
    uint8_t v9;
    uint64_t v10, v11;
    uint8_t local_298[8];
    uint8_t local_290[32];
    uint8_t local_270[592];

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = ((char *)(v5)) + 156;
    v7 = (struct s_142f46ff0_33 *)sub_140e4f330(*(uint32_u *)v6, 0, 0);
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_1410a94a0(v7, v5) != 0) {
        return;
    }
    v8 = (struct s_142f46ff0_34 *)sub_145226dc0(*(uint32_u *)v6);
    if (v8 != NULL) {
        v9 = (uint32_t)sub_1439a6a70(v8->f0x680_32) != 0;
    } else {
        v9 = 0;
    }
    v10 = sub_1410a9b10(((struct s_1400016d0_33 *)(v5)));
    if ((v7->f0xb273_8 & 1) == 0) {
        sub_14246bb40(((struct class_1466e56c0 *)(local_270)), (uint32_t)v10, ((struct s_1400016d0_33 *)(v5)), v9);
    } else {
        sub_14246bb80(((struct class_1466e56c0 *)(local_270)), (uint32_t)v10, ((struct s_1400016d0_33 *)(v5)), v9);
    }
    v11 = sub_1410a9ae0(((struct class_1466e56c0 *)(local_270)));
    *(uint32_u *)local_298 = a1;
    *(uint32_u *)&local_298[4] = v11;
    *(ptr_u *)local_290 = local_298;
    *(ptr_u *)&local_290[8] = (void *)sub_142f45d50;
    *(ptr_u *)&local_290[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_290[24] = (void *)sub_140004380;
    sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_270)), ((struct s_140064f50_2 *)(local_290)));
    if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_270))) != 0) {
        v7->f0xb273_8 = v7->f0xb273_8 | 1;
    }
    sub_141774140(&g_147efff18, *(uint32_u *)&g_14a94b2fc, *(uint32_u *)&g_14a94affc);
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_270))->dtor();
    return;
}
