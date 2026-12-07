#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a27ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa150.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a991f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/peds/peds_140c7dc70.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/peds/peds_1418fab10.h"
#include "americas/src/sub_story/game/peds/peds_1418fac50.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/peds/peds_141a2de00.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/camera/camera_141b6fe60.h"
#include "americas/src/sub_story/game/peds/peds_141b702c0.h"
#include "americas/src/sub_story/game/peds/peds_141b715b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5c70.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5d90.h"
#include "americas/src/sub_story/game/network/network_141bfea10.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_14206d7f0.h"
#include "americas/src/sub_story/game/peds/peds_14206d940.h"
#include "americas/src/sub_story/game/peds/peds_1420c64f0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5d10.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_143a27d20.h"
#include "americas/src/sub_story/game/peds/peds_143a27fc0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/peds/peds_1440e3a50.h"
#include "americas/src/sub_story/game/peds/peds_1440e4300.h"
#include "americas/src/sub_story/game/peds/peds_1442e7440.h"
#include "americas/src/sub_story/game/peds/peds_1442f3250.h"
#include "americas/src/sub_story/game/peds/peds_14433de00.h"
#include "americas/src/sub_story/game/peds/peds_14433de90.h"
#include "americas/src/sub_story/game/peds/peds_14433e9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145907240.h"
#include "americas/src/sub_story/game/network/network_145907cc0.h"
#include "americas/src/sub_story/game/network/network_1459080f0.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/network/network_145911ac0.h"

void sub_143a27ff0(struct class_146522430 *a1, void *a2, struct s_143a27ff0_2 *a3, uint64_t a4)
{
    struct s_143a27ff0_32 *v1;
    struct s_143a27ff0_33 *v2;
    struct s_143a27ff0_34 *v3;
    uint64_t v4;
    uint8_t v5, v39, v40, v41;
    uint32_t v6, v37, v42, v46;
    uint128_t v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v32, v34, v35, v43, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63;
    float v13, v30, v31, v33, v44;
    struct s_143a27ff0_35 *v36;
    struct s_143a27ff0_36 *v38;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_143a27ff0_32 *)sub_144dd1230(a3->f0x9c_32);
    if (v1 != NULL && (v1->f0x10_8 & 1) != 0) {
        return;
    }
    v2 = (struct s_143a27ff0_33 *)sub_1450718b0(a3, 1);
    v3 = (struct s_143a27ff0_34 *)sub_144d9f7c0(a3->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL || v3 == NULL || a1->f0x1d30_64 == 0), 0)) {
        return;
    }
    v4 = sub_144e2c670(0x68d7cfaa);
    local_100 = a4;
    if ((uint8_t)v4 == 0) {
        v5 = 0;
    } else {
        v5 = (uint8_t)sub_14103c5a0(((struct s_140084350_38 *)(sub_145073c10())));
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_f0, v2->f0x2b58_16, v2->f0x2b5a_8);
    v6 = *(uint32_u *)&g_14a9b3f50;
    v7 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_f0))))), v6) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_f8, v2->f0x2b54_16, v2->f0x2b56_8);
    v8 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_f8))))), v6);
    v9 = v_shuffle32x4(v_shuffle32x4(v8, v7, 0, 4, 1, 5), v8, 0, 1, -1, 4);
    v10 = v_fmul32x4(v9, v9);
    v11 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
        v13 = 0.0f;
    } else {
        v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = rsqrtps(v15);
        v17 = v_fmul32x4(v9, 0x3f800000);
        v18 = (uint64_t)v9;
        v19 = v_fmul32x4(v_shuffle64x2(v18, v18, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
        v20 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_shuffle32x4(v17, v17, 1, 2, 4, 7)));
        v21 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v23 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22);
        v24 = rsqrtps(v23);
        v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
        v26 = v_fmul32x4(v21, v21);
        v27 = v_fmuladd32x4(v_fmul32x4(v26, v26), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v28 = v_select32x4(v21, v_fmuladd32x4(v_fneg32x4(v27), v25, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v27, v25));
        v13 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v20, v20, 1, 3), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)));
    }
    ((void (*)(FD_ANYARGS))sub_140be3690)(  &v29);
    v30 = as_f32((uint32_t)v29) - v13;
    v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v32 = fmodf(v31 + v30, 6.2831855f);
    v33 = as_f32((uint32_t)v32) - v31;
    v34 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v32, as_u32(v33), 0, 32));
    if (v5 != 0) {
        v35 = v34;
    } else {
        v36 = (struct s_143a27ff0_35 *)sub_144ecfea0(v3);
        local_a8 = *(uint128_t *)v36;
        v37 = v36->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v37, 1,   &v35);
    }
    v38 = (struct s_143a27ff0_36 *)sub_1450bd950(a3->f0x9c_32);
    if (v38 == NULL) {
        v39 = 0;
    } else {
        v39 = v38->f0x11_8 & 1;
    }
    v40 = a1->f0x1d60_32;
    v41 = ((v40 & 2) == 0) & ((a1->f0x838_8 & 2) == 0);
    if ((~v39 & ((v40 & 0x10) == 0) & v41) == 1) {
        if ((uint8_t)sub_144e2c670(0x3715f69) != 0) {
            v42 = v3->f0x1490_32;
            local_d8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            ((__regs_t (*)(FD_ANYARGS))sub_143a28630)(a1, a2, &local_d8, local_100, (uint32_t)v35, (uint32_t)v34, v42,   &v43);
            v44 = as_f32((uint32_t)v43);
            goto L_b23;
        }
        if ((uint8_t)sub_144e2c670(0x9993b43e) != 0) {
            ((void (*)(FD_ANYARGS))sub_143a28f40)(a1, a3, v35, v34, v3->f0x14a0_32,   &v45);
            v44 = as_f32((uint32_t)v45);
            goto L_b23;
        }
        if ((uint8_t)sub_144e2c670(0x554f2bb6) != 0) {
            v46 = v3->f0x1490_32;
            v47 = *(uint128_t *)(((char *)((void *)a3)) + 80);
            local_c8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            local_b8 = v47;
            ((void (*)(FD_ANYARGS))sub_143a29490)(a1, &local_b8, &local_c8, v35, (uint32_t)v34, v46,   &v48);
            v44 = as_f32((uint32_t)v48);
            goto L_b23;
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_143a29af0)(a1, a2, v35, v34, v41, v39,   &v49);
    v44 = as_f32((uint32_t)v49);
L_b23:
    v50 = (uint128_t)as_u32(v44 * 0.63661975f);
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = (v51 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v53 = v_ftosi_rtz32x4(v_fadd32x4(v51, v52));
    v54 = v_sitof32x4(v53);
    v55 = v_fmuladd32x4(v54, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v54, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0)));
    v56 = v_fmul32x4(v55, v55);
    v57 = v_fmuladd32x4(v_fmul32x4(v56, v55), v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v55);
    v58 = v53 & u128(0x100000001, 0x100000001);
    v59 = v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = v_select32x4(v_eq32x4(v58, 0), v57, v59);
    v61 = v_select32x4(v_sub32x4(0, v58), v57, v59);
    v62 = v_select32x4(v_eq32x4(v53 & u128(0x200000002, 0x200000002), 0), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000));
    v63 = v_select32x4(v_eq32x4(v_sub32x4(v53, v_eq32x4(v52, v52)) & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(0, v63, 4, 1, 2, 3), v62, 0, 4, 1, 5);
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(0, v62 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v63, 0, 4, 1, 5);
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f8000003f800000;
    local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_e8, &local_98);
    *(uint128_t *)(((char *)(a2)) + 48) = local_98;
    return;
}

__regs_t sub_143a28630(struct class_146522430 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3, v7, v13, v14, v17, v18, v19, v21, v22, v42, v49, v50, v51, v52;
    uint128_t v4, v6, v8, v9, v10, v11, v15, v16, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v36, v37, v38, v39, v41, v44, v45, v46, v47, v48, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v65, v66, v70, v71, v72, v73, v74, v75;
    struct s_143a28630_32 *v5;
    uint32_t v12, v34, v40;
    uint64_t v35, v43, v64, v67, v68;
    void *v69;
    uint8_t local_12f8[60];
    uint8_t local_12bc[84];
    uint8_t local_1268[37];
    uint8_t local_1238[64];
    uint128_t local_11f8;
    uint8_t local_11e8[16];
    uint8_t local_11d8[286];
    uint8_t local_10b8[148];
    uint8_t local_1010[24];
    uint8_t local_ff8[3844];

    __chkstk();
    *(uint64_u *)&local_12bc[28] = a4;
    *(ptr_u *)&local_12bc[20] = a2;
    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    v4 = *(uint128_t *)a3;
    *(uint32_u *)&local_10b8[144] = 0;
    local_11f8 = v4;
    sub_144dc3790(&local_11f8, local_10b8);
    v5 = (struct s_143a28630_32 *)a1->f0x1d30_64;
    v6 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 1.0f) & insert128(0x3eaaaaab, as_u32(f32_fma(f32_min_x86(4.0f, v3), 0.33333334f, -0.33333334f)), 0, 32);
    *(uint128_t *)&local_12bc[4] = ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6)) * 0.3f), 0, 32);
    v7 = v2 - v1;
    v8 = *(uint128_t *)local_10b8;
    *(uint128_t *)&local_12bc[36] = v8;
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + 3.1415927f), (uint128_t)as_u32(v7), (uint128_t)as_u32(v7 + 6.2831855f)), (uint128_t)as_u32(v7 + -6.2831855f));
    v10 = (uint128_t)as_u32(v5->f0x94_f32 * 0.125f);
    *(uint64_u *)&local_12bc[68] = 0x3f0000003f000000;
    *(uint64_u *)&local_12bc[76] = 0x3f0000003f000000;
    *(uint64_u *)&local_12bc[52] = 0x100000001;
    *(uint64_u *)&local_12bc[60] = 0x100000001;
    v11 = v_shuffle32x4(v10, v10, -1, 4, -1, -1);
    v12 = 0;
    do {
        v13 = f32_min_x86(1.0f, (float)v12 * 0.25f);
        v14 = f32_fma(v13 - 1.0f, *(float_u *)&local_12bc[4], v13);
        v15 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32), u128(0x3e32b8c23e32b8c2, 0x3e32b8c23e32b8c2), insert128(0x3f800000, as_u32(f32_fma(1.2217305f, f32_min_x86(1.0f, v14), 0.17453292f)), 0, 32));
        v16 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = v1 + as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < as_f32((uint32_t)v16)), 0, 32), v16, insert128(v15, as_u32(f32_min_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v9))), 0, 32)));
        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + 3.1415927f), (uint128_t)as_u32(v17), (uint128_t)as_u32(v17 + 6.2831855f)), (uint128_t)as_u32(v17 + -6.2831855f)));
        v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v20 = fmodf(v19 + v18, 6.2831855f);
        v21 = as_f32((uint32_t)v20) - v19;
        v22 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32)));
        v23 = (uint128_t)as_u32(v22 * 0.63661975f);
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_ftosi_rtz32x4(v_fadd32x4(v24, (v24 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_12bc[68]));
        v26 = v_sitof32x4(v25);
        v27 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v26, v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0)));
        v28 = v_fmul32x4(v27, v27);
        v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
        v31 = v25 & *(uint128_u *)&local_12bc[52];
        v32 = v_select32x4(v_eq32x4(v31, 0), v30, v29);
        v33 = v_select32x4(v_sub32x4(0, v31), v30, v29);
        v34 = *(uint32_u *)&local_10b8[144];
        v35 = (int64_t)v34 << 4;
        *(uint32_u *)&local_10b8[144] = v34 + 1;
        v36 = v_fmul32x4(v11, v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v37 = v_fmul32x4(v11, v_select32x4(v_eq32x4(v_sub32x4(v25, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v38 = v_shuffle32x4(v37, v37, 1, 0, 7, 7);
        v39 = v_fadd32x4(v36, v38);
        v8 = v_fadd32x4(v8, v_shuffle32x4(v_shuffle32x4(v39, v39, 0, 0, 6, 5), v_fsub32x4(v38, v36), 5, 1, -1, 3));
        *(uint128_t *)(local_12f8 + v35 + 592) = v8;
        v12 = v12 + 1;
    } while (v12 != 8);
    v40 = *(uint32_u *)&local_10b8[144];
    *(uint128_t *)&local_12bc[4] = v9;
    if (__builtin_expect(!!(v40 < 1), 0)) {
        v41 = *(uint128_t *)&local_12bc[4];
        v42 = v1 + as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < -0.17453292f), 0, 32), u128(0xbe32b8c2be32b8c2, 0xbe32b8c2be32b8c2), insert128(0x3e32b8c2, as_u32(f32_min_x86(0.17453292f, as_f32((uint32_t)v41))), 0, 32)));
        return __regs(  v35,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v42 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v42), (uint128_t)as_u32(v42), (uint128_t)as_u32(v42 + 6.2831855f)), (uint128_t)as_u32(v42 + -6.2831855f)));
    }
    v43 = 0;
    v44 = *(uint128_t *)&local_12bc[36];
    do {
        v35 = v43 << 4;
        v45 = *(uint128_t *)(local_12f8 + v35 + 592);
        v46 = v_fsub32x4(v45, v44);
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
        v50 = as_f32(rsqrtss(as_u32(v49)));
        v51 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v49) & as_u32(f32_fma(f32_fma(-0.5f, v50 * v50 * v49, 0.5f), v50, v50) * v49));
        if (!(v51 > 0.0f)) goto continue_b12;
        v52 = as_f32((uint32_t)as_u128(atan2f(v46 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v46, v46, 1, 1, 3, 3))));
        v53 = (uint128_t)as_u32(v52 * 0.63661975f);
        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v55 = v_ftosi_rtz32x4(v_fadd32x4(v54, (v54 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_12bc[68]));
        v56 = v_sitof32x4(v55);
        v57 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v56, v_fmuladd32x4(v56, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0)));
        v58 = v_fmul32x4(v57, v57);
        v59 = v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v60 = v_fmuladd32x4(v_fmul32x4(v58, v57), v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v57);
        v61 = v55 & *(uint128_u *)&local_12bc[52];
        v62 = v_select32x4(v_eq32x4(v61, 0), v60, v59);
        v63 = v_select32x4(v_sub32x4(0, v61), v60, v59);
        *(uint64_u *)local_11d8 = 0;
        *(uint128_u *)&local_11d8[26] = 0;
        *(uint128_t *)&local_11d8[16] = 0;
        *(uint64_u *)&local_1268[16] = 0;
        *(uint8_t *)&local_11d8[47] = *(uint8_t *)&local_11d8[47] & 0xc0;
        *(uint128_t *)local_1268 = 0;
        *(uint64_u *)&local_1268[24] = 0x20ffffffff;
        v64 = *(uint64_u *)&local_12bc[28];
        *(uint32_u *)&local_1268[32] = 0;
        *(uint8_t *)&local_1268[36] = 0;
        v65 = v_select32x4(v_eq32x4(v55 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
        v66 = v_select32x4(v_eq32x4(v_sub32x4(v55, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)local_1238 = v_shuffle32x4(v_shuffle32x4(0, v66, 4, 1, 2, 3), v65, 0, 4, 1, 5);
        *(uint128_t *)&local_1238[16] = v_shuffle32x4(v_shuffle32x4(0, v65 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v66, 0, 4, 1, 5);
        *(uint64_u *)&local_11d8[64] = 0x3f800000;
        *(uint64_u *)&local_11d8[72] = 0;
        *(uint64_u *)&local_1238[32] = 0;
        *(uint64_u *)&local_1238[40] = 0x3f8000003f800000;
        *(uint128_t *)&local_1238[48] = v44;
        *(uint64_u *)&local_11d8[80] = 0x3f80000000000000;
        *(uint64_u *)&local_11d8[88] = 0;
        *(uint64_u *)&local_11d8[96] = 0;
        *(uint128_t *)&local_11d8[112] = 0;
        *(uint64_u *)&local_11d8[104] = 0x3f800000;
        *(uint64_u *)&local_11d8[128] = 0x3f800000;
        *(uint64_u *)&local_11d8[136] = 0;
        *(uint64_u *)&local_11d8[144] = 0x3f80000000000000;
        *(uint64_u *)&local_11d8[152] = 0;
        *(uint64_u *)&local_11d8[160] = 0;
        *(uint64_u *)&local_11d8[168] = 0x3f800000;
        *(uint128_t *)&local_11d8[176] = 0;
        *(uint64_u *)&local_11d8[192] = 0x3f800000;
        *(uint64_u *)&local_11d8[200] = 0;
        *(uint64_u *)&local_11d8[208] = 0x3f80000000000000;
        *(uint64_u *)&local_11d8[216] = 0;
        *(uint64_u *)&local_11d8[224] = 0;
        *(uint64_u *)&local_11d8[232] = 0x3f800000;
        *(uint8_t *)&local_11d8[256] = 0;
        *(uint128_t *)&local_11d8[240] = 0;
        *(uint32_u *)&local_11d8[276] = 0;
        *(uint128_u *)&local_11d8[260] = 0;
        *(uint32_u *)&local_11d8[280] = 8;
        *(uint16_u *)&local_11d8[284] = 0;
        *(uint8_t *)&local_11d8[46] = 11;
        sub_141aa8420(a1, ((uint64_t)(local_1238)), ((struct s_1400cb5a0_34 *)(local_1268)), local_11d8, v64, v51);
        sub_140ab4810(local_11d8, ((struct s_14031f560_33 *)(local_1010)));
        *(uint32_u *)local_12bc = 0;
        if ((uint8_t)sub_1418fab10(a1, ((struct s_14003afa0_32 *)(local_1010)), local_1268, local_11e8, ((uint64_t)(local_12bc))) == 0) {
            ((void (*)(FD_ANYARGS))sub_144e510e0)(local_1268,   &v35);
        } else {
            v67 = 0;
            do {
                v68 = (uint64_t)local_12f8 + v67;
                *(uint64_u *)(v68 + 768) = 0;
                *(uint128_t *)(v68 + 784) = 0;
                *(uint32_u *)(v68 + 816) = 0;
                *(uint128_t *)(v68 + 832) = 0;
                v67 = v67 + 80;
            } while (v67 != 3840);
            v69 = *(ptr_u *)&local_12bc[20];
            *(uint32_u *)&local_ff8[3840] = 0;
            sub_143a2adf0(a1, v69, ((struct s_140181530_1 *)(local_1010)), local_1268, ((uint64_t)(local_ff8)));
            if (*(int32_u *)&local_ff8[3840] > 0) {
                v70 = v_fsub32x4(*(uint128_t *)&local_ff8[32], *(uint128_u *)&local_12bc[36]);
                ((float (*)(FD_ANYARGS))atan2f)(v70 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v70, v70, 1, 1, 3, 3),   &v71);
                v72 = insert128(v71, as_u32(as_f32((uint32_t)v71) + -6.2831855f), 0, 32);
                v73 = (uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v71));
                v74 = v_select32x4(v73, v71, insert128(v71, as_u32(as_f32((uint32_t)v71) + 6.2831855f), 0, 32));
                v75 = v_select32x4(insert128(v71, (uint32_t)-(int32_t)(as_f32((uint32_t)v71) <= 3.1415927f), 0, 32), v74, v72);
                ((void (*)(FD_ANYARGS))sub_144e510e0)(local_1268, v72, v74, v73,   &v35);
                return __regs(  v35,   v75);
            }
            ((void (*)(FD_ANYARGS))sub_144e510e0)(local_1268,   &v35);
        }
    continue_b12:
        v43 = v43 + 1;
        v44 = v45;
    } while (v43 != (uint64_t)v40);
    v41 = *(uint128_t *)&local_12bc[4];
    v42 = v1 + as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < -0.17453292f), 0, 32), u128(0xbe32b8c2be32b8c2, 0xbe32b8c2be32b8c2), insert128(0x3e32b8c2, as_u32(f32_min_x86(0.17453292f, as_f32((uint32_t)v41))), 0, 32)));
    return __regs(  v35,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v42 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v42), (uint128_t)as_u32(v42), (uint128_t)as_u32(v42 + 6.2831855f)), (uint128_t)as_u32(v42 + -6.2831855f)));
}

void sub_143a28f40(struct class_146522430 *a1, struct s_1400d0320_1 *a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1, v4, v8, v9, v11, v13, v26, v35, v36;
    struct s_143a28f40_32 *v2;
    uint128_t v3, v5, v7, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29,
        v30, v31, v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58;
    void *v6, *v12;
    uint32_t v32;
    uint64_t v59;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_134[4];
    uint32_t local_130;
    uint8_t local_12c[20];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];

    v1 = as_f32(a5);
    v2 = (struct s_143a28f40_32 *)a1->f0x1d30_64;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_138 = as_u32(a4);
    local_13c = v2->f0x20_32;
    v4 = v1 * 0.33333334f * v2->f0x24_f32;
    local_140 = as_u32(v4);
    local_118 = v3;
    sub_144dc3790(&local_118, &local_108);
    v5 = v_fadd32x4(local_108, u128(0x80000000be4ccccd, 0x8000000080000000));
    v6 = (void *)sub_144d9c140(16, 256);
    *(uint16_u *)&local_f8[10] = 16;
    *(ptr_u *)local_f8 = v6;
    *(uint128_t *)v6 = v5;
    v7 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a3)), a3, insert128(a3, as_u32(as_f32((uint32_t)a3) + 6.2831855f), 0, 32)), insert128(a3, as_u32(as_f32((uint32_t)a3) + -6.2831855f), 0, 32));
    v8 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7) + 3.1415927f), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32)), insert128(v7, as_u32(as_f32((uint32_t)v7) + -6.2831855f), 0, 32)));
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = ((char *)(v6)) + 16;
    *(uint64_u *)&local_12c[4] = 0x3f0000003f000000;
    *(uint64_u *)&local_12c[12] = 0x3f0000003f000000;
    v13 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32)));
    v14 = (uint128_t)as_u32(v13 * 0.63661975f);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_ftosi_rtz32x4(v_fadd32x4(v15, (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v17 = v_sitof32x4(v16);
    v18 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v17, v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0)));
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v19, v18), v18);
    v21 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v16 & u128(0x100000001, 0x100000001);
    v23 = v_select32x4(v_sub32x4(0, v22), v20, v21);
    v24 = v_select32x4(v_eq32x4(v22, 0), v20, v21);
    v25 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
    v26 = f32_max_x86(as_f32(local_13c), as_f32(local_140));
    v27 = v_shuffle32x4(v25, (uint128_t)as_u32(v26), -1, 4, -1, -1);
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v29 = v_fmul32x4(v25, v27);
    v30 = v_shuffle32x4(v28, v28, 1, 0, 7, 7);
    v31 = v_fadd32x4(v29, v30);
    v32 = local_138;
    v33 = v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 0, 6, 5), v_fsub32x4(v30, v29), 5, 1, -1, 3);
    *(uint128_t *)v12 = v_fadd32x4(v33, v5);
    v34 = sub_1442f3250(v7, v32);
    sub_143a29fb0(a1, a2, v12, v34, v26, a5, ((uint64_t)(local_12c)), ((uint64_t)(&local_130)));
    v35 = *(float_u *)local_12c;
    v36 = as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < v35), 0, 32), (uint128_t)as_u32(v35), (uint128_t)as_u32(f32_min_x86(as_f32(local_130), as_f32((uint32_t)v34)))));
    v37 = (uint128_t)as_u32(v36 * 0.63661975f);
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_ftosi_rtz32x4(v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_12c[4]));
    v40 = v_sitof32x4(v39);
    v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0)));
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = v_fmuladd32x4(v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v42, v41), v41);
    v45 = v39 & u128(0x100000001, 0x100000001);
    v46 = v_select32x4(v_sub32x4(0, v45), v44, v43);
    v47 = v_select32x4(v_eq32x4(v45, 0), v44, v43);
    v48 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = *(uint32_u *)(a1->f0x1d30_64 + 28);
    v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v_fmul32x4(v33, v_shuffle32x4(v52, v52, 0, 0, 0, 0)));
    v54 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v39, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), v53);
    v55 = v_fmul32x4(v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), v53);
    v56 = v_shuffle32x4(v54, v54, 1, 0, 7, 7);
    v57 = v_fadd32x4(v55, v56);
    v58 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v56, v55), v57, 0, 4, 1, 5), v_shuffle32x4(v53, v57, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)v6);
    *(uint16_u *)&local_f8[8] = 3;
    *(uint128_t *)(((char *)(v6)) + 32) = v58;
    v59 = sub_143a29e00(a1, ((struct s_140040120_33 *)(local_f8)), ((uint64_t)(&local_108)), ((uint64_t)(local_134)));
    sub_144d9c130(((uint64_t)(v6)));
    return;
}

void sub_143a29490(struct class_146522430 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    struct s_143a29490_32 *v1;
    float v2, v6, v7, v10, v11, v12, v13, v14, v28, v29, v30, v42, v52, v53, v54, v55, v56, v57, v60;
    uint128_t v3, v4, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v58, v59, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    int32_t v5, v15, v16;
    struct s_143a29490_33 *v8;
    struct s_143a29490_34 *v9;
    void *v26;
    uint64_t v50;
    uint16_t v51;
    uint8_t local_180[24];
    uint8_t local_168[12];
    uint8_t local_158[112];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if ((a1->f0x1d62_8 & 4) == 0) {
        return;
    }
    v1 = (struct s_143a29490_32 *)a1->f0x1d30_64;
    v2 = as_f32(a6);
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = a5;
    v6 = v1->f0x44_f32;
    if (!(v6 > v2)) {
        v7 = v1->f0x48_f32;
        if (!(v7 > v2)) {
            v2 = v2 - v7;
            v6 = v1->f0x4c_f32 - v7;
            v8 = ((struct s_14040bfb0_1 *)(((char *)((void *)v1)) + 112));
            v9 = ((struct s_14040bfb0_1 *)(((char *)((void *)v1)) + 128));
        } else {
            v2 = v2 - v6;
            v6 = v7 - v6;
            v8 = ((struct s_14040bfb0_1 *)(((char *)((void *)v1)) + 96));
            v9 = ((struct s_14040bfb0_1 *)(((char *)((void *)v1)) + 112));
        }
    } else {
        v8 = ((struct s_14040bfb0_1 *)(((char *)((void *)v1)) + 80));
        v9 = ((struct s_14040bfb0_1 *)(((char *)((void *)v1)) + 96));
    }
    v10 = v8->f0x0_f32;
    v11 = v8->f0x4_f32;
    v12 = v9->f0x4_f32;
    v13 = f32_min_x86(v2 / v6, 1.0f);
    v14 = v9->f0x0_f32 - v10;
    *(uint32_u *)&local_180[12] = v8->f0xc_32;
    v15 = v8->f0x8_32;
    *(uint128_t *)&local_158[96] = (uint128_t)as_u32(f32_fma(v13, v14, v10));
    v16 = v9->f0xc_32;
    *(uint32_u *)&local_180[16] = v15;
    *(uint32_u *)&local_180[4] = v16;
    *(uint32_u *)&local_180[8] = v9->f0x8_32;
    local_e8 = v3;
    sub_144dc3790(&local_e8, local_158);
    v17 = v1->f0x14_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    *(uint128_t *)&local_158[80] = v18;
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = *(uint128_t *)local_158;
    v24 = v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
    *(uint128_t *)&local_158[64] = v24;
    *(uint128_t *)&local_158[16] = v23;
    v25 = v_fadd32x4(v_fmuladd32x4(v24, v18, u128(0x80000000be4ccccd, 0x8000000080000000)), v23);
    v26 = (void *)sub_144d9c140(16, 256);
    *(uint16_u *)&local_168[10] = 16;
    *(ptr_u *)local_168 = v26;
    *(uint128_t *)v26 = v25;
    v27 = sub_1442f3250(v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4) + 3.1415927f), a4, insert128(a4, as_u32(as_f32((uint32_t)a4) + 6.2831855f), 0, 32)), insert128(a4, as_u32(as_f32((uint32_t)a4) + -6.2831855f), 0, 32)), v5);
    *(float_u *)&local_180[20] = v13;
    *(uint16_u *)&local_168[8] = 2;
    v28 = f32_fma(v13, v12 - v11, v11);
    v29 = v28 * -0.017453292f;
    *(uint64_u *)&local_158[48] = 0x3f0000003f000000;
    *(uint64_u *)&local_158[56] = 0x3f0000003f000000;
    v30 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < v29), 0, 32), (uint128_t)as_u32(v29), (uint128_t)as_u32(f32_min_x86(v28 * 0.017453292f, as_f32((uint32_t)v27)))));
    v31 = (uint128_t)as_u32(v30 * 0.63661975f);
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = v_ftosi_rtz32x4(v_fadd32x4(v32, (v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v34 = v_sitof32x4(v33);
    v35 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v34, v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0)));
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmuladd32x4(v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v36, v35), v35);
    v38 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_158[32] = 0x100000001;
    *(uint64_u *)&local_158[40] = 0x100000001;
    v39 = v33 & u128(0x100000001, 0x100000001);
    v40 = v_select32x4(v_sub32x4(0, v39), v37, v38);
    v41 = v_select32x4(v_eq32x4(v39, 0), v37, v38);
    v42 = as_f32((uint32_t)*(uint128_t *)&local_158[96]);
    v43 = *(uint128_t *)&local_158[64];
    v44 = (uint128_t)as_u32(f32_max_x86(0.0f, v42 - *(float_u *)&local_158[80]));
    v45 = v_fmul32x4(v43, v_shuffle32x4(v44, v44, 0, 0, 0, 0));
    v46 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), v45);
    v47 = v_fmul32x4(v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), v45);
    v48 = v_shuffle32x4(v46, v46, 1, 0, 7, 7);
    v49 = v_fadd32x4(v47, v48);
    *(uint128_t *)(((char *)(v26)) + 16) = v_fadd32x4(v25, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v48, v47), v49, 0, 4, 1, 5), v_shuffle32x4(v45, v49, 2, 1, 5, 7), 2, 1, 4, 6));
    if (__builtin_expect(!!(v1->f0x90_8 != 1), 1)) {
        local_c8 = *(uint128_t *)local_158;
        v50 = sub_143a29e00(a1, ((struct s_140040120_33 *)(local_168)), ((uint64_t)(&local_c8)), ((uint64_t)(local_180)));
        if ((uint8_t)v50 != 0) {
            sub_144d9c130(((uint64_t)(v26)));
            return;
        }
        v25 = v_fadd32x4(*(uint128_t *)&local_158[16], u128(0x80000000be4ccccd, 0x8000000080000000));
        *(uint128_t *)v26 = v25;
        v51 = 1;
    } else {
        *(uint128_t *)(((char *)(v26)) + 32) = v_fmuladd32x4(v43, v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0), v25);
        v51 = 3;
    }
    v52 = *(float_u *)&local_180[12];
    v53 = *(float_u *)&local_180[4];
    v54 = *(float_u *)&local_180[20];
    v55 = *(float_u *)&local_180[16];
    *(uint16_u *)&local_168[8] = v51 + 1;
    v56 = f32_fma(v54, v53 - v52, v52);
    v57 = v56 * -0.017453292f;
    v58 = (uint128_t)as_u32(f32_fma(v54, *(float_u *)&local_180[8] - v55, v55));
    v59 = v_fmul32x4(v43, v_shuffle32x4(v58, v58, 0, 0, 0, 0));
    v60 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < v57), 0, 32), (uint128_t)as_u32(v57), (uint128_t)as_u32(f32_min_x86(v56 * 0.017453292f, as_f32((uint32_t)v27)))));
    v61 = (uint128_t)as_u32(v60 * 0.63661975f);
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = v_ftosi_rtz32x4(v_fadd32x4(v62, (v62 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_158[48]));
    v64 = v63 & *(uint128_u *)&local_158[32];
    v65 = v_sitof32x4(v63);
    v66 = v_fmuladd32x4(v65, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v65, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0)));
    v67 = v_fmul32x4(v66, v66);
    v68 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v69 = v_fmuladd32x4(v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v66, v67), v66);
    v70 = v_select32x4(v_sub32x4(0, v64), v69, v68);
    v71 = v_select32x4(v_eq32x4(v64, 0), v69, v68);
    v72 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v63, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000)), v59);
    v73 = v_fmul32x4(v_select32x4(v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000)), v59);
    v74 = v_shuffle32x4(v72, v72, 1, 0, 7, 7);
    v75 = v_fadd32x4(v73, v74);
    *(uint128_t *)(((char *)(v26)) + ((uint32_t)v51 << 4)) = v_fadd32x4(v25, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v74, v73), v75, 0, 4, 1, 5), v_shuffle32x4(v59, v75, 2, 1, 5, 7), 2, 1, 4, 6));
    local_d8 = *(uint128_t *)local_158;
    (void)((uint8_t)sub_143a29e00(a1, ((struct s_140040120_33 *)(local_168)), ((uint64_t)(&local_d8)), ((uint64_t)(local_180))) == 0);
    sub_144d9c130(((uint64_t)(v26)));
    return;
}

__regs_t sub_143a29af0(struct class_146522430 *a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    struct s_143a29af0_32 *rax;
    float v1, v22, v24, v25, v26, v28;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v27;
    struct s_143a29af0_32 *v9;
    void *v10, *v23;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];

    if ((a1->f0x1d60_8 & 2) != 0) {
        return __regs(  (uint64_t)rax,   a3);
    }
    v1 = as_f32((uint32_t)a4) - as_f32((uint32_t)a3);
    v2 = a6;
    v3 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v1 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v1), insert128(a4, as_u32(v1), 0, 32), insert128(a4, as_u32(v1 + 6.2831855f), 0, 32)), insert128(a4, as_u32(v1 + -6.2831855f), 0, 32));
    if (a5 != 0) {
        v4 = cosf(a4);
        v5 = as_u128(sinf(a4)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, -1, -1), v5, 0, 1, -1, 4);
        v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(((char *)(a2)) + 16)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.1f) {
            v9 = (struct s_143a29af0_32 *)a1->f0x1d30_64;
            v10 = ((char *)(a2)) + 48;
            v11 = v_fadd32x4(*(uint128_t *)v10, u128(0x80000000be4ccccd, 0x8000000080000000));
            v12 = v9->f0x18_32;
            v13 = v9->f0x14_32;
            local_c8 = v11;
            *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_a8[32] = 0xffffffff00000000;
            *(uint16_u *)&local_a8[40] = 0xffff;
            local_b8 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v6, v11);
            if ((uint32_t)sub_141c1fff0(a1, ((uint64_t)(&local_c8)), ((uint64_t)(&local_b8)), v13, ((uint64_t)(local_a8)), 1, 3, 0) != 0) {
                v14 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v10);
                v15 = v_shuffle32x4(v14, 0, 0, 1, 6, 3);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                v20 = v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v14);
                ((float (*)(FD_ANYARGS))atan2f)(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v20, v20, 1, 1, 7, 7),   &v21);
                v22 = as_f32((uint32_t)v21) - as_f32((uint32_t)a3);
                v3 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v22), insert128(v21, as_u32(v22), 0, 32), insert128(v21, as_u32(v22 + 6.2831855f), 0, 32)), insert128(v21, as_u32(v22 + -6.2831855f), 0, 32));
            }
        }
    }
    rax = (struct s_143a29af0_32 *)a1->f0x1d30_64;
    v23 = ((char *)((void *)rax)) + ((uint64_t)v2 << 3);
    v24 = 0.017453292f * *(float_u *)(((char *)(v23)) + 8);
    v25 = 0.017453292f * *(float_u *)(((char *)(v23)) + 4);
    if (v24 > v25) {
        v26 = (as_f32((uint32_t)v3 & 0x7fffffff) - v25) / (v24 - v25);
        v27 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) == 0.0f), 0, 32) & 0x3f800000);
        v3 = insert128(v27, as_u32(as_f32((uint32_t)v27) * v24 * as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26)))), 0, 32);
    }
    v28 = as_f32((uint32_t)v3) + as_f32((uint32_t)a3);
    a3 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v28 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v28), insert128(v3, as_u32(v28), 0, 32), insert128(v3, as_u32(v28 + 6.2831855f), 0, 32)), insert128(v3, as_u32(v28 + -6.2831855f), 0, 32));
    return __regs(  (uint64_t)rax,   a3);
}

int32_t sub_143a29e00(struct class_146522430 *a1, struct s_143a29e00_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rdi;
    uint128_t v1, v7, v9, v10, v11, v12;
    int64_t v2, v6;
    uint64_t v3;
    uint16_t v4;
    void *v5, *v8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    if (a2->f0x8_16 > 1) {
        local_c8 = a3;
        local_c0 = a4;
        v1 = *(uint32_u *)(a1->f0x1d30_64 + 20);
        *(v256_u *)&local_98[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_98[32] = 0xffffffff00000000;
        *(uint16_u *)&local_98[40] = 0xffff;
        v2 = 0;
        v3 = 16;
        for (;;) {
            v4 = a2->f0x8_16;
            v5 = (void *)a2->f0x0_64;
            v6 = (uint64_t)v4 - 1;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)(v2 < v6);
            if (v2 >= v6) {
                v7 = *(uint128_t *)(((char *)(v5)) + ((uint32_t)v4 << 4) - 16);
                break;
            }
            v8 = ((char *)(v5)) + v3;
            v9 = *(uint128_t *)(((char *)(v8)) - 16);
            v10 = *(uint128_t *)v8;
            v3 = v3 + 16;
            v2 = v2 + 1;
            *(uint64_u *)&local_98[32] = 0xffffffff00000000;
            *(uint8_t *)&local_98[42] = 0;
            *(uint16_u *)&local_98[40] = 0xffff;
            local_a8 = v10;
            local_b8 = v9;
            if ((uint32_t)sub_141c1fff0(a1, ((uint64_t)(&local_b8)), ((uint64_t)(&local_a8)), v1, ((uint64_t)(local_98)), 1, 3, 0) != 0) {
                v7 = *(uint128_t *)local_98;
                v5 = (void *)local_c8;
                break;
            }
        }
        v11 = v_fsub32x4(v7, *(uint128_u *)v5);
        v12 = atan2f(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v11, v11, 1, 1, 3, 3));
        *(uint32_u *)local_c0 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12) + 3.1415927f), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 6.2831855f), 0, 32)), insert128(v12, as_u32(as_f32((uint32_t)v12) + -6.2831855f), 0, 32));
    } else {
        rdi = 0;
    }
    return rdi;
}

void sub_143a29fb0(struct class_146522430 *a1, struct s_1400d0320_1 *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    float v1, v10, v11, v12;
    void *v2, *v3;
    uint128_t v4, v6, v8, v13;
    struct s_143a29fb0_32 *v5;
    int32_t v7;
    uint8_t v9;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = as_f32(a5);
    v2 = (void *)a8;
    v3 = (void *)a7;
    local_99 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_143a2a130)(a1, a2, a3, a4, &local_99, &local_88, &local_98,   &v4);
    v5 = (struct s_143a29fb0_32 *)a1->f0x1d30_64;
    if (local_99 != 1) {
        v6 = 0;
    } else {
        v7 = a6;
        v8 = local_88;
        local_78 = local_98;
        local_68 = v8;
        v6 = sub_143a2abe0(((struct s_140389040_33 *)(v5)), a2, v7, &local_68, ((uint64_t)(&local_78)));
    }
    v9 = v5->f0x34_8;
    v10 = (as_f32((uint32_t)v4) - v1) / (v5->f0x28_f32 - v1);
    v11 = *(float_u *)(((char *)((void *)v5)) + ((uint64_t)v9 << 2) + 44);
    v12 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), *(float_u *)(((char *)((void *)v5)) + ((uint64_t)(v9 ^ 1) << 2) + 44) - v11, v11);
    v13 = (uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(float_u *)v3 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32), insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v6))), 0, 32), v13)) * 0.017453292f;
    *(float_u *)v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), (uint128_t)as_u32(f32_min_x86(v12, as_f32((uint32_t)v6))), (uint128_t)as_u32(v12))) * 0.017453292f;
    return;
}

__regs_t sub_143a2a130(struct class_146522430 *a1, struct s_1400d0320_1 *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v46, *v47, *v55, *v59, *v60, *v61;
    struct s_143a2a130_32 *v2;
    struct s_143a2a130_34 *v3;
    struct s_143a2a130_35 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v45, v58, v62, v63;
    float v16, v17, v18, v64, v65;
    uint32_t v37;
    uint64_t v38, v48, v49, v50, v51, v53, v66;
    v256_t v39, v40, v41, v42, v43, v44;
    uint16_t v52;
    struct s_143a2a130_38 *v54, *v56;
    uint8_t v57;
    uint128_t local_1188;
    uint128_t local_1178;
    uint128_t local_1168;
    uint128_t local_1158;
    uint8_t local_1148[40];
    uint8_t local_1120[8];
    uint8_t local_1118[2032];
    uint8_t local_918[40];
    uint8_t local_8f0[1133];
    uint8_t local_478[400];
    uint8_t local_2e8[572];

    __chkstk();
    v1 = (void *)a5;
    *(uint8_t *)v1 = 0;
    v2 = (struct s_143a2a130_32 *)a1->f0x1d30_64;
    if (v2->f0x40_f32 * 0.017453292f > as_f32((uint32_t)a4 & 0x7fffffff)) {
        v3 = (struct s_143a2a130_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x828_64 + 156));
        v4 = (struct s_143a2a130_35 *)sub_140543400(((void *)(v3->f0x1d70_64)), v3->f0x1d78_16, 0);
        if (__builtin_expect(!!((v4->f0xe0_8 & 1) != 0), 0)) {
            return __regs(  (uint64_t)v4,   v4->f0xa4_32);
        }
    }
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    v16 = f32_max_x86(v2->f0x2c_f32, v2->f0x30_f32);
    v17 = v16 * -0.017453292f;
    v18 = as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < v17), 0, 32), (uint128_t)as_u32(v17), (uint128_t)as_u32(f32_min_x86(v16 * 0.017453292f, as_f32((uint32_t)a4)))));
    v19 = (uint128_t)as_u32(v18 * 0.63661975f);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, v21));
    v23 = v_sitof32x4(v22);
    v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0)));
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
    v27 = v22 & u128(0x100000001, 0x100000001);
    v28 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_select32x4(v_eq32x4(v27, 0), v26, v28);
    v30 = v_select32x4(v_sub32x4(0, v27), v26, v28);
    v31 = v2->f0x1c_32;
    v32 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v15);
    v33 = v_fmul32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v15);
    v34 = v_shuffle32x4(v32, v32, 1, 0, 7, 7);
    v35 = v_fadd32x4(v33, v34);
    v36 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v33), v35, 0, 4, 1, 5), v_shuffle32x4(v15, v35, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)a3);
    *(uint32_u *)&local_478[368] = 0;
    *(uint128_u *)&local_478[376] = 0;
    *(ptr_u *)&local_478[392] = local_2e8;
    *(uint32_u *)&local_478[384] = 6;
    *(uint64_u *)&local_2e8[48] = 128;
    *(uint32_u *)&local_2e8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_1148)));
    if (*(uint8_t *)(*(uint64_u *)local_1148 + 30) != 3) {
        memcpy(local_918, local_1148, 1264);
    } else {
        v37 = *(uint32_u *)&local_1148[36];
        *(v256_u *)local_918 = *(v256_u *)local_1148;
        *(uint64_u *)&local_918[32] = 256;
        if (v37 != 0) {
            v38 = (uint64_t)v37 << 2;
            if (v37 >= 257) {
                *(uint32_u *)&local_918[32] = v37;
            }
            memcpy(local_8f0, local_1120, v38);
            *(uint32_u *)&local_918[36] = v37;
        }
        v39 = *(v256_u *)&local_1118[1016];
        v40 = *(v256_u *)&local_1118[1093];
        v41 = *(v256_u *)&local_1118[1080];
        *(v256_u *)&local_8f0[1056] = *(v256_u *)&local_1118[1048];
        v42 = *(v256_u *)&local_1118[1136];
        *(v256_u *)&local_8f0[1101] = v40;
        *(v256_u *)&local_8f0[1088] = v41;
        *(v256_u *)&local_8f0[1024] = v39;
        v43 = *(v256_u *)&local_1118[1168];
        *(v256_u *)local_478 = v42;
        v44 = *(v256_u *)&local_1118[1184];
        *(v256_u *)&local_478[32] = v43;
        *(v256_u *)&local_478[48] = v44;
    }
    v45 = *(uint128_t *)a3;
    *(ptr_u *)local_918 = local_478;
    v46 = (void *)sub_144febb80(local_918);
    local_1178 = v36;
    local_1168 = v45;
    sub_1451ae4b0(v46, &local_1168, &local_1178);
    sub_144f64030(((struct s_140095710_0 *)(local_918)), a2, 0);
    *(uint64_u *)&local_8f0[1104] = 0x800200;
    *(uint64_u *)&local_8f0[1096] = sub_141c22920(((struct s_1400016d0_33 *)(a1->f0x828_64)));
    *(ptr_u *)&local_478[376] = local_1148;
    *(ptr_u *)local_1148 = local_1118;
    *(uint128_u *)&local_1148[8] = 0;
    *(uint64_u *)&local_1148[24] = 0x20ffffffff;
    *(uint32_u *)&local_1148[32] = 0;
    *(uint8_t *)&local_1148[36] = 0;
    *(v256_u *)&local_1118[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1118 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[40] = 0xffff;
    *(v256_u *)&local_1118[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[104] = 0xffff;
    *(v256_u *)&local_1118[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[168] = 0xffff;
    *(v256_u *)&local_1118[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[232] = 0xffff;
    *(v256_u *)&local_1118[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[296] = 0xffff;
    *(v256_u *)&local_1118[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[360] = 0xffff;
    *(v256_u *)&local_1118[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[424] = 0xffff;
    *(v256_u *)&local_1118[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[488] = 0xffff;
    *(v256_u *)&local_1118[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[552] = 0xffff;
    *(v256_u *)&local_1118[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[616] = 0xffff;
    *(v256_u *)&local_1118[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[680] = 0xffff;
    *(v256_u *)&local_1118[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[744] = 0xffff;
    *(v256_u *)&local_1118[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[808] = 0xffff;
    *(v256_u *)&local_1118[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[872] = 0xffff;
    *(v256_u *)&local_1118[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[936] = 0xffff;
    *(v256_u *)&local_1118[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1000] = 0xffff;
    *(v256_u *)&local_1118[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1064] = 0xffff;
    *(v256_u *)&local_1118[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1128] = 0xffff;
    *(v256_u *)&local_1118[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1192] = 0xffff;
    *(v256_u *)&local_1118[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1256] = 0xffff;
    *(v256_u *)&local_1118[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1320] = 0xffff;
    *(v256_u *)&local_1118[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1384] = 0xffff;
    *(v256_u *)&local_1118[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1448] = 0xffff;
    *(v256_u *)&local_1118[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1512] = 0xffff;
    *(v256_u *)&local_1118[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1576] = 0xffff;
    *(v256_u *)&local_1118[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1640] = 0xffff;
    *(v256_u *)&local_1118[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1704] = 0xffff;
    *(v256_u *)&local_1118[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1768] = 0xffff;
    *(v256_u *)&local_1118[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1832] = 0xffff;
    *(v256_u *)&local_1118[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1896] = 0xffff;
    *(v256_u *)&local_1118[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[1960] = 0xffff;
    *(v256_u *)&local_1118[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1118[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1118[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1118[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_1148[32] == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_1148[24]);
        *(uint16_u *)&local_1148[30] = 0;
        *(uint32_u *)&local_1148[32] = 0;
        v47 = *(ptr_u *)local_1148;
        if (v47 == NULL) goto L_b25;
        memset(v47, 0, (uint32_t)*(uint16_u *)&local_1148[28] << 6);
        if (*(uint16_u *)&local_1148[28] != 0) {
            v48 = 0;
            v49 = 42;
            do {
                v48 = v48 + 1;
                v50 = *(uint64_u *)local_1148 + v49;
                *(uint64_u *)(v50 - 10) = 0xffffffff00000000;
                *(uint8_t *)v50 = 0;
                *(uint16_u *)(v50 - 2) = 0xffff;
                v49 = v49 + 64;
            } while (v48 < *(uint16_u *)&local_1148[28]);
        }
    }
    v51 = *(uint64_u *)local_1148;
    if (__builtin_expect(!!(v51 == 0), 0)) {
    L_b25:
        sub_144ec6720();
        v52 = *(uint16_u *)&local_1148[28];
        v53 = (uint32_t)v52 << 6;
        v54 = (struct s_143a2a130_38 *)sub_144f97130(v53);
        if (__builtin_expect(!!(v52 != 0 && v54 != NULL), 1)) {
            v55 = ((char *)((void *)v54)) + v53;
            v56 = v54;
            do {
                *(v256_u *)(((char *)((void *)v56)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v56 = v256(0, 0, 0, 0);
                v56->f0x20_64 = 0xffffffff00000000;
                v56->f0x28_16 = 0xffff;
                v56 = ((struct s_1400dd220_37 *)(((char *)((void *)v56)) + 64));
            } while (v56 != v55);
        }
        *(ptr_u *)local_1148 = v54;
        sub_144ec6670();
        *(uint8_t *)&local_1148[36] = 1;
        v51 = *(uint64_u *)local_1148;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_918)), ((void *)(v51)), *(uint16_u *)&local_1148[28], 0);
    *(ptr_u *)(*(uint64_u *)local_918 + 16) = local_1148;
    v57 = (uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_918)), 0);
    *(uint8_t *)v1 = v57;
    if (v57 == 0) {
        v58 = *(uint32_u *)(a1->f0x1d30_64 + 28);
    } else {
        v59 = *(ptr_u *)local_1148;
        v60 = (void *)a6;
        v61 = (void *)a7;
        *(uint128_t *)v60 = *(uint128_t *)v59;
        *(uint128_t *)v61 = *(uint128_t *)(((char *)(v59)) + 16);
        local_1188 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_1188, &local_1158);
        v62 = v_fsub32x4(local_1158, *(uint128_u *)v60);
        v63 = v_fmul32x4(v62, v62);
        v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
        v65 = as_f32(rsqrtss(as_u32(v64)));
        v58 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v64), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v65 * v65 * v64, -0.5f, 0.5f), v65, v65) * v64), 0, 32);
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_1148)));
    *(uint64_u *)&local_2e8[48] = 128;
    *(uint32_u *)&local_478[388] = 0;
    v66 = *(uint64_u *)&local_478[392];
    if (__builtin_expect(!!((uint64_t)local_2e8 != v66 && v66 != 0), 1)) {
        sub_144d9c130(v66);
    }
    *(uint32_u *)&local_478[384] = 6;
    *(uint64_u *)&local_478[392] = 0;
    ((void (*)(FD_ANYARGS))sub_144f67c80)(local_918,   &v4);
    return __regs(  (uint64_t)v4,   v58);
}

float sub_143a2abe0(struct s_143a2abe0_0 *a1, struct s_140440d80_0 *a2, float a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    float v7, v17;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a5;
    v3 = sub_140440d80(a2);
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, &local_88);
    v4 = local_88;
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    local_b8 = v2;
    local_a8 = v1;
    local_c8 = v4;
    local_d8 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14433e9e0(&local_e8, &local_a8, &local_b8, &local_c8, ((uint64_t)(&local_d8)));
    if (0.1f > a3) {
        v6 = 0;
    } else {
        v7 = a1->f0x38_f32;
        v6 = (uint128_t)as_u32(f32_fma(a3 * 0.33333334f, a1->f0x3c_f32 - v7, v7));
    }
    v8 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), 0x3f800000));
    v9 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v5, v8), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))), v6, v6 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_fmuladd32x4(v8, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fsub32x4(local_e8, v4));
    v17 = as_f32((uint32_t)sub_1442f3250(v3, atan2f(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v16, v16, 1, 1, 3, 3)))) * 57.295776f;
    return v17;
}

void sub_143a2adf0(struct class_146522430 *a1, void *a2, struct s_143a2adf0_2 *a3, void *a4, uint64_t a5)
{
    struct s_143a2adf0_33 *v1, *v55;
    int32_t v2, v3, v4, v11;
    struct s_143a2adf0_32 *v5;
    uint64_t v6, v7, v8, v9, v36, v38;
    void *v10, *v12, *v22, *v23, *v37, *v40, *v41, *v42, *v44, *v52, *v54;
    uint128_t v13, v14, v15, v16, v18, v19, v20, v21, v24, v25, v26, v28, v29, v30, v31, v32, v33, v35,
        v43, v46, v47, v48, v49, v50, v51, v53;
    uint16_t v17;
    float v27, v34, v45;
    int32_t v39, v57;
    int64_t v56;
    uint64_t local_138;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;

    v1 = (struct s_143a2adf0_33 *)a5;
    v2 = a1->f0x838_16;
    local_f8 = (uint64_t)a4;
    v3 = v2 & 0x48;
    local_fc = v3;
    if ((uint16_t)v3 == 64 && a1->f0x1d4c_8 != 0) {
        return;
    }
    v4 = a3->f0x10_32;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = (struct s_143a2adf0_32 *)a1->f0x1d30_64;
        local_f0 = (uint64_t)v5;
        local_110 = 0;
        local_138 = (uint64_t)a2;
        local_120 = (uint64_t)a3;
        local_128 = v4;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v10 = (void *)(a3->f0x8_64 + v6);
            if (*(uint32_u *)(((char *)(v10)) + 32) == 0) {
                v7 = (v7 & 0xffffffffffffff00) | 1;
            } else {
                if (*(float_u *)(((char *)(v10)) + 24) > v5->f0x9c_f32) goto continue_b13;
                v11 = *(uint16_u *)(((char *)(v10)) + 60);
                v12 = (void *)a3->f0x0_64;
                local_12c = v7;
                v13 = *(uint32_u *)(((char *)(v10)) + 44);
                v14 = *(uint32_u *)(((char *)(v10)) + 52);
                v15 = *(uint32_u *)(((char *)(v10)) + 48);
                v16 = *(uint32_u *)(((char *)(v10)) + 56);
                v17 = *(uint16_u *)(((char *)(v10)) + 62);
                *(uint32_u *)local_118 = v11;
                v18 = *(uint128_t *)(((char *)(v12)) + 48);
                v19 = *(uint128_t *)(((char *)(v12)) + 64);
                v20 = *(uint128_t *)(((char *)(v12)) + 80);
                v21 = *(uint128_t *)(((char *)(v12)) + 96);
                v22 = *(ptr_u *)a4;
                v23 = ((char *)(v22)) + v6;
                local_108 = (uint64_t)v22;
                if ((uint8_t)sub_141bb5d90(a1, ((struct s_1418fac50_1 *)(v23)), 1) == 0) {
                    v7 = (uint32_t)v7;
                } else {
                    __unknown("unlifted vcvtph2ps",   v17,   &v24);
                    v25 = (uint32_t)v24;
                    v26 = v_fmuladd32x4(v20, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v21)));
                    v27 = a1->f0x1d54_f32;
                    if (v27 >= 0.0f && 50.0f > v27) {
                        v28 = v_fsub32x4(v26, *(uint128_u *)(((char *)(a2)) + 48));
                        v29 = v_fmul32x4(v28, v28);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > v27 * v27) {
                            if (a1->f0x1d5c_f32 > as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2))) {
                                v7 = (uint32_t)v7;
                                goto continue_b13;
                            }
                        }
                    }
                    __unknown("unlifted vcvtph2ps",   *(uint32_u *)local_118,   &v30);
                    v31 = (uint32_t)v30;
                    v32 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v20, v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v19, v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v18, v21)));
                    if ((uint16_t)v3 != 64) {
                        v33 = v_fsub32x4(v26, *(uint128_u *)(((char *)(a2)) + 48));
                        v34 = v5->f0xf0_f32;
                        v35 = v_fmul32x4(v33, v33);
                        if (v34 * v34 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) {
                            if ((uint8_t)sub_14206d7f0(a1, ((struct s_14003aff0_32 *)(v23))) != 0) {
                                if (((uint8_t)v9 & 1) != 0) goto L_b22;
                                v1->f0xf00_32 = 0;
                                v36 = v8 << 6;
                                v9 = (v36 & 0xffffffffffffff00) | 1;
                                local_110 = v9;
                                v37 = ((char *)(v22)) + v36 + 16;
                                v38 = 0;
                                goto L_b36;
                            }
                        }
                        if (((uint8_t)v9 & 1) != 0) {
                            v7 = 0;
                            goto continue_b13;
                        }
                    }
                L_b22:
                    v39 = v1->f0xf00_32;
                    v37 = ((char *)(v23)) + 16;
                    if (v39 == 0) {
                        v38 = 0;
                    } else {
                        *(ptr_u *)local_118 = v37;
                        v40 = ((char *)((void *)v1)) + (uint64_t)(uint32_t)(v39 - 1) * 80;
                        if ((uint8_t)sub_143a2b3a0(((struct s_1400d0d50_35 *)(v40)), ((struct s_140a991f0_32 *)(a1->f0x1d30_64)), ((struct s_143a2b3a0_2 *)(v10)), v12, (uint8_t)v7 & 1) != 0) {
                            v41 = ((char *)(v40)) + 4;
                            v42 = *(ptr_u *)a4;
                            v43 = *(uint128_t *)(((char *)(v42)) + ((uint64_t)*(uint32_u *)v41 << 6));
                            v44 = ((char *)(v23)) + 8;
                            v45 = *(float_u *)v44;
                            if (*(float_u *)(((char *)(v42)) + ((uint64_t)*(uint32_u *)v40 << 6) + 8) > v45) {
                                *(uint32_u *)v40 = v8;
                                v45 = *(float_u *)v44;
                            }
                            if (v45 > as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2))) {
                                *(uint32_u *)v41 = v8;
                            }
                            if (*(float_u *)(((char *)(v40)) + 24) > as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2))) {
                                *(uint128_t *)(((char *)(v40)) + 16) = v32;
                            }
                            if (as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)) > *(float_u *)(((char *)(v40)) + 40)) {
                                *(uint128_t *)(((char *)(v40)) + 32) = v26;
                            }
                            v46 = v_fsub32x4(v26, v32);
                            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                            v50 = rsqrtps(v49);
                            v51 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
                            v52 = ((char *)(v40)) + 64;
                            *(uint128_t *)v52 = v_fmuladd32x4(*(uint128_t *)*(uint64_u *)local_118, v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)v52);
                            v7 = 0;
                            goto continue_b13;
                        }
                        if (v39 > 47) {
                            v7 = 0;
                            goto continue_b13;
                        }
                        v37 = *(ptr_u *)local_118;
                        v38 = (uint32_t)v39;
                    }
                L_b36:
                    v1->f0xf00_32 = v38 + 1;
                    v53 = *(uint128_t *)v37;
                    v54 = ((char *)((void *)v1)) + (int64_t)(int32_t)v38 * 80;
                    *(uint32_u *)v54 = v8;
                    *(uint32_u *)(((char *)(v54)) + 4) = v8;
                    *(uint128_t *)(((char *)(v54)) + 16) = v32;
                    *(uint128_t *)(((char *)(v54)) + 32) = v26;
                    *(uint32_u *)(((char *)(v54)) + 48) = 0;
                    *(uint128_t *)(((char *)(v54)) + 64) = v53;
                    v7 = 0;
                }
            }
        continue_b13:
            v8 = v8 + 1;
            v6 = v6 + 64;
        } while (v4 != v8);
    }
    if ((int32_t)v1->f0xf00_32 < 1) {
        return;
    }
    v55 = v1;
    v56 = 0;
    do {
        sub_141b6fe60(((struct s_141b6fe60_0 *)(v55)), a1, a2, (uint8_t)((a1->f0x1d60_32 >> 11) & 1));
        v57 = v1->f0xf00_32;
        v56 = v56 + 1;
        v55 = ((struct s_14082c970_35 *)(((char *)((void *)v55)) + 80));
    } while (v56 < v57);
    if (v57 >= 1) {
        qsort(v1, (int64_t)v57, 80, sub_1430d84d0); return;
    }
    return;
}

int8_t sub_143a2b3a0(struct s_143a2b3a0_0 *a1, struct s_143a2b3a0_1 *a2, struct s_143a2b3a0_2 *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v19, v21, v22, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v37, v38, v41, v42, v43, v45, v46;
    uint16_t v7;
    uint32_t v14;
    uint64_t v15, v16, v40;
    struct s_143a2b3a0_33 *v17;
    struct s_143a2b3a0_34 *v18;
    float v20, v23, v36, v44;
    void *v39;

    v1 = a5;
    v2 = *(uint128_t *)(((char *)(a4)) + 48);
    v3 = *(uint128_t *)(((char *)(a4)) + 96);
    v4 = a3->f0x2c_32;
    v5 = a3->f0x34_32;
    v6 = *(uint128_t *)(((char *)(a4)) + 80);
    v7 = a3->f0x3e_16;
    __unknown("unlifted vcvtph2ps",   a3->f0x3c_16,   &v8);
    v9 = *(uint128_t *)(((char *)(a4)) + 64);
    v10 = a3->f0x30_32;
    v11 = (uint32_t)v8;
    v12 = v_fmuladd32x4(v6, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3)));
    v13 = a3->f0x38_32;
    if (v1 != 0 && as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)) > a2->f0xd4_f32 + a1->f0x28_f32) {
        return 0;
    }
    v14 = a3->f0x20_32;
    v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
    if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
        v16 = 216;
    } else {
        v17 = ((struct s_143a2b3a0_33 *)(*(ptr_u *)v15));
        if (v17 == NULL) {
            v16 = 216;
        } else {
            v18 = (struct s_143a2b3a0_34 *)v17->f0x48_64;
            if (__builtin_expect(!!(((v18 == NULL) | ((v17->f0x154_8 & 1) == 0)) == 0), 0)) {
                if (v18->f0x30_8 == 2) {
                    v16 = 220;
                } else {
                    v16 = 216;
                }
            } else {
                v16 = 216;
            }
        }
    }
    v19 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v20 = *(float_u *)(((char *)((void *)a2)) + v16);
    v21 = v_fsub32x4(v12, v19);
    v22 = v_fmul32x4(v21, v21);
    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    if (!(v20 * v20 > v23)) {
        return 0;
    }
    v24 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v27) > 0.01f)) {
        return 0;
    }
    v28 = v_shuffle32x4(v22, 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if (v23 > 0.0036f && (v31 = v_fsub32x4(v19, *(uint128_u *)(((char *)((void *)a1)) + 16)), v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7), v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v34 = v_shuffle32x4(v_fmul32x4(rsqrtps(v30), v_fmul32x4(v_fmul32x4(v21, v31), rsqrtps(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))))), 0, 0, 1, 2, 7), v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), 0.4f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))))) {
        return 0;
    }
    v36 = a2->f0xcc_f32;
    v37 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v27) & v_fmul32x4(rsqrtps(v27), v24), *(uint128_u *)(((char *)((void *)a3)) + 16)), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    if (!(v36 * v36 > as_f32((uint32_t)v30))) {
        v39 = ((char *)((void *)a2)) + 192;
        v40 = v7;
    } else {
        __unknown("unlifted vcvtph2ps",   v7,   &v41);
        v42 = (uint32_t)v41;
        v43 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v6, v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v9, v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v2, v3))), v12);
        v44 = a2->f0xd0_f32;
        v45 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v40 = v44 * v44 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
        v39 = ((char *)((void *)a2)) + (v40 << 2) + 196;
    }
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > *(float_u *)v39) {
        return 1;
    }
    return 0;
}

int8_t sub_143a2b6b0(struct s_143a2b6b0_0 *a1, struct s_143a2b6b0_1 *a2, struct s_143a2b6b0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v7, v12;
    struct s_143a2b6b0_32 *v8;
    float v9;
    struct s_143a2b6b0_33 *v10;
    void *v11;
    uint128_t local_48;

    if (__builtin_expect(!!(((a3 == NULL) | (a2 == NULL)) != 0), 0)) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v1) != 0) {
        v2 = ((uint64_t)(sub_144de6230(v1)));
        if (__builtin_expect(!!(v2 != 0), 0)) {
            if ((*(uint8_t *)(v2 + 54) & 6) != 0) {
                return 0;
            }
            if ((*(uint8_t *)(v2 + 49) & 0x41) != 0) {
                return 0;
            }
            if (*(uint8_t *)(v2 + 48) == 2) {
                return 0;
            }
        }
    }
    v3 = a2->f0x30_8;
    if (v3 == 4) {
        if (a2->f0xc0_16 == 12 || a2->f0xc2_16 == 12) {
            return 0;
        }
    }
    if (__builtin_expect(!!(v3 == 2 || (a2->f0x34_32 & 0x60000) != 0 || (a2->f0x31_8 & 0x41) != 0), 0)) {
        return 0;
    }
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (v4 != NULL) {
        sub_144e40a00(v4, &local_48);
        v5 = local_48;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > a1->f0x1b8_f32) {
            return 1;
        }
    }
    v8 = (struct s_143a2b6b0_32 *)sub_144e258f0(a2);
    v9 = a1->f0x1ac_f32;
    if (v8 != NULL) {
        if ((v8->f0x1b8_8 & 1) == 0) {
            return 0;
        }
        if (a2->f0x30_8 != 4) {
            v9 = a1->f0x1b0_f32;
        } else if ((uint8_t)sub_144e3f9a0(a2->f0x9c_32) == 0) {
            v9 = a1->f0x1b0_f32;
        }
    }
    v10 = (struct s_143a2b6b0_33 *)a3->f0x8_64;
    if (v9 > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10))) {
        v11 = *(ptr_u *)(a3->f0x8_64 + 32);
        v12 = v_fsub32x4(*(uint128_t *)(((char *)(v11)) + 32), *(uint128_u *)(((char *)(v11)) + 48));
        if (a1->f0x1b4_f32 > as_f32((uint32_t)v12) * as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2))) {
            return 1;
        }
    }
    return 0;
}

float sub_143a2b850(struct s_143a2b850_0 *a1, uint8_t a2)
{
    struct s_143a2b850_32 *v1;
    struct s_143a2b850_33 *v2;
    struct s_143a2b850_34 *v3;

    v1 = (struct s_143a2b850_32 *)a1->f0x828_64;
    if ((uint8_t)sub_143a2b900(a1->f0x338_32, v1) != 0) {
        if ((uint8_t)sub_143855910(v1) != 0) {
            v2 = (struct s_143a2b850_33 *)a1->f0x1d30_64;
            if (a2 == 0) {
                return f32_max_x86(v2->f0x32c_f32, v2->f0x330_f32);
            }
            return v2->f0x330_f32;
        }
        v1 = (struct s_143a2b850_32 *)a1->f0x828_64;
    }
    v3 = (struct s_143a2b850_34 *)sub_144e63d10(v1->f0x9c_32);
    if (v3 != NULL && (v3->f0x234_8 & 0x40) != 0) {
        if ((uint8_t)sub_14433de00(v1) != 0) {
            return 1.25f;
        }
    }
    return *(float_u *)(a1->f0x1d30_64 + 812);
}

int8_t sub_143a2b900(uint32_t a1, struct s_142fd5d10_0 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3, v5, v6, v8, v9, v11, v12;
    struct s_143a2b900_32 *v4;
    void *v7, *v13;
    struct s_143a2b900_33 *v10;

    if (a2 != NULL) {
        v1 = ((uint64_t)(sub_142fd5d10(a2)));
        if (v1 != 0) {
            v2 = 1;
            v3 = a1 & 0x1ffff;
            if (v3 == 0x1ffff) {
                return v2;
            }
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                return v2;
            }
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
            if (((v5 >> 17) & 0x3ff) != a1 >> 22) {
                return v2;
            }
            v6 = v4->f0x30_32;
            if ((v5 & v6) != v6) {
                return v2;
            }
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                return v2;
            }
            v8 = *(uint32_u *)(((char *)(v7)) + v3 * v4->f0x8_32 + 48);
            return !(((uint32_t)28 >> (v8 & 0x1f)) & 1);
        }
    }
    v9 = a1 & 0x1ffff;
    if (v9 == 0x1ffff) {
        return 0;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v10 == NULL) {
        return 0;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v9 << 2));
    if (((v11 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v12 = v10->f0x30_32;
    if ((v11 & v12) != v12) {
        return 0;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return 0;
    }
    return *(uint8_t *)(((char *)(v13)) + v9 * v10->f0x8_32 + 48) == 2;
}

void sub_143a2ba20(struct s_143a2ba20_0 *a1)
{
    struct s_143a2ba20_32 *v1;
    void *v2, *v5;
    uint32_t v3;
    uint16_t v4;
    uint64_t v6;

    if (a1->f0x1d30_64 != 0) {
        return;
    }
    v1 = (struct s_143a2ba20_32 *)a1->f0x828_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_149aa3250;
        a1->f0x1d30_64 = (uint64_t)v2;
        return;
    }
    v3 = *(uint32_u *)(v1->f0x20_64 + 632);
    if (v3 == 0) {
        v2 = *(ptr_u *)&g_149aa3250;
        a1->f0x1d30_64 = (uint64_t)v2;
        return;
    }
    v4 = *(uint16_u *)&g_149aa3248;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149aa3240;
        v6 = 0;
        do {
            v2 = *(ptr_u *)(((char *)(v5)) + (v6 << 3));
            if (*(uint32_u *)v2 == v3) {
                a1->f0x1d30_64 = (uint64_t)v2;
                return;
            }
            v6 = v6 + 1;
        } while (v4 != v6);
    }
    v2 = *(ptr_u *)&g_149aa3250;
    a1->f0x1d30_64 = (uint64_t)v2;
    return;
}

void sub_143a2ba80(struct class_146522430 *a1)
{
    struct s_143a2ba80_32 *v1;
    uint16_t v2;
    struct s_143a2ba80_33 *v3;
    struct s_143a2ba80_34 *v4;

    v1 = (struct s_143a2ba80_32 *)a1->f0x828_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a1->f0x838_16;
    if (((uint8_t)v2 & 2) == 0) {
        return;
    }
    v3 = (struct s_143a2ba80_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_143a2ba80_34 *)v3->f0x1640_64;
        if (v4 != NULL && v4->f0x52_8 == 1) {
            a1->f0x838_16 = v2 | 4;
        }
    }
    return;
}

int32_t sub_143a2bae0(struct class_146522430 *a1, struct s_143a2bdc0_1 *a2, void *a3, struct s_143a2c400_3 *a4, uint64_t a5)
{
    struct s_143a2bae0_32 *v1;
    uint32_t v2, v9;
    struct s_143a2bae0_35 *v3;
    struct s_141aa82f0_2 *v4;
    void *v5, *v10;
    uint64_t v6, v7, v8, v11, v12, v13;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = (struct s_143a2bae0_32 *)a1->f0x828_64;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if (*(uint64_u *)(sub_144e63d10(v2) + 2344) == 0) {
            return 0;
        }
        v3 = ((struct s_140088aa0_34 *)(*(ptr_u *)(sub_144e63d10(v2) + 2344)));
        if (v3 == NULL || (uint8_t)(v3->f0xc_8 - 3) < 254) {
            return 0;
        }
    }
    v4 = (struct s_141aa82f0_2 *)a5;
    sub_143a2bd70(a1);
    if ((uint32_t)sub_141aa82f0(a1, a2, v4) != 2) {
        return 1;
    }
    sub_140ab4810(((char *)((void *)a1)) + 7088, ((struct s_14031f560_33 *)(local_58)));
    sub_143a2bdc0(a1, a2, ((struct s_140095400_0 *)(local_58)));
    local_5c = 0;
    if ((uint8_t)sub_1418fab10(a1, ((struct s_14003afa0_32 *)(local_58)), ((char *)((void *)a1)) + 7376, ((char *)((void *)a1)) + 7424, ((uint64_t)(&local_5c))) == 0) {
        sub_144e71130(a1->f0x1ce8_32);
        a1->f0x1cee_16 = 0;
        a1->f0x1cf0_32 = 0;
        v5 = (void *)a1->f0x1cd0_64;
        if (v5 != NULL) {
            memset(v5, 0, (uint32_t)a1->f0x1cec_16 << 6);
            if (a1->f0x1cec_16 != 0) {
                v6 = 0;
                v7 = 42;
                do {
                    v6 = v6 + 1;
                    v8 = a1->f0x1cd0_64 + v7;
                    *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v8 = 0;
                    *(uint16_u *)(v8 - 2) = 0xffff;
                    v7 = v7 + 64;
                } while (v6 < a1->f0x1cec_16);
            }
        }
        a1->f0x1d4c_8 = 0;
        sub_1420c64f0(((struct s_1400016d0_33 *)(a1->f0x828_64)));
        return 0;
    }
    sub_143a2adf0(a1, a2, ((struct s_140181530_1 *)(local_58)), ((char *)((void *)a1)) + 7376, ((uint64_t)(((char *)((void *)a1)) + 3232)));
    v9 = (uint32_t)sub_143a2c400(a1, a2, v4, a4, ((uint64_t)(a3)), ((uint64_t)(local_58)));
    if (v9 == 1) {
        return 1;
    }
    a1->f0x1d4c_8 = 0;
    sub_144e71130(a1->f0x1ce8_32);
    a1->f0x1cee_16 = 0;
    a1->f0x1cf0_32 = 0;
    v10 = (void *)a1->f0x1cd0_64;
    if (v10 != NULL) {
        memset(v10, 0, (uint32_t)a1->f0x1cec_16 << 6);
        if (a1->f0x1cec_16 != 0) {
            v11 = 0;
            v12 = 42;
            do {
                v11 = v11 + 1;
                v13 = a1->f0x1cd0_64 + v12;
                *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                *(uint8_t *)v13 = 0;
                *(uint16_u *)(v13 - 2) = 0xffff;
                v12 = v12 + 64;
            } while (v11 < a1->f0x1cec_16);
        }
    }
    return v9;
}

int8_t sub_143a2bd60(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 < a1;
}

void sub_143a2bd70(struct class_146522430 *a1)
{
    uint16_t v1;

    v1 = a1->f0x838_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0), 0)) {
        if (sub_142fd5d10(((struct s_1400016d0_33 *)(a1->f0x828_64))) == 0) {
            if (*(uint8_t *)(a1->f0x1d30_64 + 873) == 1) {
                a1->f0x838_16 = v1 | 0x40;
            }
        }
    }
    return;
}

void sub_143a2bdc0(struct class_146522430 *a1, struct s_143a2bdc0_1 *a2, struct s_143a2bdc0_2 *a3)
{
    struct s_143a2bdc0_32 *v1, *v2, *v65;
    uint32_t v3, v7, v23, v47, v48, v50, v66, v74;
    struct s_143a2bdc0_33 *v4;
    void *v5, *v10, *v22, *v25;
    struct s_143a2bdc0_34 *v6;
    uint128_t v8, v19, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v46, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v69, v70, v71, v72, v73, v76;
    struct s_144e2d5a0_0 *v9;
    float v11, v12, v13, v14, v15, v16, v18, v45, v57, v63, v67;
    uint64_t v17, v21, v24, v26, v64, v68;
    uint8_t v20, v75;
    uint16_t v32;
    struct s_143a2bdc0_35 *v49;
    uint8_t local_161;
    uint32_t local_160;
    uint8_t local_159;
    uint128_t local_158;
    uint8_t local_140[8];
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[12];
    uint128_t local_108;
    uint128_t local_f8;

    a1->f0x1d50_64 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 7512) = 0x8000007f7fffff;
    v1 = (struct s_143a2bdc0_32 *)a1->f0x828_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x1d63_8 & 4) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140845a20(v1) != 0), 0)) {
        return;
    }
    v2 = (struct s_143a2bdc0_32 *)a1->f0x828_64;
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_145430e70(v3, 142) != 0) {
        return;
    }
    if ((uint8_t)sub_145430e70(v3, 136) != 0) {
        return;
    }
    v4 = (struct s_143a2bdc0_33 *)((void * (*)(FD_ANYARGS))sub_140d61400)(v2, 136);
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)a1->f0x1d30_64;
    v6 = (struct s_143a2bdc0_34 *)sub_144d9f7c0(v3);
    v7 = v6->f0x1550_32;
    local_108 = *(uint128_t *)(((char *)((void *)v6)) + 5440);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v7, 1,   &v8);
    v9 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v6);
    sub_141083180(v6->f0x8_64, ((struct s_140008a30_3 *)(local_118)), v9, v8);
    v10 = ((char *)((void *)a2)) + 48;
    v11 = *(float_u *)&local_118[4];
    local_f8 = *(uint128_t *)v10;
    sub_141b702c0(((struct s_140014c20_0 *)(local_118)), ((struct s_1400016d0_33 *)(a1->f0x828_64)), &local_f8);
    if (__builtin_expect(!!(a1->f0x1cee_16 == 0), 1)) {
        return;
    }
    v12 = *(float_u *)&local_118[8];
    local_130 = (uint64_t)v5;
    *(uint64_u *)local_140 = 0;
    v13 = v12 + *(float_u *)(((char *)(v5)) + 508);
    v14 = v12 + *(float_u *)(((char *)(v5)) + 512);
    local_138 = as_u32(v12 + *(float_u *)(((char *)(v5)) + 532));
    v15 = *(float_u *)(((char *)(v5)) + 524) + a2->f0x38_f32;
    v16 = *(float_u *)(((char *)(v5)) + ((uint64_t)(v11 > 1.501f) << 2) + 516) + v4->f0x7c_f32;
    local_134 = as_u32(v16 * v16);
    local_158 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v17 = 0;
    v18 = 3.4028235e38f;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    for (;;) {
        v22 = (void *)(a1->f0x1cd0_64 + v17);
        v23 = *(uint32_u *)(((char *)(v22)) + 32);
        v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v23 << 4);
        if (*(uint16_u *)(v24 + 8) != (uint16_t)(v23 >> 16) || *(uint64_u *)v24 == 0) goto continue_b17;
        v25 = (void *)a3->f0x0_64;
        v26 = a3->f0x8_64 + v17;
        v27 = *(uint128_t *)(((char *)(v25)) + 48);
        v28 = *(uint128_t *)(((char *)(v25)) + 96);
        v29 = *(uint32_u *)(v26 + 44);
        v30 = *(uint128_t *)(((char *)(v25)) + 64);
        v31 = *(uint128_t *)(((char *)(v25)) + 80);
        v32 = *(uint16_u *)(v26 + 62);
        v33 = *(uint32_u *)(v26 + 48);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v26 + 60),   &v34);
        v35 = *(uint32_u *)(v26 + 52);
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = (uint32_t)v34;
        v38 = v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v36, v30, v_fmuladd32x4(v27, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v28)));
        __unknown("unlifted vcvtph2ps",   v32,   &v39);
        v40 = *(uint32_u *)(v26 + 56);
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = v_shuffle64x2(v38, v38, 1, 2);
        v43 = (uint32_t)v39;
        v44 = v_fmuladd32x4(v31, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v41, v30, v_fmuladd32x4(v27, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v28)));
        v45 = as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2));
        if (__builtin_expect(!!(v45 - v12 > 0.25f), 0)) {
            if (v18 > as_f32((uint32_t)v42)) {
                v18 = as_f32((uint32_t)v42);
            }
        }
        v46 = (uint128_t)as_u32(as_f32((uint32_t)v41) - as_f32((uint32_t)v36));
        v19 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)(v26 + 16), v19);
        v47 = v20;
        v48 = (v20 & 1) != 0 ? v47 : (!(v45 > v15) ? v47 : 1);
        v49 = (struct s_143a2bdc0_35 *)sub_140aaaec0(v23);
        if (v49 == NULL) {
            v50 = 0;
        } else {
            v50 = ((uint64_t)v49 & 0xffffffffffffff00) | (uint8_t)(v49->f0x30_8 == 3);
        }
        if (v13 >= v45) {
            v20 = v48;
            goto continue_b17;
        }
        v51 = *(uint128_t *)v10;
        local_160 = v50;
        v52 = v_fsub32x4(v44, v51);
        v53 = v_fsub32x4(v38, v51);
        v54 = v_fmul32x4(v52, v52);
        v55 = v_fmul32x4(v53, v53);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = f32_min_x86(as_f32((uint32_t)v56), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))));
        v58 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v62 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v60), v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v63 = as_f32((uint32_t)as_u128(acosf(v_shuffle64x2(v62, v62, 1, 2)))) * 57.295776f;
        if (as_f32(local_134) > v57 && v63 > 50.0f) {
            local_161 = (uint8_t)sub_1418fac50(a1, ((struct s_1418fac50_1 *)(v22)));
            *(uint32_u *)local_128 = *(uint32_u *)(((char *)(v22)) + 28);
            *(uint32_u *)&local_128[4] = *(uint32_u *)(((char *)(v22)) + 12);
            v64 = sub_1415c9690(local_128);
            v65 = (struct s_143a2bdc0_32 *)a1->f0x828_64;
            local_159 = v64;
            sub_141083330(local_128, v65, 1);
            v66 = *(uint32_u *)(a1->f0x828_64 + 156);
            if ((uint8_t)sub_140aba790(v66) == 0 || ((uint8_t)v48 & 1) == 0) {
                if (local_159 == 0) {
                    if ((!(as_f32((uint32_t)v42) > v14) | local_161) == 0) {
                        v67 = *(float_u *)(local_130 + 528);
                        if (v67 * v67 >= v57) goto L_b45;
                    }
                    if (as_f32(local_138) >= v18) {
                        v68 = sub_144da28f0(v66);
                        if ((uint8_t)v68 != 0) {
                            v69 = *(uint128_t *)local_128;
                            v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) > 0.01f), 0)) {
                                v72 = local_158;
                                v73 = v_shuffle32x4(v72, insert128(v56, as_u32(f32_min_x86(v57, as_f32((uint32_t)v72))), 0, 32), 4, 1, 2, 3);
                                goto L_b35;
                            }
                        }
                        if (local_161 != 0) goto L_b36;
                        v73 = v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0), local_158);
                    L_b35:
                        local_158 = v73;
                        *(uint64_u *)local_140 = (v68 & 0xffffffffffffff00) | 1;
                    }
                }
            L_b36:
                v74 = local_160;
                if ((uint8_t)v74 == 0) {
                    v75 = v74;
                    goto L_b38;
                }
                a1->f0x839_8 = a1->f0x839_8 | 2;
                v75 = v74;
                goto L_b38;
            }
        L_b45:
            a1->f0x839_8 = a1->f0x839_8 | 1;
            a1->f0x1d58_32 = 0x5f7fffff;
            return;
        }
        v75 = local_160;
    L_b38:
        if (v75 != 0) {
            if ((uint8_t)sub_143628850(v49->f0x9c_32) != 0) {
                local_158 = v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0), local_158);
                break;
            }
        }
        if (__builtin_expect(!!(!(as_f32((uint32_t)v42) >= v14)), 1)) {
            v20 = v48;
            goto continue_b17;
        }
    L_b41:
        if ((*(uint8_t *)local_140 & 1) != 0) break;
        return;
    continue_b17:
        v21 = v21 + 1;
        if (v21 >= a1->f0x1cee_16) goto L_b41;
        v17 = v17 + 64;
    }
    v76 = v_fsqrt32x4(local_158);
    a1->f0x838_8 = a1->f0x838_8 | 0x80;
    a1->f0x1d50_64 = v76;
    return;
}

int32_t sub_143a2c400(struct class_146522430 *a1, void *a2, void *a3, struct s_143a2c400_3 *a4, uint64_t a5, uint64_t a6)
{
    int32_t v1, v4, v8, v25, v26, v27;
    uint32_t v2, v5, v7, v10, v22, v23, v24, v40;
    struct s_143a2c400_32 *v3;
    struct s_141bfea10_3 *v6;
    uint64_t v9;
    uint8_t v11, v28, v29;
    void *v12, *v15, *v19, *v20, *v21, *v32, *v33, *v37, *v38, *v39, *v43, *v44, *v48, *v49, *v50;
    v256_t v13, v14, v16, v17, v18, v30, v31, v34, v35, v36, v41, v42, v45, v46, v47;
    uint8_t local_1119[5];
    uint8_t local_1114[156];
    uint8_t local_1078[128];
    uint128_t local_fe8;
    uint128_t local_fc8;
    uint8_t local_fb8[112];
    uint128_t local_f38;
    uint128_t local_f18;
    uint8_t local_f08[32];
    uint8_t local_ed8[328];
    uint8_t local_d88[408];
    uint8_t local_be8[744];
    uint8_t local_8f8[408];
    uint8_t local_750[898];
    uint8_t local_3c8[898];

    __chkstk();
    v1 = a1->f0x1ba0_32;
    if (v1 == 0) {
        sub_1420c64f0(((struct s_1400016d0_33 *)(a1->f0x828_64)));
        v2 = 0;
    } else {
        v3 = (struct s_143a2c400_32 *)a5;
        *(ptr_u *)&local_1114[12] = a3;
        *(uint8_t *)local_1119 = 0;
        *(uint32_u *)&local_1114[8] = v1 < 7 ? v1 : 7;
        v4 = v1 < 4 ? v1 : 4;
        *(uint32_u *)local_1114 = v4;
        ((struct class_1465ce930 *)((struct class_1465ce930 *)local_3c8))->ctor();
        *(uint16_u *)&local_3c8[896] = 0;
        ((struct class_14666da28 *)((struct class_14666da28 *)local_be8))->ctor();
        ((struct class_1465ce930 *)((struct class_1465ce930 *)local_750))->ctor();
        *(uint16_u *)&local_750[896] = 0;
        ((struct class_14666da28 *)((struct class_14666da28 *)local_1078))->ctor();
        if (v1 < 1) {
            *(uint32_u *)&local_1114[4] = 0;
            *(uint32_u *)&local_1119[1] = 0;
            v5 = (uint32_t)(uint64_t)v3;
        } else {
            *(uint32_u *)&local_1119[1] = 0;
            *(uint32_u *)&local_1114[4] = 0;
            *(ptr_u *)&local_1114[52] = ((char *)((void *)v3)) + 144;
            *(ptr_u *)&local_1114[92] = &local_fe8;
            *(ptr_u *)&local_1114[148] = ((char *)((void *)v3)) + 48;
            *(ptr_u *)&local_1114[44] = ((char *)((void *)v3)) + 176;
            *(ptr_u *)&local_1114[84] = &local_fc8;
            *(ptr_u *)&local_1114[140] = local_fb8;
            *(ptr_u *)&local_1114[132] = ((char *)((void *)v3)) + 192;
            *(ptr_u *)&local_1114[36] = ((char *)((void *)v3)) + 320;
            *(ptr_u *)&local_1114[76] = &local_f38;
            *(ptr_u *)&local_1114[28] = ((char *)((void *)v3)) + 352;
            *(ptr_u *)&local_1114[68] = &local_f18;
            *(ptr_u *)&local_1114[124] = local_f08;
            *(ptr_u *)&local_1114[116] = ((char *)((void *)v3)) + 368;
            *(ptr_u *)&local_1114[20] = ((char *)((void *)v3)) + 416;
            *(ptr_u *)&local_1114[60] = local_ed8;
            v6 = ((struct s_1403aa150_16 *)(*(ptr_u *)&local_1114[12]));
            v5 = *(uint32_u *)&local_1114[8];
            *(ptr_u *)&local_1114[108] = local_d88;
            *(ptr_u *)&local_1114[100] = ((char *)((void *)v3)) + 752;
            v7 = 0;
            v8 = v4;
            do {
                if ((uint8_t)sub_141bfea10(a1, a2, v7, v6) != 0) {
                    v9 = sub_141c1b400(a1, v7, local_1114, v5, ((uint64_t)(local_1119)), ((uint64_t)(a2)), ((uint64_t)(v6)), ((uint64_t)(a4)), ((uint64_t)(v3)), a6);
                    v10 = a4->f0x370_32;
                    v11 = a4->f0x380_8;
                    if ((v10 >> 10) & 1) {
                        sub_141a2de00(((struct s_141a2de00_0 *)(local_750)), a4);
                        *(uint16_u *)&local_750[896] = a4->f0x380_16;
                        v12 = *(ptr_u *)&local_1114[148];
                        v13 = *(v256_u *)v12;
                        v14 = *(v256_u *)(((char *)(v12)) + 32);
                        *(v256_u *)&local_1078[96] = *(v256_u *)(((char *)(v12)) + 48);
                        *(v256_u *)&local_1078[80] = v14;
                        *(v256_u *)&local_1078[48] = v13;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(local_fe8, *(uint128_u *)*(uint64_u *)&local_1114[52])) & 7) != 0) {
                            *(uint128_t *)*(uint64_u *)&local_1114[92] = *(uint128_t *)*(uint64_u *)&local_1114[52];
                        }
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(local_fc8, *(uint128_u *)*(uint64_u *)&local_1114[44])) & 7) != 0) {
                            *(uint128_t *)*(uint64_u *)&local_1114[84] = *(uint128_t *)*(uint64_u *)&local_1114[44];
                        }
                        v15 = *(ptr_u *)&local_1114[132];
                        v16 = *(v256_u *)v15;
                        v17 = *(v256_u *)(((char *)(v15)) + 32);
                        v18 = *(v256_u *)(((char *)(v15)) + 64);
                        v19 = *(ptr_u *)&local_1114[140];
                        *(v256_u *)(((char *)(v19)) + 80) = *(v256_u *)(((char *)(v15)) + 80);
                        *(v256_u *)(((char *)(v19)) + 64) = v18;
                        *(v256_u *)(((char *)(v19)) + 32) = v17;
                        *(v256_u *)v19 = v16;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(local_f38, *(uint128_u *)*(uint64_u *)&local_1114[36])) & 7) != 0) {
                            *(uint128_t *)*(uint64_u *)&local_1114[76] = *(uint128_t *)*(uint64_u *)&local_1114[36];
                        }
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(local_f18, *(uint128_u *)*(uint64_u *)&local_1114[28])) & 7) != 0) {
                            *(uint128_t *)*(uint64_u *)&local_1114[68] = *(uint128_t *)*(uint64_u *)&local_1114[28];
                        }
                        *(v256_u *)*(uint64_u *)&local_1114[124] = *(v256_u *)*(uint64_u *)&local_1114[116];
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)local_ed8, *(uint128_u *)*(uint64_u *)&local_1114[20])) & 7) != 0) {
                            *(uint128_t *)*(uint64_u *)&local_1114[60] = *(uint128_t *)*(uint64_u *)&local_1114[20];
                        }
                        v3 = (struct s_143a2c400_32 *)a5;
                        v20 = *(ptr_u *)&local_1114[108];
                        v21 = *(ptr_u *)&local_1114[100];
                        *(uint32_u *)&local_ed8[36] = v3->f0x1c4_32;
                        *(uint32_u *)&local_ed8[68] = v3->f0x1e4_32;
                        *(uint32_u *)&local_ed8[100] = v3->f0x204_32;
                        *(uint32_u *)&local_ed8[132] = v3->f0x224_32;
                        *(uint32_u *)&local_ed8[164] = v3->f0x244_32;
                        *(uint32_u *)&local_ed8[196] = v3->f0x264_32;
                        *(uint32_u *)&local_ed8[228] = v3->f0x284_32;
                        *(uint32_u *)&local_ed8[260] = v3->f0x2a4_32;
                        *(uint32_u *)&local_ed8[292] = v3->f0x2c4_32;
                        *(uint32_u *)&local_ed8[324] = v3->f0x2e4_32;
                        memcpy(v20, v21, 403);
                        v22 = v3->f0x484_32;
                        *(uint32_u *)&local_d88[404] = v22;
                        *(uint32_u *)&local_1114[4] = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                    }
                    sub_143a2d050(a1, a4, v3, ((struct s_141a2de00_0 *)(local_3c8)), ((uint64_t)(local_be8)));
                    sub_14206d940(a1, a2, v3);
                    if ((uint8_t)v9 != 0 && (a4->f0x371_8 & 4) == 0) {
                        a4->f0x380_8 = a4->f0x380_8 & 0xfd;
                        return 2;
                    }
                    v23 = *(uint32_u *)&local_1119[1];
                    *(uint32_u *)&local_1119[1] = ((uint64_t)v23 & 0xffffffffffffff00) | ((uint8_t)v23 | ((uint8_t)((v10 & 2) >> 1) | ((v11 & 2) >> 1)));
                    if ((uint8_t)sub_144e2c670(0x320cd115) == 0) {
                        v6 = ((struct s_1403aa150_16 *)(*(ptr_u *)&local_1114[12]));
                        v5 = *(uint32_u *)&local_1114[8];
                        v3 = (struct s_143a2c400_32 *)a5;
                        goto continue_b24;
                    }
                    v3 = (struct s_143a2c400_32 *)a5;
                    v6 = ((struct s_1403aa150_16 *)(*(ptr_u *)&local_1114[12]));
                    v24 = *(uint32_u *)&local_1114[8];
                    if ((a1->f0x1d60_8 & 2) != 0) {
                        v5 = v24;
                        goto continue_b24;
                    }
                    if ((uint8_t)sub_143a2d320(a1, v7, local_1114, v24, ((uint64_t)(local_1119)), ((uint64_t)(a2)), ((uint64_t)(v6)), ((uint64_t)(a4)), ((uint64_t)(v3)), ((uint64_t)(local_3c8)), ((uint64_t)(local_be8)), a6) == 0) {
                        v5 = v24;
                        goto continue_b24;
                    }
                    a4->f0x380_8 = a4->f0x380_8 & 0xfd;
                    return 2;
                }
                v25 = v8 + 1;
                *(uint32_u *)local_1114 = v25 >= (int32_t)v5 ? v5 : (uint32_t)v25;
            continue_b24:
                v26 = *(uint32_u *)local_1114;
                v27 = v7 + 1;
                v7 = v27;
                v8 = v26;
            } while ((int32_t)v7 < v8);
        }
        if ((int16_t)a1->f0x838_16 < 0) {
            sub_14433de90(((struct s_1400016d0_33 *)(a1->f0x828_64)));
            v28 = *(uint8_t *)local_1119;
        } else {
            v29 = *(uint8_t *)local_1119;
            v28 = v29;
            if (v29 == 0) {
                sub_1420c64f0(((struct s_1400016d0_33 *)(a1->f0x828_64)));
            }
        }
        if ((v28 & 1) != 0) {
            a1->f0x1d4c_8 = v28;
            return (uint32_t)v28;
        }
        if (__builtin_expect(!!((*(uint8_t *)&local_1114[4] & 1) != 0), 1)) {
            sub_141a2de00(a4, ((struct s_141a2de00_0 *)(local_750)));
            a4->f0x380_16 = *(uint16_u *)&local_750[896] & 0xfffd;
            v30 = *(v256_u *)&local_1078[48];
            v31 = *(v256_u *)&local_1078[80];
            *(v256_u *)(((char *)((void *)v3)) + 96) = *(v256_u *)&local_1078[96];
            *(v256_u *)(((char *)((void *)v3)) + 80) = v31;
            *(v256_u *)(((char *)((void *)v3)) + 48) = v30;
            v32 = ((char *)((void *)v3)) + 144;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v32, local_fe8)) & 7) != 0) {
                *(uint128_t *)v32 = local_fe8;
            }
            v33 = ((char *)((void *)v3)) + 176;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v33, local_fc8)) & 7) != 0) {
                *(uint128_t *)v33 = local_fc8;
            }
            v34 = *(v256_u *)local_fb8;
            v35 = *(v256_u *)&local_fb8[32];
            v36 = *(v256_u *)&local_fb8[64];
            *(v256_u *)(((char *)((void *)v3)) + 272) = *(v256_u *)&local_fb8[80];
            *(v256_u *)(((char *)((void *)v3)) + 256) = v36;
            *(v256_u *)(((char *)((void *)v3)) + 224) = v35;
            *(v256_u *)(((char *)((void *)v3)) + 192) = v34;
            v37 = ((char *)((void *)v3)) + 320;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v37, local_f38)) & 7) != 0) {
                *(uint128_t *)v37 = local_f38;
            }
            v38 = ((char *)((void *)v3)) + 352;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v38, local_f18)) & 7) != 0) {
                *(uint128_t *)v38 = local_f18;
            }
            *(v256_u *)(((char *)((void *)v3)) + 368) = *(v256_u *)local_f08;
            v39 = ((char *)((void *)v3)) + 416;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v39, *(uint128_u *)local_ed8)) & 7) != 0) {
                *(uint128_t *)v39 = *(uint128_t *)local_ed8;
            }
            v3->f0x1c4_32 = *(uint32_u *)&local_ed8[36];
            v3->f0x1e4_32 = *(uint32_u *)&local_ed8[68];
            v3->f0x204_32 = *(uint32_u *)&local_ed8[100];
            v3->f0x224_32 = *(uint32_u *)&local_ed8[132];
            v3->f0x244_32 = *(uint32_u *)&local_ed8[164];
            v3->f0x264_32 = *(uint32_u *)&local_ed8[196];
            v3->f0x284_32 = *(uint32_u *)&local_ed8[228];
            v3->f0x2a4_32 = *(uint32_u *)&local_ed8[260];
            v3->f0x2c4_32 = *(uint32_u *)&local_ed8[292];
            v3->f0x2e4_32 = *(uint32_u *)&local_ed8[324];
            memcpy(((char *)((void *)v3)) + 752, local_d88, 403);
            v3->f0x484_32 = *(uint32_u *)&local_d88[404];
            return 2;
        }
        sub_141a2de00(a4, ((struct s_141a2de00_0 *)(local_3c8)));
        v40 = *(uint16_u *)&local_3c8[896];
        a4->f0x380_16 = (v40 & 0xfffffffd) + ((uint64_t)((uint32_t)(((uint8_t)(a4->f0x370_32 | v40) >> 1) | *(uint8_t *)&local_1119[1]) & 1) << 1);
        v41 = *(v256_u *)&local_be8[48];
        v42 = *(v256_u *)&local_be8[80];
        *(v256_u *)(((char *)((void *)v3)) + 96) = *(v256_u *)&local_be8[96];
        *(v256_u *)(((char *)((void *)v3)) + 80) = v42;
        *(v256_u *)(((char *)((void *)v3)) + 48) = v41;
        v43 = ((char *)((void *)v3)) + 144;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v43, *(uint128_u *)&local_be8[144])) & 7) != 0) {
            *(uint128_t *)v43 = *(uint128_t *)&local_be8[144];
        }
        v44 = ((char *)((void *)v3)) + 176;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v44, *(uint128_u *)&local_be8[176])) & 7) != 0) {
            *(uint128_t *)v44 = *(uint128_t *)&local_be8[176];
        }
        v45 = *(v256_u *)&local_be8[192];
        v46 = *(v256_u *)&local_be8[224];
        v47 = *(v256_u *)&local_be8[256];
        *(v256_u *)(((char *)((void *)v3)) + 272) = *(v256_u *)&local_be8[272];
        *(v256_u *)(((char *)((void *)v3)) + 256) = v47;
        *(v256_u *)(((char *)((void *)v3)) + 224) = v46;
        *(v256_u *)(((char *)((void *)v3)) + 192) = v45;
        v48 = ((char *)((void *)v3)) + 320;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v48, *(uint128_u *)&local_be8[320])) & 7) != 0) {
            *(uint128_t *)v48 = *(uint128_t *)&local_be8[320];
        }
        v49 = ((char *)((void *)v3)) + 352;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v49, *(uint128_u *)&local_be8[352])) & 7) != 0) {
            *(uint128_t *)v49 = *(uint128_t *)&local_be8[352];
        }
        *(v256_u *)(((char *)((void *)v3)) + 368) = *(v256_u *)&local_be8[368];
        v50 = ((char *)((void *)v3)) + 416;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v50, *(uint128_u *)&local_be8[416])) & 7) != 0) {
            *(uint128_t *)v50 = *(uint128_t *)&local_be8[416];
        }
        v3->f0x1c4_32 = *(uint32_u *)&local_be8[452];
        v3->f0x1e4_32 = *(uint32_u *)&local_be8[484];
        v3->f0x204_32 = *(uint32_u *)&local_be8[516];
        v3->f0x224_32 = *(uint32_u *)&local_be8[548];
        v3->f0x244_32 = *(uint32_u *)&local_be8[580];
        v3->f0x264_32 = *(uint32_u *)&local_be8[612];
        v3->f0x284_32 = *(uint32_u *)&local_be8[644];
        v3->f0x2a4_32 = *(uint32_u *)&local_be8[676];
        v3->f0x2c4_32 = *(uint32_u *)&local_be8[708];
        v3->f0x2e4_32 = *(uint32_u *)&local_be8[740];
        memcpy(((char *)((void *)v3)) + 752, local_8f8, 403);
        v3->f0x484_32 = *(uint32_u *)&local_8f8[404];
        a1->f0x1d4c_8 = v28;
        v2 = v28;
    }
    return v2;
}

void sub_143a2d050(struct class_146522430 *a1, struct s_143a2d050_1 *a2, struct s_143a2d050_2 *a3, struct s_143a2d050_3 *a4, uint64_t a5)
{
    struct s_143a2d050_32 *v1;
    uint8_t v2;
    v256_t v3, v4, v9, v10, v11;
    void *v5, *v6, *v7, *v8, *v12, *v13, *v14, *v15, *v16, *v17;

    v1 = (struct s_143a2d050_32 *)a5;
    if (__builtin_expect(!!((a3->f0x480_8 & 0x40) != 0 || (a3->f0x482_8 & 1) != 0), 0)) {
        a2->f0x380_8 = a2->f0x380_8 & 0xfe;
    }
    if (__builtin_expect(!!(a1->f0x828_64 == 0 || (a3->f0x480_8 & 0x40) == 0), 1)) {
        return;
    }
    if ((a1->f0x839_8 & 2) != 0) {
        return;
    }
    v2 = a3->f0x481_8;
    if (((((v2 & 2) == 0) | v2) & 1) != 0) {
        return;
    }
    a2->f0x380_8 = a2->f0x380_8 | 0x80;
    sub_141a2de00(a4, a2);
    a4->f0x380_16 = a2->f0x380_16;
    v3 = *(v256_u *)(((char *)((void *)a3)) + 48);
    v4 = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)(((char *)((void *)v1)) + 96) = *(v256_u *)(((char *)((void *)a3)) + 96);
    *(v256_u *)(((char *)((void *)v1)) + 80) = v4;
    *(v256_u *)(((char *)((void *)v1)) + 48) = v3;
    v5 = ((char *)((void *)v1)) + 144;
    v6 = ((char *)((void *)a3)) + 144;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v5, *(uint128_u *)v6)) & 7) != 0) {
        *(uint128_t *)v5 = *(uint128_t *)v6;
    }
    v7 = ((char *)((void *)v1)) + 176;
    v8 = ((char *)((void *)a3)) + 176;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v7, *(uint128_u *)v8)) & 7) != 0) {
        *(uint128_t *)v7 = *(uint128_t *)v8;
    }
    v9 = *(v256_u *)(((char *)((void *)a3)) + 192);
    v10 = *(v256_u *)(((char *)((void *)a3)) + 224);
    v11 = *(v256_u *)(((char *)((void *)a3)) + 256);
    *(v256_u *)(((char *)((void *)v1)) + 272) = *(v256_u *)(((char *)((void *)a3)) + 272);
    *(v256_u *)(((char *)((void *)v1)) + 256) = v11;
    *(v256_u *)(((char *)((void *)v1)) + 224) = v10;
    *(v256_u *)(((char *)((void *)v1)) + 192) = v9;
    v12 = ((char *)((void *)v1)) + 320;
    v13 = ((char *)((void *)a3)) + 320;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v12, *(uint128_u *)v13)) & 7) != 0) {
        *(uint128_t *)v12 = *(uint128_t *)v13;
    }
    v14 = ((char *)((void *)v1)) + 352;
    v15 = ((char *)((void *)a3)) + 352;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v14, *(uint128_u *)v15)) & 7) != 0) {
        *(uint128_t *)v14 = *(uint128_t *)v15;
    }
    *(v256_u *)(((char *)((void *)v1)) + 368) = *(v256_u *)(((char *)((void *)a3)) + 368);
    v16 = ((char *)((void *)v1)) + 416;
    v17 = ((char *)((void *)a3)) + 416;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v16, *(uint128_u *)v17)) & 7) != 0) {
        *(uint128_t *)v16 = *(uint128_t *)v17;
    }
    v1->f0x1c4_32 = a3->f0x1c4_32;
    v1->f0x1e4_32 = a3->f0x1e4_32;
    v1->f0x204_32 = a3->f0x204_32;
    v1->f0x224_32 = a3->f0x224_32;
    v1->f0x244_32 = a3->f0x244_32;
    v1->f0x264_32 = a3->f0x264_32;
    v1->f0x284_32 = a3->f0x284_32;
    v1->f0x2a4_32 = a3->f0x2a4_32;
    v1->f0x2c4_32 = a3->f0x2c4_32;
    v1->f0x2e4_32 = a3->f0x2e4_32;
    memcpy(((char *)((void *)v1)) + 752, ((char *)((void *)a3)) + 752, 403);
    v1->f0x484_32 = a3->f0x484_32;
    return;
}

int32_t sub_143a2d320(struct class_146522430 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    struct s_143a2d050_3 *v1;
    uint64_t v2, v5, v6, v7, v25, v26, v29;
    struct s_143a2d050_1 *v3;
    struct s_143a2d050_2 *v4;
    void *v8, *v9, *v11, *v24;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v27, v28;
    uint32_t v30;

    v1 = (struct s_143a2d050_3 *)a10;
    v2 = a11;
    v3 = (struct s_143a2d050_1 *)a8;
    v4 = (struct s_143a2d050_2 *)a9;
    v5 = a5;
    v6 = a7;
    v7 = a12;
    v8 = (void *)a6;
    v9 = ((char *)((void *)a1)) + (uint64_t)a2 * 80;
    v10 = *(uint128_t *)(((char *)(v9)) + 3296);
    v11 = ((char *)(v9)) + 3264;
    v12 = *(uint128_t *)v11;
    v13 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), 0x3f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v14 = *(uint128_t *)(((char *)(v8)) + 48);
    v15 = v_fadd32x4(v_fsub32x4(v12, v14), v13);
    v16 = v_fsub32x4(v12, v_fadd32x4(v14, v13));
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = (uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v13);
    v24 = ((char *)(v9)) + 3248;
    *(uint128_t *)v24 = v_fadd32x4(v23, *(uint128_u *)v24);
    *(uint128_t *)v11 = v_fadd32x4(v23, v12);
    v25 = sub_141c1b400(a1, a2, a3, a4, v5, ((uint64_t)(v8)), v6, ((uint64_t)(v3)), ((uint64_t)(v4)), v7);
    ((void (*)(FD_ANYARGS))sub_143a2d050)(a1, v3, v4, v1, v2,   &v26);
    if ((uint8_t)v25 == 0) {
        v27 = v_fadd32x4(v23, v23);
        v28 = v_fsub32x4(*(uint128_t *)v11, v27);
        *(uint128_t *)v24 = v_fsub32x4(*(uint128_t *)v24, v27);
        *(uint128_t *)v11 = v28;
        v29 = sub_141c1b400(a1, a2, a3, a4, v5, ((uint64_t)(v8)), v6, ((uint64_t)(v3)), ((uint64_t)(v4)), v7);
        sub_143a2d050(a1, v3, v4, v1, v2);
        v30 = v29;
    } else {
        v30 = (v26 & 0xffffffffffffff00) | 1;
    }
    return v30;
}

void sub_143a2d560(struct s_141c22080_1 *a1, uint64_t a2, struct s_143a2d560_2 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143a2d560_32 *v3;
    void *v6;

    if ((uint8_t)sub_141c22070(a3->f0x1c4_32, a1) == 0) {
        return;
    }
    v1 = a3->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                if (*(uint8_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 48) == 2) {
                    return;
                }
            }
        }
    }
    return;
}

int8_t sub_143a2d610(struct s_143a27fc0_0 *a1, struct s_143a2d610_1 *a2, struct s_143a2d610_2 *a3)
{
    struct s_1450718c0_0 *v1;
    uint128_t v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v33, v35, v43, v44, v45, v46, v47;
    struct s_143a2d610_32 *v5;
    uint32_t v6, v38, v41, v42;
    float v14, v31, v32, v34, v36, v37;
    uint64_t v39;
    struct s_143a2d610_33 *v40;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1450718c0_0 *)sub_143a27fc0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_88);
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 48), local_88);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 1e-6f) {
        return 0;
    }
    v5 = (struct s_143a2d610_32 *)sub_1450718b0(v1, 1);
    if (v5 == NULL) {
        return 0;
    }
    sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, local_a8, v5->f0x2b58_16, v5->f0x2b5a_8);
    v6 = *(uint32_u *)&g_14a9b3f50;
    v7 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_a8))))), v6) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, local_b8, v5->f0x2b54_16, v5->f0x2b56_8);
    v8 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_b8))))), v6);
    v9 = v_shuffle32x4(v_shuffle32x4(v8, v7, 0, 4, 1, 5), v8, 0, 1, -1, 4);
    v10 = atan2f((uint128_t)a2->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x14_32);
    v11 = v_fmul32x4(v9, v9);
    v12 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
        v14 = 0.0f;
    } else {
        v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v9, 0x3f800000);
        v19 = (uint64_t)v9;
        v20 = v_fmul32x4(v_shuffle64x2(v19, v19, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
        v21 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_shuffle32x4(v18, v18, 1, 2, 4, 7)));
        v22 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v24 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23);
        v25 = rsqrtps(v24);
        v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
        v27 = v_fmul32x4(v22, v22);
        v28 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v29 = v_select32x4(v22, v_fmuladd32x4(v_fneg32x4(v28), v26, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v28, v26));
        v14 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v21, v21, 1, 3), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)));
    }
    ((void (*)(FD_ANYARGS))sub_140be3690)(  &v30);
    v31 = as_f32((uint32_t)v30) - v14;
    v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v33 = fmodf(v32 + v31, 6.2831855f);
    v34 = as_f32((uint32_t)v33) - v32;
    v35 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32));
    v36 = as_f32((uint32_t)v35) - as_f32((uint32_t)v10);
    v37 = as_f32((uint32_t)(v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v36), insert128(v35, as_u32(v36), 0, 32), insert128(v35, as_u32(v36 + 6.2831855f), 0, 32)), insert128(v35, as_u32(v36 + -6.2831855f), 0, 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (v37 > 1.5707964f) {
        return 0;
    }
    if (!(v37 > 0.34906584f)) {
        return 1;
    }
    v38 = a3->f0x328_32;
    v39 = (uint64_t)v38 & 0x1ffff;
    if (v39 == 0x1ffff) {
        *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    } else {
        v40 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
        if (v40 == NULL) {
            *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        } else {
            v41 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
            if (((v41 >> 17) & 0x3ff) != v38 >> 22) {
                *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            } else {
                v42 = v40->f0x30_32;
                if ((v41 & v42) != v42) {
                    *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                } else if (v40->f0x0_64 == 0) {
                    *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                } else {
                    *(uint128_t *)local_a8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                    sub_141b40fc0(v38, a3->f0x330_64, ((struct s_140005a50_0 *)(local_b8)), local_a8);
                }
            }
        }
    }
    v43 = *(uint128_t *)local_b8;
    v44 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
    v45 = (uint32_t)as_u128(atan2f(v43, v_shuffle32x4(v44, v44, 1, 1, 7, 7)));
    v46 = v_fsub32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v35, v10, 0, 4, 2, 3));
    v47 = v_select32x4(v_fcmp_ole32x4(v46, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v46, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v46, v_fadd32x4(v46, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v46, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (as_f32((uint32_t)v47) > as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 7, 7))) {
        return 0;
    }
    return 1;
}

void sub_143a2db00(struct s_143a2db00_0 *a1, uint128_t a2)
{
    a1->f0x2c4_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)a2))), 0, 32));
    return;
}

void sub_143a2db30(struct s_143a2db30_0 *a1, struct s_143a2db30_1 *a2, struct s_143a2db30_2 *a3)
{
    struct s_141c22080_1 *v1;
    uint128_t v2, v4, v5, v6, v8, v9, v11, v12;
    uint32_t v3, v7;
    void *v10;
    uint32_t local_60;
    uint32_t local_5c;

    if ((uint8_t)sub_141c22070(a3->f0x1c4_32, ((struct s_1400016d0_33 *)(a1->f0x828_64))) == 0) {
        return;
    }
    v1 = (struct s_141c22080_1 *)a1->f0x828_64;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v3 = a2->f0x34_32;
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 896);
    v5 = *(uint128_t *)(((char *)((void *)a3)) + 960);
    v6 = v_fmuladd32x4(u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)(v1 == NULL ? (uint64_t)a2 + 16 : (uint64_t)v1 + 80), v2);
    local_5c = 0;
    local_60 = 0;
    if (__builtin_expect(!!((uint8_t)sub_143a2e0f0(v2, v3, v6, v_shuffle32x4(v6, v6, 1, 1, 3, 3), (uint32_t)v4, (uint32_t)(v4 >> 32), (uint32_t)v5, (uint32_t)(v5 >> 32), ((uint64_t)(&local_5c)), ((uint64_t)(&local_60))) == 0), 0)) {
        return;
    }
    v7 = local_5c;
    v8 = a3->f0x38_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = ((char *)((void *)a3)) + 48;
    v11 = *(uint128_t *)v10;
    v12 = v_shuffle32x4(v_shuffle32x4(v9, v_shuffle32x4((uint128_t)v7, (uint128_t)local_60, 0, 4, 2, 3), 4, 5, 2, 3), (uint128_t)v7, 0, 1, 2, 4);
    if ((uint8_t)sub_143a2e0f0(v7, as_f32((uint32_t)v9) + 10.0f, v7, insert128(v9, as_u32(as_f32((uint32_t)v9) + -10.0f), 0, 32), (uint32_t)v4, (uint32_t)(v4 >> 64), (uint32_t)v5, (uint32_t)(v5 >> 64), ((uint64_t)(&local_5c)), ((uint64_t)(&local_60))) != 0) {
        v12 = v_shuffle32x4(v12, (uint128_t)local_60, 0, 1, 4, 3);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xbf000000bf000000, 0xbf000000bf000000)), v11) & v_fcmp_ole32x4(v11, v_fadd32x4(v12, u128(0x3f0000003f000000, 0x3f0000003f000000)))) & 7) == 0) {
        *(uint128_t *)v10 = v12;
    }
    return;
}

void sub_143a2dce0(void *a1, void *a2, struct s_143a2dce0_2 *a3)
{
    uint128_t v1, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_143a2dce0_32 *v4;
    float v31;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a2;
    v2 = a3->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        local_98 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    } else {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            local_98 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
                local_98 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    local_98 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                } else if (v4->f0x0_64 == 0) {
                    local_98 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                } else {
                    local_88 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                    sub_141b40fc0(v2, a3->f0x330_64, ((struct s_140005a50_0 *)(&local_98)), &local_88);
                }
            }
        }
    }
    v7 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v8 = v_shuffle32x4(local_98 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 6, 3);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = v_fmul32x4(v1, v1);
    v15 = v_fmul32x4(v13, v13);
    v16 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = rsqrtps(v17);
    v19 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7))));
    v20 = v_fmul32x4(v13, v1);
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_shuffle32x4(v21, v21, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v24 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23);
    v25 = rsqrtps(v24);
    v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
    v27 = v_fmul32x4(v22, v22);
    v28 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v29 = v_select32x4(v22, v_fmuladd32x4(v_fneg32x4(v28), v26, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v28, v26));
    v30 = v_select32x4(v_shuffle64x2(v19, v19, 1, 3), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < -1.3f), 0, 32), 0xbfa66666, insert128(0x3fa66666, as_u32(f32_min_x86(1.3f, as_f32((uint32_t)v30))), 0, 32)));
    v32 = (uint128_t)as_u32(v31 * 0.63661975f);
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v35 = v_ftosi_rtz32x4(v_fadd32x4(v33, v34));
    v36 = v_sitof32x4(v35);
    v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0)));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = v35 & u128(0x100000001, 0x100000001);
    v41 = v_fmuladd32x4(v_fmul32x4(v37, v38), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
    v42 = v_select32x4(v_eq32x4(v40, 0), v41, v39);
    v43 = v_select32x4(v_sub32x4(0, v40), v41, v39);
    v44 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v35, v_eq32x4(v34, v34)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), v13);
    v45 = v_fmul32x4(v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), v13);
    v46 = v_shuffle32x4(v44, v44, 1, 0, 7, 7);
    v47 = v_fadd32x4(v45, v46);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v46, v45), v47, 0, 4, 1, 5), v_shuffle32x4(v13, v47, 2, 1, 5, 7), 2, 1, 4, 6);
    return;
}

int8_t sub_143a2e0f0(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (void *)a10;
    v2 = (void *)a9;
    v3 = as_f32(a6);
    v4 = as_f32(a5);
    v5 = a4 - a2;
    v6 = a1 - a3;
    v7 = v4 - as_f32(a7);
    v8 = as_f32(a8) - v3;
    v9 = f32_fma(v6, v8, -(v5 * v7));
    if (v9 != 0.0f) {
        v10 = f32_fma(v6, a2, v5 * a1);
        v11 = f32_fma(v7, v3, v4 * v8);
        v12 = 1.0f / v9;
        *(float_u *)v2 = f32_fma(v11, v6, -(v10 * v7)) * v12;
        *(float_u *)v1 = f32_fma(v8, v10, -(v5 * v11)) * v12;
    }
    return v9 != 0.0f;
}

int8_t sub_143a2e1d0(struct class_146522430 *a1, void *a2, void *a3, struct s_143a2e1d0_3 *a4, uint64_t a5)
{
    void *v1, *v5;
    uint128_t v2, v3, v4, v6, v7, v13, v14, v15, v16, v17;
    uint64_t v8, v18;
    float v9, v10;
    struct s_143a2e1d0_32 *v11;
    struct s_143a2e1d0_33 *v12;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[48];

    v1 = ((char *)(a2)) + 48;
    local_108 = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 48), *(uint128_u *)v1);
    sub_14590ac00(&local_118, &local_108);
    sub_141083330(&local_98, ((struct s_1400016d0_33 *)(a1->f0x828_64)), 1);
    v2 = local_98;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.0f)) {
        v2 = *(uint128_t *)(((char *)(a2)) + 16);
    }
    v5 = (void *)a5;
    v6 = v_shuffle32x4(v_fmul32x4(v2, local_118), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((a1->f0x838_8 & 2) == 0) {
        v8 = 776;
    } else if ((a4->f0xa9_8 & 4) == 0) {
        v8 = 788;
    } else {
        v8 = 776;
    }
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v10 = *(float_u *)(a1->f0x1d30_64 + v8);
    *(uint8_t *)v5 = 0;
    if (v9 >= v10) {
        return 1;
    }
    if (v9 > -0.85f) {
        return 0;
    }
    v11 = (struct s_143a2e1d0_32 *)a1->f0x828_64;
    if (v11 != NULL) {
        v12 = (struct s_143a2e1d0_33 *)sub_144e63d10(v11->f0x9c_32);
        if (v12 != NULL && (v12->f0x234_8 & 0x40) != 0) goto L_143a2e386;
    }
    if (!(1.75f >= a4->f0x74_f32)) {
        return 0;
    }
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[32] = 0xffffffff00000000;
    *(uint16_u *)&local_88[40] = 0xffff;
    local_a8 = v_fadd32x4(*(uint128_t *)v1, u128(0x40800000, 0x0));
    local_b8 = *(uint128_t *)v1;
    if ((uint32_t)sub_141c1fff0(a1, ((uint64_t)(&local_b8)), ((uint64_t)(&local_a8)), 0.2f, ((uint64_t)(local_88)), 1, 0, 0) == 0) {
        return 0;
    }
L_143a2e386:
    v13 = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 64), *(uint128_u *)(((char *)(a2)) + 16));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[32] = 0xffffffff00000000;
    *(uint16_u *)&local_88[40] = 0xffff;
    v17 = v_fadd32x4(v_fcmp_olt32x4(0, v16) & v_fmul32x4(rsqrtps(v16), v13), *(uint128_u *)v1);
    local_c8 = v17;
    local_d8 = *(uint128_t *)v1;
    if ((uint32_t)sub_141c1fff0(a1, ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), 0.2f, ((uint64_t)(local_88)), 1, 0, 0) == 0) {
        local_f8 = v17;
        local_e8 = v_fadd32x4(v17, u128(0x40800000, 0x0));
        v18 = sub_141c1fff0(a1, ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)), 0.1f, ((uint64_t)(local_88)), 1, 0, 0);
        if ((uint32_t)v18 == 0) {
            *(uint8_t *)v5 = 1;
            return 1;
        }
    }
    return 0;
}

float sub_143a2e4b0(struct class_146522430 *a1, struct s_143a2e4b0_1 *a2)
{
    struct s_143a2e4b0_32 *v1;
    uint64_t v2, v8;
    uint32_t v3, v15;
    struct s_143a2e4b0_33 *v4;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v7;
    bool v9;
    float v10, v11, v12, v13, v14;
    uint128_t local_38;

    v1 = (struct s_143a2e4b0_32 *)a1->f0x828_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_14590c7e0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, a2->f0x1c4_32);
        v3 = *(uint32_u *)(a1->f0x828_64 + 156);
        v4 = (struct s_143a2e4b0_33 *)sub_144da10f0(v3);
        v5 = (struct s_144e40a00_0 *)sub_1450bb780(v3);
        if (((v4 == NULL) | (v5 == NULL)) == 0) {
            if (sub_144f3ea40(((struct class_146628a10 *)(v4->f0x668_64)), 437) != 0) {
                sub_144e40a00(v5, &local_38);
                v6 = local_38;
                v7 = v_fmul32x4(v6, v6);
                v8 = (uint32_t)(1.25f >= a2->f0x1e4_f32) << 3;
                v9 = (uint32_t)v2 != 1;
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
                v11 = as_f32(rsqrtss(as_u32(v10)));
                v12 = *(float_u *)&g_149aa3320;
                v13 = (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)) - v12) / (*(float_u *)&g_149aa3324 - v12);
                v14 = *(float_u *)(g_149aa3130 + (v9 ? v8 + 328 : 344));
                return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13))), *(float_u *)(g_149aa3130 + (v9 ? v8 + 332 : 348)) - v14, v14);
            }
        }
        v15 = *(uint32_u *)(g_149aa3270 + ((uint64_t)((uint32_t)v2 == 1) << 2));
    } else {
        v15 = *(uint32_u *)g_149aa3270;
    }
    return as_f32(v15);
}

float sub_143a2e650(struct s_143a2e650_0 *a1, struct s_143a2e650_1 *a2, uint128_t a3)
{
    float v1;
    uint64_t v2, v3;

    if (a2 != NULL) {
        v1 = a2->f0x90_f32;
        if (v1 > 0.0f) {
            return v1;
        }
    }
    v2 = a1->f0x1d30_64 + 536;
    v3 = sub_141c22070(a3, ((struct s_1400016d0_33 *)(a1->f0x828_64)));
    return sub_143a2e6b0(((struct s_1400016d0_33 *)(a1->f0x828_64)), (uint32_t)v3, v2);
}

float sub_143a2e6b0(struct s_143a2e6b0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v4;
    struct s_143a2e6b0_32 *v2;
    uint64_t v3;
    struct s_143a2e6b0_33 *v5;
    struct s_143a2e6b0_34 *v6;
    struct s_143a2e6b0_35 *v7;
    uint8_t local_28[8];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143a2e6b0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 20;
        } else {
            sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_28)), ((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v2->f0x1318_32);
            v4 = (uint32_t)sub_1415b8ee0(*(uint32_u *)&local_28[4], (uint8_t)a2);
            v5 = (struct s_143a2e6b0_33 *)sub_144da10f0(a1->f0x9c_32);
            if (v5 != NULL) {
                v6 = (struct s_143a2e6b0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x668_64)), 61);
                if (v6 != NULL) {
                    v7 = (struct s_143a2e6b0_35 *)v6->f0x498_64;
                    v4 = (uint32_t)sub_1415b8ee0(v7->f0x124_32, v7->f0x40_32 - 1 < 2);
                }
            }
            v3 = v4 != 1 ? ((uint64_t)(v4 == 3) << 2) + 20 : 16;
        }
        v1 = *(uint32_u *)(a3 + v3);
    }
    return as_f32(v1);
}

int8_t sub_143a2e790(struct s_143a2e790_0 *a1, void *a2, struct s_143a2e790_2 *a3)
{
    void *v1, *v2;
    uint128_t v3, v14, v15, v16, v17, v18, v19, v20, v21, v27, v28, v29, v30, v31, v32, v33, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68;
    float v4, v5, v22, v34, v52, v53;
    struct s_143a2e790_32 *v6, *v23, *v69;
    uint64_t v7, v9, v10, v73;
    uint32_t v8, v12, v13, v26, v72, v75, v76, v77;
    struct s_143a2e790_33 *v11;
    struct s_143a2e790_37 *v24;
    struct s_143a2e790_38 *v25;
    struct s_143a2e790_34 *v70;
    struct s_143a2e790_35 *v71;
    struct s_143a2e790_36 *v74;
    uint8_t local_159;
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = ((char *)(a2)) + 48;
    local_d8 = *(uint128_t *)v1;
    sub_141b702c0(((struct s_140014c20_0 *)(local_128)), ((struct s_1400016d0_33 *)(a1->f0x828_64)), &local_d8);
    v2 = ((char *)((void *)a3)) + 48;
    v3 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)v1);
    local_159 = 0;
    sub_143a2ef50(a1, local_138, a3, local_128, ((uint64_t)(&local_159)));
    if (__builtin_expect(!!(local_159 != 0), 0)) {
        return 0;
    }
    v4 = *(float_u *)&local_138[8];
    v5 = a3->f0x38_f32;
    if ((uint8_t)sub_1440e3a50(((struct s_1400016d0_33 *)(a1->f0x828_64)), v4) == 0) {
        return 0;
    }
    v6 = (struct s_143a2e790_32 *)a1->f0x828_64;
    v7 = sub_14590c7e0(((struct class_1463e5de0 *)(v6->f0x20_64)), v6->f0x9c_32, v5 - v4);
    if ((uint32_t)v7 != 1) {
        v8 = a3->f0x328_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) {
            local_148 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            v10 = local_148;
        } else {
            v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                local_148 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            } else {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                if (((v12 >> 17) & 0x3ff) != v8 >> 22) {
                    local_148 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                } else {
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) != v13) {
                        local_148 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                    } else if (v11->f0x0_64 == 0) {
                        local_148 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                    } else {
                        *(uint128_t *)local_118 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                        sub_141b40fc0(v8, a3->f0x330_64, ((struct s_140005a50_0 *)(&local_148)), local_118);
                        v7 = (uint32_t)v7;
                    }
                }
            }
            v10 = local_148;
        }
    } else {
        v10 = (uint64_t)v3 ^ 0x8000000080000000;
    }
    v14 = *(uint128_t *)v2;
    v15 = v_shuffle32x4(v_fmul32x4((uint128_t)v10, (uint128_t)v10), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_fmul32x4((uint128_t)v10, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a)), v_fadd32x4(v14, u128(0x3e99999a, 0x0)));
    if (__builtin_expect(!!((uint32_t)v7 != 1), 0)) {
        if ((uint32_t)v7 == 4) {
            v20 = v_fmul32x4(v3, v3);
            v21 = v_shuffle64x2(v3, v3, 1, 2);
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            if ((4.0f > v22 && as_f32((uint32_t)v21) > 0.0f) || (1.9599999f > v22 && 0.0f >= as_f32((uint32_t)v21))) {
                v23 = (struct s_143a2e790_32 *)a1->f0x828_64;
                if (v23 != NULL) {
                    v24 = (struct s_143a2e790_37 *)sub_144da10f0(v23->f0x9c_32);
                    if (v24 != NULL) {
                        v25 = (struct s_143a2e790_38 *)sub_144f3ea40(((struct class_146628a10 *)(v24->f0x668_64)), 437);
                        if (v25 != NULL) {
                            v26 = v25->f0x660_32;
                            if (v26 != 3) {
                                if (0.0f > v22 || v26 - 5 > 1 || !(as_f32((uint32_t)v21) > 0.0f)) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        v27 = (uint64_t)v_fsub32x4(v19, v14);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31);
        v33 = v_fmul32x4(v32, v27);
        v34 = as_f32((uint32_t)as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v27), v32, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v33, v33, 1, 1, 3, 3))));
        v35 = (uint128_t)as_u32(v34 * 0.63661975f);
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = v_ftosi_rtz32x4(v_fadd32x4(v36, (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v38 = v_sitof32x4(v37);
        v39 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v38, v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0)));
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
        v42 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v43 = v37 & u128(0x100000001, 0x100000001);
        v44 = v_select32x4(v_eq32x4(v43, 0), v41, v42);
        v45 = v_select32x4(v_sub32x4(0, v43), v41, v42);
        v46 = v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0);
        v47 = v_select32x4(v46, v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
        v48 = v_eq32x4(v46, v46);
        v49 = v_select32x4(v_eq32x4(v_sub32x4(v37, v48) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
        v50 = v_fmuladd32x4(v_fneg32x4(v47), 0x3f800000, v_fmul32x4(v49, 0x3f80000000000000));
        v51 = v_fmul32x4(v33, v_fsub32x4(*(uint128_t *)local_128, v19));
        v52 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))), 0.0f);
        v53 = f32_min_x86(1.0f, v52 + v52);
        v54 = (uint128_t)as_u32(v53 * 0.16666667f);
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = (uint128_t)as_u32(v53 * 0.2617994f);
        v57 = v_ftosi_rtz32x4(v_fadd32x4(v55, (v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v58 = v_sitof32x4(v57);
        v59 = v_fmuladd32x4(v58, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v56, v56, 0, 0, 0, 0)));
        v60 = v_fmul32x4(v59, v59);
        v61 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
        v62 = v57 & u128(0x100000001, 0x100000001);
        v63 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v64 = v_select32x4(v_eq32x4(v62, 0), v61, v63);
        v65 = v_select32x4(v_sub32x4(0, v62), v61, v63);
        v66 = v_select32x4(v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000));
        v67 = v_select32x4(v_eq32x4(v_sub32x4(v57, v48) & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000));
        v68 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(v66, v50, v_fneg32x4(v_fmul32x4(v67, u128(0x3f800000, 0x0)))), v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v66, u128(0x3f800000, 0x0), v_fmul32x4(v50, v67)), v_fmul32x4(v_fmuladd32x4(v47, 0x3f80000000000000, v_fmul32x4(0x3f800000, v49)), u128(0x8000000080000000, 0x8000000080000000))));
    } else {
        v69 = (struct s_143a2e790_32 *)a1->f0x828_64;
        if (v69 == NULL) {
            v68 = u128(0x80000000bf800000, 0x8000000080000000);
        } else {
            v70 = (struct s_143a2e790_34 *)sub_144da10f0(v69->f0x9c_32);
            if (v70 == NULL) {
                v68 = u128(0x80000000bf800000, 0x8000000080000000);
            } else {
                v71 = (struct s_143a2e790_35 *)sub_144f3ea40(((struct class_146628a10 *)(v70->f0x668_64)), 437);
                if (v71 == NULL) {
                    v68 = u128(0x80000000bf800000, 0x8000000080000000);
                } else {
                    if ((uint8_t)sub_142fdd970(v71) != 0) {
                        v72 = a3->f0x328_32;
                        v73 = (uint64_t)v72 & 0x1ffff;
                        if (v73 == 0x1ffff) {
                            *(uint128_t *)local_158 = *(uint128_t *)v2;
                        } else {
                            v74 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v72 >> 17) & 0x1f) << 3))));
                            if (v74 == NULL) {
                                *(uint128_t *)local_158 = *(uint128_t *)v2;
                            } else {
                                v75 = *(uint32_u *)(v74->f0x28_64 + (v73 << 2));
                                if (((v75 >> 17) & 0x3ff) != v72 >> 22) {
                                    *(uint128_t *)local_158 = *(uint128_t *)v2;
                                } else {
                                    v76 = v74->f0x30_32;
                                    if ((v75 & v76) != v76) {
                                        *(uint128_t *)local_158 = *(uint128_t *)v2;
                                    } else if (v74->f0x0_64 == 0) {
                                        *(uint128_t *)local_158 = *(uint128_t *)v2;
                                    } else {
                                        *(uint128_t *)local_118 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                                        sub_1417b1710(v72, a3->f0x330_64, ((struct s_140005a50_0 *)(local_158)), local_118);
                                    }
                                }
                            }
                        }
                        if (*(float_u *)&local_158[8] > v71->f0x5f8_f32) {
                            return 0;
                        }
                    }
                    if (v71->f0x660_32 != 3) {
                        v68 = u128(0x80000000bf800000, 0x8000000080000000);
                    } else {
                        if (*(uint8_t *)&g_149aa32c0 != 0) {
                            return 0;
                        }
                        v68 = u128(0x80000000bf800000, 0x8000000080000000);
                    }
                }
            }
        }
    }
    v77 = *(uint32_u *)&local_128[8];
    local_108 = v68;
    local_f8 = v19;
    sub_145909580(a1, a3, &local_f8, &local_108, v77, ((uint64_t)(local_118)));
    local_e8 = *(uint128_t *)local_138;
    sub_1459094a0(a3, &local_e8);
    a3->f0x1e4_f32 = a3->f0x38_f32 - *(float_u *)local_118;
    sub_145909490(a3, 0.0f);
    return 1;
}

uint64_t sub_143a2ef40(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1491acea0))->dtor();
}

void sub_143a2ef50(struct s_143a2ef50_0 *a1, void *a2, struct s_143a2ef50_2 *a3, void *a4, uint64_t a5)
{
    struct s_143a2ef50_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v21, v22;
    int64_t v3;
    struct s_143a2ef50_33 *v5;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v18, v19, v25, v26, v27, v28, v29, v30, v31, v32, v35,
        v43;
    float v10, v11, v33, v34, v36, v37, v38, v39, v40, v41, v42;
    struct s_143a2ef50_34 *v20;
    void *v23;
    struct s_14026db50_1 *v24;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_143a2ef50_32 *)a1->f0x828_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)a4;
        return;
    }
    if ((uint8_t)sub_144e67180(v1->f0x9c_32) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a4;
        return;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_c8, local_e8);
    v2 = a3->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        v4 = v2;
    } else {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
            v4 = v2;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                v4 = v2;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                    v4 = v2;
                } else if (v5->f0x0_64 == 0) {
                    *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                    v4 = v2;
                } else {
                    local_d8 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                    sub_1417b1710(v2, a3->f0x330_64, ((struct s_140005a50_0 *)(local_f8)), &local_d8);
                    v8 = a3->f0x328_32;
                    v3 = v8 & 0x1ffff;
                    v4 = v8;
                }
            }
        }
    }
    v9 = *(uint128_t *)local_e8;
    v10 = *(float_u *)&local_f8[8];
    v11 = *(float_u *)&local_e8[8];
    v12 = v_fsub32x4(*(uint128_t *)local_f8, v9);
    v13 = v_fmul32x4(v12, v12);
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = rsqrtps(v15);
    v17 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v15, v_fmul32x4(v16, v16)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
    v18 = v_fmul32x4(v17, v12);
    if ((uint32_t)v3 == 0x1ffff) {
        v19 = 0;
    } else {
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v20 == NULL) {
            v19 = 0;
        } else {
            v21 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)(uint32_t)v3 << 2));
            if (((v21 >> 17) & 0x3ff) != v4 >> 22) {
                v19 = 0;
            } else {
                v22 = v20->f0x30_32;
                if ((v21 & v22) != v22) {
                    v19 = 0;
                } else {
                    v23 = (void *)v20->f0x0_64;
                    if (v23 == NULL) {
                        v19 = 0;
                    } else {
                        v24 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v23)) + (uint32_t)v3 * v20->f0x8_32 + 56)));
                        if (v24 == NULL) {
                            v19 = 0;
                        } else {
                            __unknown("unlifted vcvtps2ph",   -1.0f,   &v25);
                            sub_14026db50(&local_d8, v24, (uint32_t)(uint16_t)v25 | 0x10000);
                            v26 = local_d8;
                            v27 = v_fmul32x4(v18, v26);
                            v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            v29 = v_shuffle32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0), 4, 5, 2, 3);
                            v19 = v_shuffle32x4(v29, v29, 0, 2, 4, 4);
                        }
                    }
                }
            }
        }
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x828_64 + 156)))), &local_d8);
    v30 = local_d8;
    v31 = v_fmul32x4(v18, v30);
    v32 = v_fsub32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v30, 0, 6, -1, -1), v19);
    if (!(0.0f > as_f32((uint32_t)v32))) {
        v33 = f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3)), *(float_u *)&g_149aa32bc);
        v34 = f32_max_x86(as_f32((uint32_t)v32), *(float_u *)&g_149aa32b8);
        ((void (*)(FD_ANYARGS))sub_1442e7440)(  &v35);
        v37 = 1.0f / v34;
        v36 = v11 - v10;
        v38 = as_f32((uint32_t)v35) * 0.5f;
        v39 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)) & as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v15)));
        v40 = v37 * f32_max_x86(0.0f, v39);
        v41 = v37 * f32_max_x86(0.0f, v39 - as_f32((uint32_t)sub_1440e4310(f32_fma(v40, f32_fma(v38, v40, v33), v36))));
        v42 = f32_fma(v41, f32_fma(v41, v38, v33), v36);
        if (__builtin_expect(!!((uint8_t)sub_143a2f2f0(v10, v11) != 0), 0)) {
            v42 = f32_min_x86(v42, 0.0f);
        }
        v43 = (uint128_t)as_u32(v42 + v10);
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v9, 4, 5, 2, 3);
        return;
    }
    *(uint8_t *)a5 = 1;
    *(uint128_t *)a2 = *(uint128_t *)a4;
    return;
}

uint64_t sub_143a2f2f0(float a1, float a2)
{
    uint64_t rax;

    return (rax & 0xffffffffffffff00) | (uint8_t)(a1 - a2 > *(float_u *)&g_149aa3290);
}

int8_t sub_143a2f300(struct s_14026a8d0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 == NULL || ((a1 == NULL) | (*(uint8_t *)(((char *)(a2)) + 48) != 2)) != 0 || (*(uint8_t *)(((char *)(a2)) + 250) & 0xfe) != 12) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_14026a8d0(a1, 0, 0, (a4 & 0xffffffffffffff00) | 1)));
        v1 = v2 != (uint64_t)a2;
    }
    return v1;
}

int8_t sub_143a2f350(struct s_143a2f350_0 *a1, void *a2, void *a3)
{
    struct s_143a2f350_32 *v1;
    float v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t v13, v18;
    uint64_t v14, v16;
    v256_t v15, v17, v19, v20;
    uint8_t local_3e8[64];
    uint8_t local_3a8[64];
    uint8_t local_368[64];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[496];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_143a2f350_32 *)a1->f0x1d30_64;
    v2 = v1->f0xfc_f32;
    v3 = v1->f0xf8_f32;
    *(v256_u *)&local_3e8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_3e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_368[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_368 = v256(0, 0, 0, 0);
    *(v256_u *)&local_3a8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3e8[32] = 0xffffffff00000000;
    *(uint64_u *)&local_368[32] = 0xffffffff00000000;
    *(uint64_u *)&local_3a8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_3e8[40] = 0xffff;
    *(uint16_u *)&local_368[40] = 0xffff;
    *(uint16_u *)&local_3a8[40] = 0xffff;
    v4 = (uint128_t)as_u32(v3 * 1.2f);
    v5 = *(uint128_t *)(((char *)(a2)) + 16);
    v6 = *(uint128_t *)(((char *)(a2)) + 32);
    *(v256_u *)&local_288[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_288[32] = 0xffffffff00000000;
    *(uint16_u *)&local_288[40] = 0xffff;
    *(v256_u *)&local_288[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_288[96] = 0xffffffff00000000;
    *(uint16_u *)&local_288[104] = 0xffff;
    *(v256_u *)&local_288[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_288[160] = 0xffffffff00000000;
    *(uint16_u *)&local_288[168] = 0xffff;
    *(v256_u *)&local_288[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_288[224] = 0xffffffff00000000;
    *(uint16_u *)&local_288[232] = 0xffff;
    *(v256_u *)&local_288[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_288[288] = 0xffffffff00000000;
    *(uint16_u *)&local_288[296] = 0xffff;
    *(v256_u *)&local_288[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_288[352] = 0xffffffff00000000;
    *(uint16_u *)&local_288[360] = 0xffff;
    *(v256_u *)&local_288[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_288[416] = 0xffffffff00000000;
    *(uint16_u *)&local_288[424] = 0xffff;
    *(v256_u *)&local_288[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_288[480] = 0xffffffff00000000;
    *(uint16_u *)&local_288[488] = 0xffff;
    v7 = (uint128_t)as_u32(v2 * 3.6000001f);
    v8 = (uint128_t)as_u32(v2 * 4.8f);
    v9 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v5);
    v10 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v9);
    local_2a8 = v9;
    local_298 = v10;
    if (__builtin_expect(!!((uint32_t)sub_141c1fff0(a1, ((uint64_t)(&local_2a8)), ((uint64_t)(&local_298)), v4, ((uint64_t)(local_288)), 8, 1, 0) != 0), 0)) {
        if ((uint8_t)sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_288)), 8, local_3e8, 0, 1) != 0) goto L_b5;
    }
    v11 = v_fmul32x4(v6, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    v9 = v_fadd32x4(v5, v11);
    v10 = v_fsub32x4(v5, v11);
    local_2b8 = v10;
    local_2c8 = v9;
    if ((uint32_t)sub_141c1fff0(a1, ((uint64_t)(&local_2c8)), ((uint64_t)(&local_2b8)), v4, ((uint64_t)(local_288)), 8, 0, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_288)), 8, local_3e8, 0, 1) == 0) {
        return 0;
    }
L_b5:
    local_2e8 = v10;
    local_2d8 = v9;
    v12 = v_shuffle32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), 0x3f800000)), 0, 0, 1, 6, 3);
    local_2f8 = v12;
    if ((uint32_t)sub_143a2f860(a1, &local_2d8, &local_2e8, v4, ((uint64_t)(local_288)), 8, ((uint64_t)(&local_2f8)), v3 * -2.4f) == 0) {
        v13 = 0;
    } else {
        v13 = (uint8_t)sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_288)), 8, local_368, 0, 1);
    }
    local_318 = v10;
    local_308 = v9;
    local_328 = v12;
    v14 = sub_143a2f860(a1, &local_308, &local_318, v4, ((uint64_t)(local_288)), 8, ((uint64_t)(&local_328)), v3 * 2.4f);
    if ((uint32_t)v14 == 0) {
        v15 = *(v256_u *)local_3e8;
        *(v256_u *)(((char *)(a3)) + 32) = *(v256_u *)&local_3e8[32];
        *(v256_u *)a3 = v15;
        return 1;
    }
    v16 = sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_288)), 8, local_3a8, 0, 1);
    v17 = *(v256_u *)&local_3e8[32];
    v18 = 1;
    *(v256_u *)a3 = *(v256_u *)local_3e8;
    *(v256_u *)(((char *)(a3)) + 32) = v17;
    if ((v13 & (uint8_t)v16) != 1) {
        return v18;
    }
    v19 = *(v256_u *)local_368;
    *(v256_u *)(((char *)(a3)) + 96) = *(v256_u *)&local_368[32];
    *(v256_u *)(((char *)(a3)) + 64) = v19;
    v20 = *(v256_u *)&local_3a8[32];
    *(v256_u *)(((char *)(a3)) + 128) = *(v256_u *)local_3a8;
    *(v256_u *)(((char *)(a3)) + 160) = v20;
    return v18;
}

int16_t sub_143a2f860(struct s_141c1fff0_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint128_t v1, v4, v5;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a8;
    v2 = a5;
    v3 = a6;
    v4 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a7);
    v5 = v_fadd32x4(v4, *(uint128_u *)a2);
    local_18 = v_fadd32x4(v4, *(uint128_u *)a3);
    local_28 = v5;
    return sub_141c1fff0(a1, ((uint64_t)(&local_28)), ((uint64_t)(&local_18)), a4, v2, v3, 1, 0);
}

int8_t sub_143a2f8d0(struct s_143a2f8d0_0 *a1, struct s_143a2f8d0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint64_t a13)
{
    struct s_143a2f8d0_32 *v1;
    uint32_t v2;
    uint64_t v3, v14, v17;
    struct s_143a2b6b0_2 *v4;
    float v5, v12, v18;
    void *v6, *v7, *v8, *v9;
    struct s_143a2f8d0_34 *v10;
    bool v11;
    v256_t v13, v19, v20;
    uint128_t v15, v16;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[240];

    if (a11 != 0 || (a1->f0x838_8 & 2) != 0) {
        return 0;
    }
    v1 = (struct s_143a2f8d0_32 *)sub_140aaaec0(a2->f0x20_32);
    if (v1 != NULL && ((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        v2 = a2->f0x20_32;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
            v4 = NULL;
        } else {
            v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)v3));
        }
        if ((uint8_t)sub_143a2b6b0(((struct s_141aa8420_33 *)(a1->f0x1d30_64)), v1, v4) != 0) {
            return 0;
        }
    }
    v5 = as_f32(a9);
    v6 = (void *)a13;
    v7 = (void *)a8;
    v8 = (void *)a7;
    v9 = (void *)a6;
    v10 = (struct s_143a2f8d0_34 *)a5;
    v11 = a12 != 0;
    if (v11) {
        v12 = -4.0f;
    } else {
        v12 = 4.0f;
    }
    v13 = *(v256_u *)(((char *)((void *)v10)) + 32);
    v14 = v11 ? (uint64_t)a3 : (uint64_t)a4;
    *(v256_u *)(((char *)(v6)) + 64) = *(v256_u *)v10;
    *(v256_u *)(((char *)(v6)) + 96) = v13;
    *(v256_u *)&local_138[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_138[32] = 0xffffffff00000000;
    *(uint16_u *)&local_138[40] = 0xffff;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_138[96] = 0xffffffff00000000;
    *(uint16_u *)&local_138[104] = 0xffff;
    *(v256_u *)&local_138[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_138[160] = 0xffffffff00000000;
    *(uint16_u *)&local_138[168] = 0xffff;
    *(v256_u *)&local_138[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_138[224] = 0xffffffff00000000;
    *(uint16_u *)&local_138[232] = 0xffff;
    v15 = *(uint128_t *)v7;
    v16 = *(uint128_t *)v9;
    local_148 = v16;
    local_158 = *(uint128_t *)v8;
    local_168 = v15;
    if ((uint32_t)sub_143a2f860(a1, &local_148, &local_158, v5, ((uint64_t)(local_138)), 4, ((uint64_t)(&local_168)), v12 * v5) != 0) {
        v17 = sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_138)), 4, local_138, 0, 1);
        if ((uint8_t)v17 != 0) {
            v18 = *(float_u *)&local_138[8] - v10->f0x8_f32;
            if (as_f32(a10) > f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18)) {
                v19 = *(v256_u *)v14;
                *(v256_u *)(((char *)(v6)) + 32) = *(v256_u *)(v14 + 32);
                *(v256_u *)v6 = v19;
                v20 = *(v256_u *)&a2->f0x20_32;
                *(v256_u *)(((char *)(v6)) + 128) = *(v256_u *)a2;
                *(v256_u *)(((char *)(v6)) + 160) = v20;
                return 1;
            }
        }
    }
    return 0;
}

void sub_143a2fb40(struct s_1415c55b0_0 *a1)
{
    sub_1415c55b0(a1); return;
}

void sub_143a2fb50(struct s_143a2fb50_0 *a1, struct s_141c1d0e0_2 *a2, struct s_141c22ab0_2 *a3)
{
    uint64_t v1;
    uint16_t v2;

    sub_143a2ba20(a1);
    if (a3 != NULL && a1->f0x1d30_64 != 0) {
        a1->f0x838_16 = 0;
        sub_141c1b9c0(((struct s_1401e8e10_1 *)(((char *)((void *)a1)) + 16)));
        a1->f0x839_8 = a1->f0x839_8 | 0x10;
        v1 = sub_143a2fbe0(a1, a2, a3);
        v2 = a1->f0x838_16;
        if ((uint32_t)v1 != 2) {
            a1->f0x838_16 = v2 & 0xfffe;
        } else {
            a1->f0x838_16 = v2 | 1;
            a1->f0x830_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

int32_t sub_143a2fbe0(struct s_143a2fbe0_0 *a1, struct s_141c1d0e0_2 *a2, struct s_141c22ab0_2 *a3)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = ((char *)((void *)a1)) + 1184;
    if (__builtin_expect(!!((uint32_t)sub_141c1bef0(a1, ((struct s_1401e8e10_1 *)(v1)), a2, 0, ((uint64_t)(a3)), ((uint64_t)(v2))) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_141c22ab0(a1, ((uint64_t)(a2)), a3, ((struct s_1401e8e10_1 *)(v1))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145909070(a1, a2, ((struct s_1401e8e10_1 *)(v1))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1459080f0(a1, ((struct s_1401e8e10_1 *)(v1)), ((struct s_140450eb0_36 *)(a3))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145907240(a1, a1->f0x1d4_32, a1->f0x2b4_32, ((struct s_1405c9a70_45 *)(a3)), ((uint64_t)(v2))) != 0) {
        return 0;
    }
    sub_145907cc0(a1, ((struct s_1400668b0_32 *)(a2)), ((struct s_1401e8e10_1 *)(v1)), ((struct s_140450eb0_36 *)(a3)));
    if ((uint8_t)sub_1459106e0(a1, a2, ((struct s_1401e8e10_1 *)(v1)), ((struct s_145908ca0_3 *)(a3))) == 0) {
        v3 = 0;
    } else if ((uint8_t)sub_14590b270(a1, a2, ((struct s_1401e8e10_1 *)(v1)), a3) == 0) {
        v3 = 0;
    } else if ((uint8_t)sub_141c26510(a1, ((struct s_1401e8e10_1 *)(v1))) == 0) {
        v3 = 0;
    } else {
        sub_145911ac0(a1, ((struct s_145911ac0_1 *)(a3)), ((struct s_1401e8e10_1 *)(v1)));
        sub_14590e9d0(a1, ((struct s_1401e8e10_1 *)(v1)), v2);
        v3 = 2;
    }
    return v3;
}
