#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c2d040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403dee50.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/physics/physics_1444560b0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/control/control_1453597d0.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"

void sub_144c2d040(void *a1)
{
    struct s_144c2d040_32 *v1;
    struct s_1401ef860_0 *v2;
    struct s_144c2d040_34 *v3;
    struct s_144c2d040_35 *v4;
    void *v5, *v12;
    uint64_t v6, v7, v8, v10, v11, v26;
    struct s_144c2d040_36 *v9;
    uint8_t v13, v14, v15, v16, v17, v18, v19, v21;
    struct s_14547cdc0_0 *v20;
    struct s_1400e0270_0 *v22;
    uint128_t v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90;
    float v73;
    uint64_t local_140;
    uint8_t local_138[64];
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_b8;

    v1 = *(ptr_u *)a1;
    sub_1453588a0(v1->f0x48_64, &local_f0);
    v2 = (struct s_1401ef860_0 *)sub_1453597d0(local_f0, *(uint32_u *)(v1->f0x8_64 + 56));
    v3 = (struct s_144c2d040_34 *)sub_1401ef860(v2, v1->f0x8_64 + 60);
    if (v3 == NULL) {
        return;
    }
    sub_144e3ba40(v3->f0x8_64, &local_140);
    v4 = (struct s_144c2d040_35 *)sub_144c2d7d0(v1);
    v4->f0x50_8 = 0;
    sub_144e71130(v4->f0x18_32);
    v4->f0x1e_16 = 0;
    v4->f0x20_32 = 0;
    v5 = (void *)v4->f0x0_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)v4->f0x1c_16 << 6);
        if (v4->f0x1c_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = v4->f0x0_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < v4->f0x1c_16);
        }
    }
    v9 = (struct s_144c2d040_36 *)sub_140657ad0(v1);
    if (v9 != NULL) {
        v10 = sub_144d9fa40(v9->f0x9c_32);
        if (v10 != 0) {
            v11 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
            v12 = (void *)(v10 + v11);
            v13 = *(uint8_t *)(v12 + 24);
            if (v13 != 30) {
                v14 = v13;
            } else {
                v15 = *(uint8_t *)(v12 + 25);
                if (v15 != 30) {
                    v14 = v15;
                } else {
                    v16 = *(uint8_t *)(v12 + 26);
                    if (v16 != 30) {
                        v14 = v16;
                    } else {
                        v17 = *(uint8_t *)(v12 + 27);
                        if (v17 != 30) {
                            v14 = v17;
                        } else {
                            v18 = *(uint8_t *)(v12 + 28);
                            if (v18 != 30) {
                                v14 = v18;
                            } else {
                                v19 = *(uint8_t *)(v12 + 29);
                                if (v19 == 30) goto L_b13;
                                v14 = v19;
                            }
                        }
                    }
                }
            }
            v20 = *(ptr_u *)(v10 + ((uint64_t)v14 << 3) + 160);
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_138 = 0x3f800000;
            *(uint32_u *)&local_138[20] = 0x3f800000;
            *(uint32_u *)&local_138[40] = 0x3f800000;
            if (v20 == NULL) goto L_b14;
            sub_14547cdc0(v20, &local_e8);
            sub_140658770(v1, local_138, *(uint64_u *)(sub_1400e0260(local_140) + 48), &local_e8);
            sub_144e2aa90(&local_e8);
            v21 = 0;
            goto L_b18;
        }
    }
L_b13:
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_138 = 0x3f800000;
    *(uint32_u *)&local_138[20] = 0x3f800000;
    *(uint32_u *)&local_138[40] = 0x3f800000;
L_b14:
    v22 = (struct s_1400e0270_0 *)local_140;
    sub_140658770(v1, local_138, *(uint64_u *)(sub_1400e0260(v22) + 48), 0);
    if (v9 == NULL) {
        v23 = *(uint128_t *)&local_138[48];
        v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v23));
        v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
        local_e8 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), ((uint128_t)v26 << 64) | v26, 0, 1, 2, 4);
        sub_140657c40(&local_140, &local_e8);
        goto L_b22;
    }
    v21 = 1;
    v20 = NULL;
L_b18:
    v27 = *(uint128_t *)((void *)v9 + 80);
    v28 = *(uint128_t *)((void *)v9 + 112);
    v29 = *(uint128_t *)((void *)v9 + 64);
    v30 = *(uint128_t *)((void *)v9 + 96);
    v31 = v_shuffle32x4(v27, v27, 2, 0, 1, 3);
    v32 = v_shuffle32x4(v27, v27, 1, 2, 0, 3);
    v33 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
    v34 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v36 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v35, v35, 1, 3)), 0x4200000042000000, v_fneg32x4(v28)), *(uint128_u *)&local_138[48]);
    v37 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v38 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v39 = v_fmuladd32x4(v_fneg32x4(v32), v38, v_fmul32x4(v31, v37));
    v40 = v_fmuladd32x4(v_fneg32x4(v34), v31, v_fmul32x4(v33, v32));
    v41 = v_fmuladd32x4(v_fneg32x4(v37), v33, v_fmul32x4(v34, v38));
    v42 = v_shuffle32x4(v_fmul32x4(v39, v30), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rcpps(v44);
    v46 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
    v47 = v_fadd32x4(v_shuffle32x4(v27, v_shuffle32x4(v30, v27, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = rcpps(v47);
    v49 = v_shuffle32x4(v40, v39, 0, 4, 1, 5);
    v50 = *(uint32_u *)&local_138[8];
    v51 = *(uint32_u *)&local_138[24];
    v52 = v_fcmp_une32x4(v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45);
    v53 = *(uint32_u *)&local_138[40];
    v54 = v_fmul32x4(v52, v_shuffle32x4(v_shuffle32x4(v40, v39, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v55 = *(uint32_u *)local_138;
    v56 = v_fmul32x4(v52, v_shuffle32x4(v49, v46, 0, 4, 1, 5));
    v57 = v_fmul32x4(v52, v_shuffle32x4(v49, v46, 2, 6, 3, 7));
    v58 = *(uint32_u *)&local_138[4];
    v59 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48);
    v60 = *(uint32_u *)&local_138[16];
    v61 = *(uint32_u *)&local_138[20];
    v62 = *(uint32_u *)&local_138[32];
    v63 = *(uint32_u *)&local_138[36];
    v64 = (uint32_t)v36;
    *(uint128_t *)local_138 = v_fmul32x4(v59, v_fmuladd32x4(v54, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v56, v_shuffle32x4(v55, v55, 0, 0, 0, 0)))));
    *(uint128_t *)&local_138[16] = v_fmul32x4(v_fmuladd32x4(v54, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v56))), v59);
    *(uint128_t *)&local_138[32] = v_fmul32x4(v_fmuladd32x4(v54, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v56))), v59);
    *(uint128_t *)&local_138[48] = v_fmul32x4(v59, v_fmuladd32x4(v54, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v56))));
    if (v21 == 0) {
        sub_14547cdc0(v20, &local_e8);
        sub_144c2d830(v1, *(uint64_u *)(v1->f0x8_64 + 96), local_138, &local_e8);
        sub_144e2aa90(&local_e8);
    } else {
        sub_144c2d830(v1, *(uint64_u *)(v1->f0x8_64 + 96), local_138, 0);
    }
    local_e8 = *(uint128_t *)&local_138[48];
    sub_14065a490(&local_140, &local_e8);
    v22 = (struct s_1400e0270_0 *)local_140;
L_b22:
    v65 = *(uint32_u *)&local_138[8];
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v67 = *(uint32_u *)&local_138[32];
    v68 = *(uint128_t *)local_138;
    v69 = *(uint32_u *)&local_138[40];
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = rcpps(v66);
    v72 = v_fmuladd32x4(v_fmuladd32x4(v66, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71));
    v73 = as_f32((uint32_t)v66) * -1.5707964f;
    v74 = *(uint32_u *)&local_138[16];
    v75 = v_fmuladd32x4(v_fneg32x4(v68), v68, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v76 = rsqrtps(v75);
    v77 = v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v78 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v77), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v77));
    v79 = v_select32x4(v78, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v68, *(uint128_u *)&local_138[16], 1, 3), v68, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v72, v_shuffle32x4(v74, v74, 0, 0, 0, 0)));
    v80 = v_select32x4(v78, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75), v70, 1, 2), insert128(v70, (uint64_t)v68, 64, 64), 2, 0, 6, 4), v_fmul32x4(v72, v_shuffle32x4(v67, v67, 0, 0, 0, 0)));
    v81 = rcpps(v80);
    v82 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
    v83 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81), v79);
    v84 = rcpps(v83);
    v85 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v83 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v86 = v_select32x4(v85, v_fmuladd32x4(v_fmuladd32x4(v83, v84, u128(0xbf800000bf800000, 0xbf800000bf800000)), v84, v_fneg32x4(v84)), v83);
    v87 = v_fmul32x4(v86, v86);
    v88 = v_fmul32x4(v87, v87);
    v89 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v88, v88), v86), v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v87, v86), v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v86, v85 & ((v83 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v90 = v_select32x4(v_fcmp_oeq32x4(v80, v82), v_select32x4(v_fcmp_olt32x4(0, v79), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v80, v82), v_fadd32x4(v89, v_select32x4(v_fcmp_olt32x4(v79, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v89));
    local_b8 = v_shuffle32x4(v_select32x4(v78, v90, (uint128_t)(((uint64_t)as_u32(v73) << 32) | as_u32(v73))), v90, 4, 1, 2, 3);
    sub_145358920(v22, &local_b8);
    return;
}

void *sub_144c2d7d0(struct s_144c2d7d0_0 *a1)
{
    struct s_144c2d7d0_32 *v1;

    v1 = (struct s_144c2d7d0_32 *)a1->f0x98_64;
    if (v1 == NULL) {
        v1 = (struct s_144c2d7d0_32 *)sub_144f97130(128);
        if (v1 != NULL) {
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
            v1->f0x18_32 = 0xffffffff;
            v1->f0x1c_16 = 32;
        }
        a1->f0x98_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

void sub_144c2d830(void *a1, struct s_144c2d830_1 *a2, struct s_144c2d830_2 *a3, struct s_144c2d830_3 *a4)
{
    uint32_t v1, v4;
    void *v2, *v15, *v46, *v52;
    struct s_1444560b0_0 *v3;
    uint64_t v5, v14, v48;
    uint128_t v6, v7, v8, v9, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v49, v50, v51, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    struct s_144c2d830_33 *v10;
    struct s_144c2d830_35 *v11;
    uint16_t v12, v13;
    struct s_1400746e0_0 *v47;
    uint32_t local_ac;
    uint8_t local_a8[6];

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (v1 == 3) {
        v2 = (void *)sub_140657ad0(a1);
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_1444560b0_0 *)VCALL(v2, 32)(v2);
        if (v3 == NULL) {
            return;
        }
        sub_1444560b0(v3, local_a8, a2->f0x50_32);
        v4 = *(uint32_u *)local_a8;
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
            v6 = 0x3f80000000000000;
            v7 = 0x3f800000;
            v8 = u128(0x3f800000, 0x0);
            v9 = 0;
        } else {
            v10 = *(ptr_u *)v5;
            if (v10 == NULL) {
                v6 = 0x3f80000000000000;
                v7 = 0x3f800000;
                v8 = u128(0x3f800000, 0x0);
                v9 = 0;
            } else {
                v11 = *(ptr_u *)(v10->f0x8_64 + 32);
                if (v11 == NULL) {
                    v6 = 0x3f80000000000000;
                    v7 = 0x3f800000;
                    v8 = u128(0x3f800000, 0x0);
                    v9 = 0;
                } else if (v11->f0x10_8 != 6) {
                    v6 = 0x3f80000000000000;
                    v7 = 0x3f800000;
                    v8 = u128(0x3f800000, 0x0);
                    v9 = 0;
                } else {
                    v12 = *(uint16_u *)&local_a8[4];
                    if (v12 == 0xfffe) {
                        v6 = 0x3f80000000000000;
                        v7 = 0x3f800000;
                        v8 = u128(0x3f800000, 0x0);
                        v9 = 0;
                    } else {
                        v13 = (uint16_t)sub_1403dc2f0(v10, v12);
                        if (v13 == 0xffff) {
                            v6 = 0x3f80000000000000;
                            v7 = 0x3f800000;
                            v8 = u128(0x3f800000, 0x0);
                            v9 = 0;
                        } else if (v13 >= v11->f0x9a_16) {
                            v6 = 0x3f80000000000000;
                            v7 = 0x3f800000;
                            v8 = u128(0x3f800000, 0x0);
                            v9 = 0;
                        } else {
                            v14 = v11->f0x78_64 + ((uint32_t)v13 << 6);
                            v6 = *(uint128_t *)(v14 + 16);
                            v7 = *(uint128_t *)v14;
                            v8 = *(uint128_t *)(v14 + 32);
                            v9 = *(uint128_t *)(v14 + 48);
                        }
                    }
                }
            }
        }
        v15 = (void *)a3 + 48;
        v16 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v17 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v18 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v19 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v20 = v_fsub32x4(*(uint128_t *)v15, v9);
        v21 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v22 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v23 = v_fmuladd32x4(v_fneg32x4(v17), v18, v_fmul32x4(v21, v16));
        v24 = v_fmuladd32x4(v_fneg32x4(v19), v16, v_fmul32x4(v22, v17));
        v25 = v_fmuladd32x4(v_fneg32x4(v21), v22, v_fmul32x4(v19, v18));
        v26 = v_shuffle32x4(v_fmul32x4(v23, v8), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rcpps(v28);
        v30 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
        v31 = a3->f0x8_32;
        v32 = v_shuffle32x4(v24, v23, 0, 4, 1, 5);
        v33 = a3->f0x4_32;
        v34 = a3->f0x18_32;
        v35 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29) & v_fcmp_une32x4(v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
        v36 = a3->f0x28_32;
        v37 = v_fmul32x4(v35, v_shuffle32x4(v32, v30, 0, 4, 1, 5));
        v38 = v_fmul32x4(v35, v_shuffle32x4(v32, v30, 2, 6, 3, 7));
        v39 = v_fmul32x4(v35, v_shuffle32x4(v_shuffle32x4(v24, v23, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v40 = a3->f0x0_32;
        v41 = a3->f0x10_32;
        v42 = a3->f0x14_32;
        v43 = a3->f0x20_32;
        v44 = a3->f0x24_32;
        *(uint128_t *)a3 = v_fmuladd32x4(v39, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
        *(uint128_t *)&a3->f0x10_32 = v_fmuladd32x4(v39, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
        v45 = (uint32_t)v20;
        *(uint128_t *)&a3->f0x20_32 = v_fmuladd32x4(v39, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
        *(uint128_t *)v15 = v_fmuladd32x4(v39, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
    } else {
        if (v1 != 2) {
            return;
        }
        v46 = (void *)sub_140657ad0(a1);
        if (v46 == NULL) {
            return;
        }
        if (a4 == NULL) {
            v47 = (struct s_1400746e0_0 *)VCALL(v46, 21)(v46);
            if (v47 == NULL) {
                return;
            }
            local_ac = 0;
            if ((uint8_t)sub_1400746e0(v47, a2->f0x50_32, &local_ac) == 0) {
                return;
            }
            sub_144ec0a70(v47, local_ac, local_a8);
            v48 = (uint64_t)local_a8;
        } else {
            local_ac = 0;
            if ((uint8_t)sub_14006feb0(a4->f0x8_64, a2->f0x50_32, &local_ac) == 0) {
                return;
            }
            sub_1453fe500(a4, local_ac, local_a8);
            v48 = (uint64_t)local_a8;
        }
        v49 = *(uint128_t *)v48;
        v50 = *(uint128_t *)(v48 + 16);
        v51 = *(uint128_t *)(v48 + 32);
        v52 = (void *)a3 + 48;
        v53 = v_fsub32x4(*(uint128_t *)v52, *(uint128_u *)(v48 + 48));
        v54 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
        v55 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
        v56 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
        v57 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
        v58 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
        v59 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
        v60 = v_fmuladd32x4(v_fneg32x4(v57), v56, v_fmul32x4(v54, v55));
        v61 = v_fmuladd32x4(v_fneg32x4(v54), v59, v_fmul32x4(v58, v56));
        v62 = v_fmuladd32x4(v_fneg32x4(v58), v55, v_fmul32x4(v57, v59));
        v63 = v_shuffle32x4(v_fmul32x4(v60, v51), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = rcpps(v65);
        v67 = v_shuffle32x4(v61, 0, 0, 4, 1, 5);
        v68 = v_shuffle32x4(v62, v60, 0, 4, 1, 5);
        v69 = a3->f0x8_32;
        v70 = a3->f0x4_32;
        v71 = a3->f0x18_32;
        v72 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66) & v_fcmp_une32x4(v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000));
        v73 = a3->f0x28_32;
        v74 = v_fmul32x4(v72, v_shuffle32x4(v68, v67, 0, 4, 1, 5));
        v75 = v_fmul32x4(v72, v_shuffle32x4(v68, v67, 2, 6, 3, 7));
        v76 = v_fmul32x4(v72, v_shuffle32x4(v_shuffle32x4(v62, v60, 2, 6, 3, 7), v_shuffle32x4(v61, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v77 = a3->f0x0_32;
        v78 = a3->f0x10_32;
        v79 = a3->f0x14_32;
        v80 = a3->f0x20_32;
        v81 = a3->f0x24_32;
        *(uint128_t *)a3 = v_fmuladd32x4(v76, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v74, v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
        *(uint128_t *)&a3->f0x10_32 = v_fmuladd32x4(v76, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v74, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
        v82 = (uint32_t)v53;
        *(uint128_t *)&a3->f0x20_32 = v_fmuladd32x4(v76, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v74, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
        *(uint128_t *)v52 = v_fmuladd32x4(v76, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v74, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
    }
    return;
}
