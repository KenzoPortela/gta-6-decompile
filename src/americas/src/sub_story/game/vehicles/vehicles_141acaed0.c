#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acaed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/script/script_1419fe440.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_144e74500.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

void sub_141acaed0(struct s_141acaed0_0 *a1, struct s_14305a220_1 *a2, void *a3, struct s_141acaed0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint8_t v1, v5;
    struct s_145311e80_0 *v2;
    uint32_t v3, v15, v17, v89;
    struct s_144e40a00_0 *v4;
    struct s_141acaed0_35 *v6;
    struct s_141acaed0_36 *v7;
    uint128_t v8, v9, v10, v11, v19, v20, v21, v23, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v86, v87, v88, v90, v91, v93;
    struct s_141acaed0_37 *v12;
    struct s_144e40a00_0 *v13;
    struct s_141acb670_0 *v14;
    uint64_t v16;
    int64_t v18;
    struct s_141acaed0_32 *v22, *v84;
    void *v24;
    struct s_141acaed0_34 *v28;
    float v85, v92;
    uint32_t local_16c;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[12];

    v1 = a6;
    v2 = (struct s_145311e80_0 *)a5;
    *(uint128_t *)a2 = 0;
    *(uint128_t *)a3 = 0;
    if (((v2 == NULL) | ((int8_t)v1 < 0)) == 0) {
        if ((uint8_t)sub_145311e80(v2) != 0 && (uint8_t)(a1->f0x30_8 - 3) <= 1) {
            sub_143059f70(a1, v2, a2, a3, a4);
            sub_14305a220(a1, a2, a3, a4);
            goto L_b7;
        }
    }
    v3 = a1->f0x9c_32;
    if (__builtin_expect(!!(a1->f0x30_8 == 3), 0)) {
        v4 = (struct s_144e40a00_0 *)sub_144e63d10(v3);
        if (v4 != NULL) {
            if (a4 == NULL) {
                v5 = 0;
            } else if (a4->f0x64_32 == 0) {
                v5 = 0;
            } else {
                v5 = a4->f0x68_32 != 0;
            }
            v6 = (struct s_141acaed0_35 *)sub_1450f21c0(v3);
            if (v6 != NULL) {
                v7 = (struct s_141acaed0_36 *)v6->f0x28_64;
                if (v7 != NULL && v7->f0x156_8 == 1 && ((v1 >> 6) & v5) == 0) {
                    sub_144e40a00(v4, local_168);
                    *(uint128_t *)a2 = *(uint128_t *)local_168;
                    sub_144fe4920(v4, local_168);
                    v8 = *(uint128_t *)local_168;
                    *(uint128_t *)a3 = v8;
                    goto L_b7;
                }
            }
            if (v5 != 0) {
                sub_145404590(v3, local_a8);
                v9 = *(uint32_u *)local_a8;
                v10 = *(uint32_u *)&local_a8[4];
                v11 = *(uint32_u *)&local_a8[8];
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)&a1->f0x40_32)));
                v12 = (struct s_141acaed0_37 *)sub_144de6230(a1->f0x9c_32);
                if (v12 != NULL) {
                    if (((uint32_t)28 >> (v12->f0x30_32 & 0x1f)) & 1) {
                        v13 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v12->f0x9c_32, 28);
                        if (v13 != NULL) {
                            sub_144e40a00(v13, &local_b8);
                            *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, local_b8);
                        }
                    }
                }
                *(uint128_t *)a3 = *(uint128_t *)((void *)v4 + 1584);
                goto L_b7;
            }
        }
    }
    v14 = (struct s_141acb670_0 *)sub_1450da490(v3);
    if (v14 != NULL) {
        v15 = *(uint32_u *)&g_14a955174;
        *(v256_u *)local_168 = v256(0, 0, 0, 0);
        *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_168 = 0x3f800000;
        *(uint32_u *)&local_168[20] = 0x3f800000;
        *(uint32_u *)&local_168[40] = 0x3f800000;
        v16 = sub_141acb670(v14, local_168, &local_16c);
        v17 = local_16c;
        v18 = v15 - v17;
        if (((v15 != v17) & (uint8_t)v16) == 1) {
            local_d8 = *(uint128_t *)((void *)a1 + 112);
            v19 = (uint128_t)as_u32((float)v18 * 0.001f);
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            sub_144dc3790(&local_d8, &local_128);
            v21 = *(uint128_t *)&local_168[48];
            v22 = (struct s_141acaed0_32 *)a1->f0x38_64;
            if (v22 == NULL) {
                v23 = local_128;
            } else {
                v24 = (void *)v22->f0x20_64;
                if (v24 != NULL) {
                    v25 = *(uint128_t *)(v24 + 192);
                    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v23 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
                } else {
                    if ((v22->f0x1c_8 & 8) != 0) {
                        v22 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v22->f0x38_64 + 168) + 128);
                    }
                    v27 = *(uint128_t *)((void *)v22 + 128);
                    v28 = *(ptr_u *)(v22->f0x8_64 + 32);
                    v29 = v28->f0x54_32;
                    v30 = v28->f0x58_32;
                    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v32 = v28->f0x50_32;
                    v23 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)((void *)v22 + 112), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)((void *)v22 + 96), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)((void *)v22 + 80), v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v27))));
                }
            }
            v33 = rcpps(v20);
            *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v20, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v_fsub32x4(v21, v23));
            v34 = *(uint128_t *)&a1->f0x40_32;
            v35 = *(uint128_t *)((void *)a1 + 80);
            v36 = *(uint128_t *)((void *)a1 + 96);
            v37 = a1->f0x68_32;
            v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            v39 = v_shuffle32x4(v36, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 6), v_shuffle32x4(v39, v39, 1, 2, 4, 5));
            v41 = v_fadd32x4(v40, v_shuffle32x4(v39, v39, 0, 1, 6, 4));
            v42 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v39, v40), v41, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v43 = rsqrtps(v42);
            v44 = v_shuffle32x4(v_shuffle32x4(v35, v36, 4, 5, 2, 3), v34, 2, 0, 5, 4);
            v45 = v_shuffle32x4(v_shuffle32x4(v34, v35, 4, 5, 2, 3), v36, 0, 5, 2, 3);
            v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 4);
            v47 = v_fadd32x4(v44, v46);
            v48 = v_fsub32x4(v44, v46);
            v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v50 = v_shuffle32x4(v47, v48, 4, 1, 2, 3);
            v51 = v_shuffle32x4(v47, v48, 0, 5, 2, 3);
            v52 = (uint32_t)v49;
            v53 = a1->f0x40_32;
            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            v55 = a1->f0x54_32;
            v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
            v57 = *(uint128_t *)&local_168[32];
            v58 = *(uint128_t *)&local_168[16];
            v59 = (uint32_t)v_fcmp_olt32x4(0, v41);
            v60 = *(uint128_t *)local_168;
            v61 = v_shuffle32x4(v57, v_shuffle32x4(v60, v58, 0, 5, 2, 3), 4, 5, 2, 3);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 6), v_shuffle32x4(v61, v61, 1, 2, 4, 5));
            v63 = v_fadd32x4(v62, v_shuffle32x4(v61, v61, 0, 1, 6, 4));
            v64 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v61, v62), v63, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v65 = (uint32_t)v_fcmp_olt32x4(0, v63);
            v66 = rsqrtps(v64);
            v67 = v_shuffle32x4(v_shuffle32x4(v58, v57, 4, 5, 2, 3), v60, 2, 0, 5, 4);
            v68 = v_shuffle32x4(v_shuffle32x4(v60, v58, 4, 5, 2, 3), v57, 0, 5, 2, 3);
            v69 = v_shuffle32x4(v68, v68, 1, 2, 4, 4);
            v70 = v_fadd32x4(v67, v69);
            v71 = v_fsub32x4(v67, v69);
            v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v73 = *(uint32_u *)&local_168[40];
            v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
            v75 = v_shuffle32x4(v70, v71, 4, 1, 2, 3);
            v76 = v_shuffle32x4(v70, v71, 0, 5, 2, 3);
            v77 = (uint32_t)v72;
            v78 = *(uint32_u *)local_168;
            v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
            v80 = *(uint32_u *)&local_168[20];
            v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
            local_108 = v20;
            local_e8 = v_select32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 3, 3, 7, 7), v_shuffle32x4(v71, v64, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v81, v74) & v_fcmp_olt32x4(v79, v74), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v70, v71, 1, 0, 6, 6), v64, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v79, v81), v_fmul32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v76, v76, 1, 2), v64, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 2, 5, 4), v64, 4, 1, 2, 3), v_shuffle32x4(v77, v77, 0, 0, 0, 0)))));
            local_f8 = v_select32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), v_shuffle32x4(v48, v42, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v56, v38) & v_fcmp_olt32x4(v54, v38), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v47, v48, 1, 0, 6, 6), v42, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v54, v56), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v51, v51, 1, 2), v42, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 2, 5, 4), v42, 4, 1, 2, 3), v_shuffle32x4(v52, v52, 0, 0, 0, 0)))));
            sub_144e74500(&local_128, &local_e8, &local_f8, &local_108);
            v82 = *(uint128_t *)a2;
            *(uint128_t *)a3 = local_128;
            v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
            goto L_b8;
        }
    }
    v84 = (struct s_141acaed0_32 *)a1->f0x38_64;
    if (v84 == NULL) {
        v85 = *(float_u *)&g_14abbef4c;
        if (v85 > 0.0f) {
            local_118 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_118, local_168);
            VCALL(a1, 39)(a1, &local_c8);
            v86 = v_shuffle32x4((uint128_t)as_u32(v85), (uint128_t)as_u32(v85), 0, 0, 0, 0);
            v87 = rcpps(v86);
            *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v87, v86, u128(0xbf800000bf800000, 0xbf800000bf800000)), v87, v_fneg32x4(v87)), v_fsub32x4(local_c8, *(uint128_u *)local_168));
        }
    } else {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v88);
        v89 = (uint32_t)(uint16_t)v88 | 0x10000;
        sub_14026db50(local_168, v84, v89);
        *(uint128_t *)a2 = *(uint128_t *)local_168;
        sub_14026e160(local_168, v84, v89);
        v90 = *(uint128_t *)local_168;
        *(uint128_t *)a3 = v90;
    }
L_b7:
    v82 = *(uint128_t *)a2;
    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
L_b8:
    v91 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
    if (v92 > 10000.0f) {
        v93 = (uint128_t)as_u32(10000.0f / v92);
        *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v82);
    }
    return;
}

int8_t sub_141acb670(struct s_141acb670_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_141acb6a0(a1, a2);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0xba0_32;
    }
    *(uint32_u *)a3 = v2;
    return v1;
}

int8_t sub_141acb6a0(struct s_141acb6a0_0 *a1, void *a2)
{
    bool v1;
    v256_t v2;

    v1 = (int32_t)a1->f0xba0_32 > -1;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = *(v256_u *)((void *)a1 + 2912);
        *(v256_u *)(a2 + 32) = *(v256_u *)((void *)a1 + 2944);
        *(v256_u *)a2 = v2;
    } else {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(a2 + 8) = 0;
        *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a2 + 24) = 0;
        *(uint64_u *)(a2 + 32) = 0;
        *(uint64_u *)(a2 + 40) = 0x3f800000;
        *(uint128_t *)(a2 + 48) = 0;
    }
    return v1;
}
