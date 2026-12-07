#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b74ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_1408236e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacd20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14109cc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148da0.h"
#include "americas/src/sub_story/game/network/network_1412e4460.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/scene/scene_1414d5be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418324e0.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/network/network_141910af0.h"
#include "americas/src/sub_story/game/network/network_141b820e0.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/peds/peds_141c41ad0.h"
#include "americas/src/sub_story/game/peds/peds_141c8dd70.h"
#include "americas/src/sub_story/game/peds/peds_141d8d120.h"
#include "americas/src/sub_story/game/peds/peds_141d8d190.h"
#include "americas/src/sub_story/game/peds/peds_141d8d1b0.h"
#include "americas/src/sub_story/game/peds/peds_141d8de70.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5270.h"
#include "americas/src/sub_story/game/animation/animation_1431a9960.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/peds/peds_1453b2c90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae70.h"
#include "americas/src/sub_story/game/peds/peds_145930530.h"

void sub_145b74ab0(struct class_1466605f0 *a1, struct s_145b74ab0_1 *a2)
{
    float v1;
    uint128_t v2, v3, v4, v6, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60;
    uint64_t v5, v10, v45;
    struct s_145b74ab0_33 *v7;
    struct s_145b74ab0_34 *v8;
    void *v9, *v16;
    struct s_145b74ab0_32 *v11, *v15, *v61;
    v256_t v12, v62;
    uint32_t v13, v63;
    struct class_1463cbb20 *v14;
    uint8_t local_218[48];
    uint8_t local_1e8[48];
    uint8_t local_198[48];
    uint8_t local_168[31];
    uint8_t local_148[48];
    uint8_t local_118[31];
    uint8_t local_f8[64];

    if (__builtin_expect(!!((uint8_t)sub_141d8d120(a1, a2) == 0), 0)) {
        v1 = as_f32(rsqrtss(0x3f800000));
        v2 = (uint128_t)as_u32(f32_fma(f32_fma(v1 * v1, -0.5f, 0.5f), v1, v1) * 0.5f);
        *(uint128_t *)local_218 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0x3f800000);
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), 0));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        *(uint128_t *)&local_218[16] = v_shuffle32x4(v_fmul32x4(v4, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
        *(uint128_t *)&local_218[32] = 0;
        sub_1453b2c90(((struct s_144b62530_1 *)(local_1e8)), local_218);
        v6 = sub_145b75960(((struct s_145b75090_35 *)(sub_145b75070(a2->f0x9c_32))), a2, ((struct s_140380920_0 *)(local_1e8)));
        *(float_u *)(a1->f0x5f0_64 + 96) = f32_max_x86(as_f32((uint32_t)v6), 0.0f);
        v7 = (struct s_145b74ab0_33 *)sub_144eda700(a2->f0x9c_32);
        if (v7 == NULL) {
            sub_145b75f60(a1, a2);
            return;
        }
        v8 = (struct s_145b74ab0_34 *)a1->f0x128_64;
        if (__builtin_expect(!!(sub_141910af0(((struct s_140cacd20_34 *)(v8)), a1->f0x5e0_32) == 0 && ((v8->f0x7b_8 & 2) != 0 || (v8->f0x7c_8 & 0x40) != 0) && v7->f0xbe8_64 != 0), 0)) {
            v7->f0xf28_8 = v7->f0xf28_8 | 1;
        }
        sub_145b75f60(a1, a2);
    } else {
        sub_145b75090(a1, a2);
        v9 = ((char *)((void *)a1)) + 2016;
        v10 = a1->f0x5f0_64 + 61;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 0x10;
        v11 = (struct s_145b74ab0_32 *)a1->f0x5f0_64;
        sub_141302cd0(((struct s_140a0ad50_0 *)(local_148)), ((struct s_141302cd0_1 *)(v9)));
        v12 = *(v256_u *)&local_148[16];
        *(v256_u *)(((char *)((void *)v11)) + 1360) = *(v256_u *)local_148;
        *(v256_u *)(((char *)((void *)v11)) + 1376) = v12;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v11)) + 1408)), ((struct s_142b7ddb0_1 *)(local_118)));
        v13 = *(uint32_u *)&local_118[27];
        v11->f0x598_32 = *(uint32_u *)&local_118[24];
        v11->f0x59b_32 = v13;
        v14 = (struct class_1463cbb20 *)a1->f0x7d0_64;
        v15 = (struct s_145b74ab0_32 *)a1->f0x5f0_64;
        v16 = (void *)sub_140813670(((void *)(v14->f0x780_64)), v14->f0x7c8_32);
        VCALL(v16, 5)(v16, local_f8);
        v17 = *(uint128_t *)local_f8;
        v18 = *(uint128_t *)&local_f8[16];
        v19 = *(uint128_t *)&local_f8[32];
        v20 = *(uint32_u *)&local_f8[40];
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = *(uint128_t *)&local_f8[48];
        v23 = v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
        v24 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v19, 0, 5, 2, 3);
        v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 4);
        v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 6), v_shuffle32x4(v23, v23, 1, 2, 4, 5));
        v27 = v_fadd32x4(v26, v_shuffle32x4(v23, v23, 0, 1, 6, 4));
        v28 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v23, v26), v27, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v17, 2, 0, 5, 4);
        v31 = v_fadd32x4(v30, v25);
        v32 = v_fsub32x4(v30, v25);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v34 = v_shuffle32x4(v31, v32, 4, 1, 2, 3);
        v35 = v_shuffle32x4(v31, v32, 0, 5, 2, 3);
        v36 = (uint32_t)v33;
        v37 = v_fmuladd32x4(v17, v17, v_fmuladd32x4(v18, v18, v_fmul32x4(v19, v19)));
        v38 = *(uint32_u *)local_f8;
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = *(uint32_u *)&local_f8[20];
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = (uint32_t)v_fcmp_olt32x4(0, v27);
        *(uint128_t *)local_218 = v_select32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_shuffle32x4(v32, v28, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v39, v21) & v_fcmp_olt32x4(v41, v21), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v31, v32, 1, 0, 6, 6), v28, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v39, v41), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v28, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 2, 5, 4), v28, 4, 1, 2, 3)))));
        v43 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v44 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43, v43), v22));
        v45 = v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
        v46 = rsqrtps(v37);
        *(uint128_t *)&local_218[16] = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), ((uint128_t)v45 << 64) | v45, 0, 1, 2, 4);
        *(uint128_t *)&local_218[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v37);
        sub_140cf6220(((struct s_140380920_0 *)(v9)), ((struct s_14007c4d0_32 *)(local_1e8)), local_218, 0);
        v47 = *(uint128_t *)local_1e8;
        v48 = *(uint32_u *)&local_1e8[12];
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = *(uint128_t *)&local_1e8[32];
        v51 = *(uint128_t *)&local_1e8[16];
        v52 = v_fadd32x4(v47, v47);
        v53 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
        v54 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
        v55 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
        v56 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
        v57 = v_fmuladd32x4(v54, v52, v_fmul32x4(v55, v49));
        v58 = v_fmuladd32x4(v_fneg32x4(v49), v56, v_fmul32x4(v53, v52));
        v59 = v_fmuladd32x4(v_fneg32x4(v56), v54, v_fneg32x4(v_fmuladd32x4(v53, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)(((char *)((void *)v15)) + 1520) = v_fmul32x4(v_shuffle32x4(v58, v_shuffle32x4(v59, v57, 0, 5, 2, 3), 4, 5, 2, 3), v50);
        *(uint128_t *)(((char *)((void *)v15)) + 1536) = v_fmul32x4(v_shuffle32x4(v57, v_shuffle32x4(v58, v59, 0, 5, 2, 3), 4, 5, 2, 3), v50);
        *(uint128_t *)(((char *)((void *)v15)) + 1552) = v_fmul32x4(v_shuffle32x4(v59, v_shuffle32x4(v57, v58, 0, 5, 2, 3), 4, 5, 2, 3), v50);
        v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)v15)) + 1568) = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v51);
        *(uint128_t *)(a1->f0x5f0_64 + 1584) = *(uint128_t *)(((char *)((void *)a1)) + 1344);
        v61 = (struct s_145b74ab0_32 *)a1->f0x5f0_64;
        sub_141302cd0(((struct s_140a0ad50_0 *)(local_198)), ((struct s_141302cd0_1 *)(((char *)((void *)a1)) + 912)));
        v62 = *(v256_u *)&local_198[16];
        *(v256_u *)(((char *)((void *)v61)) + 1440) = *(v256_u *)local_198;
        *(v256_u *)(((char *)((void *)v61)) + 1456) = v62;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v61)) + 1488)), ((struct s_142b7ddb0_1 *)(local_168)));
        v63 = *(uint32_u *)&local_168[27];
        v61->f0x5e8_32 = *(uint32_u *)&local_168[24];
        v61->f0x5eb_32 = v63;
    }
    return;
}

uint64_t sub_145b75070(uint32_t a1)
{
    return ((uint64_t)(sub_141c41ad0(sub_144eda700(a1))));
}

void sub_145b75090(struct class_1466605f0 *a1, struct s_145b75090_1 *a2)
{
    struct s_145b75090_32 *v1;
    struct s_145b75090_33 *v2, *v23, *v37;
    void *v3;
    struct s_145b75090_34 *v4, *v26, *v29, *v32;
    struct s_145b75090_35 *v5;
    struct s_145b75090_37 *v6;
    struct s_141d8d6d0_2 *v7;
    uint64_t v8, v13, v25, v38;
    uint128_t v9, v16, v36;
    struct s_145b75090_36 *v10;
    uint32_t v11, v12, v14, v17, v30, v33, v35;
    struct class_1463cbb20 *v15, *v24;
    struct s_145b75090_38 *v18, *v19, *v20, *v21, *v22;
    struct s_145b75090_40 *v27;
    struct s_14109cc20_0 *v28;
    struct class_1463fa7b8 *v31;
    struct s_145b75090_41 *v34;
    struct s_145b75090_39 *v39;
    struct s_1450cb0e0_0 *v40;
    uint32_t local_180;
    uint8_t local_17c[12];
    uint64_t local_170;
    uint8_t local_150[12];
    uint8_t local_140[24];
    uint8_t local_128[80];
    uint8_t local_d8[48];
    uint64_t local_a8;
    uint8_t local_98[80];

    v1 = (struct s_145b75090_32 *)sub_144eda700(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_145b75090_33 *)a1->f0x5f0_64;
        if (__builtin_expect(!!(v2 == NULL || (v2->f0x3d_8 & 0x20) == 0), 1)) {
            sub_140c2ea10(((struct s_140380920_0 *)(((char *)((void *)v1)) + 2112)));
        } else {
            v3 = ((char *)((void *)v1)) + 1792;
            sub_1414d5dd0(((void *)(a1->f0x7d0_64)), v3);
            sub_140f7b380(((struct s_14008e810_0 *)(v3)), 1);
        }
        v1->f0xf28_8 = v1->f0xf28_8 & 0xfe;
        v4 = ((struct s_145b75090_34 *)(*(ptr_u *)(a1->f0x7d0_64 + 1256)));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v4->f0x1a2_8 = v4->f0x1a2_8 | 8;
        }
    }
    v5 = (struct s_145b75090_35 *)sub_141c41ad0(v1);
    v6 = (struct s_145b75090_37 *)sub_141910af0(((struct s_140cacd20_34 *)(a1->f0x128_64)), a1->f0x5e0_32);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = NULL;
    } else {
        v7 = (struct s_141d8d6d0_2 *)v6->f0x50_64;
    }
    sub_145b75640(((struct s_145b75640_0 *)(local_d8)));
    if (__builtin_expect(!!((uint8_t)sub_141d8d6d0(((struct s_140cacd20_0 *)(a1)), a2, v7, ((struct s_141d8d6d0_3 *)(local_d8))) == 0), 1)) {
        sub_141d8d190(a1, ((struct s_140a0ad50_0 *)(local_128)));
        v8 = (uint64_t)local_128;
    } else {
        v8 = (uint64_t)local_98;
    }
    v9 = sub_145b75960(v5, a2, ((struct s_140380920_0 *)(v8)));
    *(float_u *)(a1->f0x5f0_64 + 96) = f32_max_x86(as_f32((uint32_t)v9), 0.0f);
    sub_141d8d190(a1, ((struct s_140a0ad50_0 *)(local_128)));
    sub_145b75710(((struct s_140cacd20_0 *)(a1)), ((struct s_140005a50_0 *)(local_17c)));
    v10 = (struct s_145b75090_36 *)a1->f0x128_64;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        local_180 = 0;
        v11 = 0;
    } else {
        sub_141b820e0(((void *)(v10->f0x58_64)), v10->f0x60_16, &local_180, 0);
        v11 = local_180;
    }
    v12 = a1->f0x500_32;
    v13 = *(uint64_u *)local_17c;
    *(uint32_u *)&local_140[8] = 0;
    *(ptr_u *)local_140 = (void *)&g_1466dfd60;
    *(uint32_u *)&local_140[20] = v12;
    v14 = *(uint32_u *)&local_17c[8];
    *(uint32_u *)&local_140[16] = v11;
    v15 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    *(uint64_u *)local_150 = v13;
    *(uint32_u *)&local_150[8] = v14;
    sub_140c7d270(((struct s_14020bbd0_32 *)(&local_170)), ((uint64_t)(local_140)), ((struct s_14001b020_1 *)(local_150)));
    sub_140c7cc80(((struct s_14008e810_0 *)(v15)), a2, ((struct s_1403823f0_1 *)(local_128)), ((struct s_140c7cc90_3 *)(&local_170)), 1);
    sub_141d8d250(((struct s_140cacd20_0 *)(a1)));
    sub_145b75630(((struct s_141148be0_0 *)(a1->f0x5f0_64)), a1->f0x7d0_64);
    v16 = sub_141d8d1b0(((struct s_141c8e620_32 *)(a1->f0x5f0_64)));
    v17 = v5->f0x1e4_32;
    sub_140c7d590(((struct s_14008e810_0 *)(a1->f0x7d0_64)), v17);
    v18 = ((struct s_145b75090_38 *)(*(ptr_u *)(a1->f0x7d0_64 + 1920)));
    if (v18 != NULL) {
        v18->f0x20_32 = v16;
        v18->f0x24_32 = v16;
        v18->f0x28_32 = v16;
        v18->f0x34_32 = v16;
        v18->f0x3c_32 = v16;
        v18->f0x50_8 = v18->f0x50_8 | 7;
        VCALL(v18, 20)(v18, v17);
        v19 = ((struct s_145b75090_38 *)(*(ptr_u *)(a1->f0x7d0_64 + 1920)));
        if (v19 != NULL) {
            v19->f0x20_32 = v16;
            v19->f0x24_32 = v16;
            v19->f0x28_32 = v16;
            v19->f0x50_8 = v19->f0x50_8 | 1;
            VCALL(v19, 20)(v19);
            v20 = ((struct s_145b75090_38 *)(*(ptr_u *)(a1->f0x7d0_64 + 1920)));
            if (v20 != NULL) {
                v20->f0x34_32 = v16;
                v20->f0x50_8 = v20->f0x50_8 | 2;
                VCALL(v20, 20)(v20);
                v21 = ((struct s_145b75090_38 *)(*(ptr_u *)(a1->f0x7d0_64 + 1920)));
                if (v21 != NULL) {
                    v21->f0x40_f32 = f32_min_x86(0.15f, as_f32((uint32_t)v16));
                    VCALL(v21, 20)(v21);
                    v22 = ((struct s_145b75090_38 *)(*(ptr_u *)(a1->f0x7d0_64 + 1920)));
                    if (v22 != NULL) {
                        v22->f0x3c_f32 = f32_min_x86(v22->f0x3c_f32, as_f32((uint32_t)v16));
                        v22->f0x50_8 = v22->f0x50_8 | 4;
                        VCALL(v22, 20)(v22);
                    }
                }
            }
        }
    }
    v23 = (struct s_145b75090_33 *)a1->f0x5f0_64;
    if (__builtin_expect(!!(v23 != NULL && (v23->f0x3d_8 & 0x20) != 0), 0)) {
        v24 = (struct class_1463cbb20 *)a1->f0x7d0_64;
        v25 = ((uint64_t)(sub_140813670(((void *)(v24->f0x780_64)), v24->f0x7c8_32)));
        *(uint8_t *)(v25 + 836) = 1;
        *(uint8_t *)(v25 + 624) = 1;
        v26 = (struct s_145b75090_34 *)v24->f0x4e8_64;
        if (v26 == NULL) {
            v27 = (struct s_145b75090_40 *)sub_1404e2c40(v24->f0x3f0_32);
            if (__builtin_expect(!!(v27 != NULL), 0)) {
                v28 = (struct s_14109cc20_0 *)sub_1451b7e20(v27->f0x9c_32);
                if (v28 != NULL) {
                    sub_14109cc20(v28, &local_170);
                    v29 = (struct s_145b75090_34 *)v24->f0x4e8_64;
                    v26 = (struct s_145b75090_34 *)local_170;
                    v24->f0x4e8_64 = (uint64_t)v26;
                    if (v29 != NULL) {
                        v30 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
                        if (v30 == 1) {
                            VCALL(v29, 0)(v29, 1, v26);
                        }
                        v26 = (struct s_145b75090_34 *)v24->f0x4e8_64;
                    }
                    if (v26 != NULL) goto L_b39;
                }
            }
            v31 = (struct class_1463fa7b8 *)sub_144f97130(480);
            if (v31 != NULL) {
                ((struct class_1463fa7b8 *)(v31))->ctor();
                sub_1400f2130(&local_170, v31);
                v32 = (struct s_145b75090_34 *)v24->f0x4e8_64;
                v24->f0x4e8_64 = local_170;
                local_170 = 0;
                if (v32 != NULL) {
                    v33 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
                    if (v33 == 1) {
                        VCALL(v32, 0)(v32, 1);
                        v34 = (struct s_145b75090_41 *)local_170;
                        if (v34 != NULL) {
                            v35 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
                            if (v35 == 1) {
                                VCALL(v34, 0)(v34, 1);
                            }
                        }
                    }
                }
            } else {
                sub_140433170(&local_170);
                v24->f0x4e8_64 = local_170;
                local_170 = 0;
            }
            v26 = (struct s_145b75090_34 *)v24->f0x4e8_64;
        }
    L_b39:
        sub_14464d5e0(((struct s_140cacd20_0 *)(a1)), a2, ((struct s_14464d5e0_2 *)(v26)));
    }
    if (0.0f >= v5->f0x190_f32) {
        ((void (*)(FD_ANYARGS))sub_141148da0)(a1->f0x7d0_64,   &v36);
        v5->f0x190_32 = v36;
    }
    a1->f0xa00_64 = 0;
    a1->f0x9f8_64 = ((uint64_t)(sub_1457daf00(a1, ((uint64_t)(sub_141148cd0)), 0, ((char *)((void *)a1)) + 2560)));
    v37 = (struct s_145b75090_33 *)a1->f0x5f0_64;
    v38 = atomic_cas64((uint64_t)&a1->f0xa18_64, 0, (uint64_t)&v37->f0x680_64);
    if (-v38 == 0) {
        v39 = (struct s_145b75090_39 *)v37->f0x688_64;
        if (v39 == NULL) {
            v37->f0x688_64 = (uint64_t)&a1->f0x9f8_64;
        } else {
            v39->f0x10_64 = (uint64_t)&a1->f0x9f8_64;
            a1->f0xa10_64 = v37->f0x688_64;
            v37->f0x688_64 = (uint64_t)&a1->f0x9f8_64;
            if (v37->f0x680_64 != 0) goto L_b25;
        }
        v37->f0x680_64 = (uint64_t)&a1->f0x9f8_64;
    L_b25:
        v37->f0x690_64 = v37->f0x690_64 + 1;
    }
    v40 = (struct s_1450cb0e0_0 *)local_a8;
    if (__builtin_expect(!!(v40 != NULL), 0)) {
        sub_1450cb0e0(v40, &local_a8);
    }
    return;
}

void sub_145b75630(struct s_145b75630_0 *a1, uint64_t a2)
{
    a1->f0x548_64 = a2;
    sub_1459307e0(a1); return;
}

struct s_145b75640_0 *sub_145b75640(struct s_145b75640_0 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    a1->f0x30_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    a1->f0x38_64 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f8000003f800000;
    v4 = ((char *)((void *)a1)) + 112;
    *(uint128_t *)v4 = 0;
    a1->f0x80_64 = 0x1ffff;
    sub_145524260(((struct s_142b7ddb0_1 *)(v4)), 0);
    a1->f0x88_32 = 0;
    a1->f0x8c_16 = 255;
    a1->f0x8e_8 = 0;
    return a1;
}

void sub_145b75710(struct s_145b75710_0 *a1, struct s_145b75710_1 *a2)
{
    uint32_t v1, v2, v3, v4, v6, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_145b75710_35 *v5;
    struct s_145b75710_36 *v7;
    int32_t v9;
    struct s_145b75710_37 *v11;
    uint64_t v21;
    bool v22;
    uint32_t local_44;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0), 0)) {
        v1 = a2->f0x4_32;
        v2 = a2->f0x0_32;
    } else {
        a2->f0x8_32 = 0;
        v1 = 0;
        v2 = 0;
    }
    local_44 = v1;
    v3 = v1 | 0x80000000;
    a2->f0x4_32 = v3;
    v4 = v2 | 0x400;
    v5 = (struct s_145b75710_35 *)a1->f0x10_64;
    if (v5 != NULL) {
        if ((uint8_t)sub_144e72530(v5->f0x9c_32) == 0 || (*(uint8_t *)(a1->f0x128_64 + 183) & 0x20) != 0) {
            v4 = v2 | 0x440;
        }
    }
    v6 = a2->f0x8_32;
    v7 = (struct s_145b75710_36 *)a1->f0x128_64;
    v8 = v4 | 0x408104;
    v9 = v7->f0xb0_32;
    v10 = v6 | 0x800;
    a2->f0x8_32 = v10;
    v11 = (struct s_145b75710_37 *)a1->f0x5f0_64;
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        if (__builtin_expect(!!(v9 > -1), 1)) {
            v12 = v3;
        } else {
            v12 = v3;
            v13 = v4 | 0x2408124;
            v8 = v13;
        }
    } else {
        if (__builtin_expect(!!((v11->f0x3d_8 & 0x20) != 0), 0)) {
            v14 = v1 | 0x80008000;
            a2->f0x4_32 = v14;
            if (((uint32_t)v9 >> 19) & 1) {
                v15 = v1 | 0x80018000;
                a2->f0x4_32 = v15;
                v12 = v15;
            } else {
                v12 = v14;
            }
        } else {
            v12 = v3;
        }
        if (__builtin_expect(!!(v9 < 0), 0)) {
            v16 = v4 | 0x2408124;
            v8 = v16;
        } else if (v11->f0x60_f32 > 0.01f) {
            v17 = v4 | 0x2408104;
            v8 = v17;
        }
    }
    v18 = a1->f0x5e0_32;
    if ((uint8_t)sub_145b75930(v7, v18) != 0) {
        v19 = v10;
    } else {
        v20 = v6 | 0x2800;
        a2->f0x8_32 = v20;
        v8 = v8 | 0x80;
        v19 = v20;
    }
    if (__builtin_expect(!!((a1->f0xa98_8 & 8) != 0), 0)) {
        a2->f0x4_32 = v12 | 0x800;
    }
    v21 = ((uint64_t)(sub_141910af0(v7, v18)));
    v22 = v21 == 0;
    if (v22 || (*(uint8_t *)(v21 + 66) & 1) == 0) {
        if (__builtin_expect(!!((int8_t)v7->f0xb5_8 < 0), 0)) {
            v8 = v8 | 0x800000;
        }
        if (v22) {
            a2->f0x0_32 = v8 | 0x1000;
            return;
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(v21 + 69) & 0x40) != 0), 0)) {
        a2->f0x8_32 = v19 | 0x100;
    }
    a2->f0x0_32 = v8 | 0x1000;
    return;
}

int8_t sub_145b75930(struct s_141910af0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_141910af0(a1, a2)));
    if (__builtin_expect(!!(v1 == 0 || (*(uint8_t *)(v1 + 68) & 4) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)(v1 + 66) >> 7;
    }
    return v2;
}

float sub_145b75960(struct s_145b75960_0 *a1, void *a2, struct s_144fde660_0 *a3)
{
    float v1, v8, v21, v29, v30, v36, v37, v38, v39, v48, v49, v56, v57, v60, v61;
    struct s_145b75960_32 *v2;
    uint16_t v3;
    struct s_145b75960_36 *v4;
    void *v5, *v7;
    uint64_t v6, v13, v14, v40, v46, v47, v54, v55;
    struct s_145b75960_33 *v9;
    struct s_145b75960_34 *v10;
    int32_t v11, v12, v32, v33, v34, v35, v58, v59;
    int64_t v15, v16, v43, v44, v45, v51, v52, v53;
    uint128_t v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v41;
    struct s_145b75960_35 *v31;
    struct s_145b75960_38 *v42;
    struct s_145b75960_37 *v50;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x190_f32;
    if (__builtin_expect(!!(v1 >= 0.0f), 1)) {
        return v1;
    }
    v2 = (struct s_145b75960_32 *)a1->f0x20_64;
    if ((v2->f0xba_8 & 2) != 0) {
        v3 = a1->f0x1c6_16;
        if (v3 != 0) {
            v4 = (struct s_145b75960_36 *)sub_1405e46f0(a1->f0x90_32);
            if (v4 != NULL) {
                v5 = (void *)sub_144eda700(v4->f0x9c_32);
                if (v5 != NULL) {
                    v6 = sub_1412e4460((uint8_t)v2->f0xb0_32);
                    if ((uint8_t)sub_1409c7c50(v5, (uint32_t)v6) != 0) {
                        v7 = ((char *)(v5)) + (uint64_t)(uint32_t)v6 * 1744;
                        if (*(uint16_u *)(((char *)(v7)) + 0xfb7a) == v3) {
                            v8 = *(float_u *)(((char *)(v7)) + 0xfb10);
                            if (v8 >= 0.0f) {
                                a1->f0x190_f32 = v8;
                                return v8;
                            }
                        }
                    }
                }
            }
        }
    }
    v9 = (struct s_145b75960_33 *)a1->f0x0_64;
    if (v9 != NULL) {
        *(uint64_u *)local_108 = v9->f0x40_64;
        *(uint64_u *)&local_108[8] = 0xffffffff;
        *(uint64_u *)&local_108[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_108[24] = 0;
        *(uint64_u *)&local_108[32] = 0x3f80000000000000;
        *(uint32_u *)&local_108[40] = 0x3234de90;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_108)));
        v10 = ((struct s_140014650_34 *)(*(ptr_u *)local_108));
        v11 = *(uint32_u *)&local_108[8];
        v12 = v10->f0x1c_32 & 0x7fffffff;
        if (__builtin_expect(!!(((v11 >= *(int32_u *)&local_108[16]) & (v11 < v12)) != 0), 1)) {
            v13 = v10->f0x20_64;
            v14 = (uint64_t)&v10->f0x20_64 + v13;
            if (((v14 == 0) | (v13 == 1)) == 0) {
                v15 = (int32_t)(v11 + *(uint32_u *)&local_108[12]);
                v16 = v15 / (uint32_t)v12;
                if ((int32_t)v16 != v16) __trap("de");
                if ((uint8_t)sub_1403c67d0(((struct s_1400525e0_35 *)(v14 + (uint64_t)(uint32_t)(v15 % (uint32_t)v12) * 80)), 0x77f120c1) == 0) goto L_b19;
            }
        }
    }
    if ((uint8_t)sub_144fde3f0(a3) != 0) {
        sub_144fde390(a3, local_108, 0);
        v17 = *(uint128_t *)&local_108[16];
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_c8 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_c8, local_108);
        v19 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v18, v18, 1, 3)), 0x4200000042000000, v_fneg32x4(v17)), *(uint128_u *)local_108);
        v20 = v_fmul32x4(v19, v19);
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        goto L_b6;
    }
L_b19:
    if ((uint8_t)sub_14501bbd0(a1->f0x90_32, a1->f0xe0_8) == 0) {
        return a1->f0x190_f32;
    }
    v22 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_140edad60(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 48)), &local_b8);
    v23 = local_b8;
    *(uint128_t *)&local_108[48] = v_sub16x8(v22, v23);
    v24 = v_shuffle32x4(v_fsub32x4(v22, v23), *(uint128_u *)&local_108[48], 0, 1, 2, 7);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
L_b6:
    v29 = as_f32(rsqrtss(as_u32(v21)));
    v30 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(v29 * v29 * v21, -0.5f, 0.5f), v29, v29) * v21));
    if (v30 > 0.0f) {
        *(uint64_u *)local_108 = *(uint64_u *)(a1->f0x0_64 + 64);
        *(uint64_u *)&local_108[8] = 0xffffffff;
        *(uint64_u *)&local_108[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_108[24] = 0;
        *(uint64_u *)&local_108[32] = 0xbf800000bf800000;
        *(uint64_u *)&local_108[40] = 0xd6ff95823234de90;
        sub_141d8d420(((struct s_141d8d420_0 *)(local_108)));
        sub_141d8d420(((struct s_141d8d420_0 *)(local_108)));
        v31 = ((struct s_140014650_34 *)(*(ptr_u *)local_108));
        v32 = *(uint32_u *)&local_108[8];
        v33 = v31->f0x1c_32 & 0x7fffffff;
        if (((v32 >= v33) | (v32 < *(int32_u *)&local_108[16])) != 0) {
            return a1->f0x190_f32;
        }
        v34 = v32;
        v35 = v33;
        v36 = 10000.0f;
        v37 = -1.0f;
        v38 = -1.0f;
        v39 = -1.0f;
        do {
            v40 = v31->f0x20_64;
            if (((v40 == 0xffffffffffffffe0 - (uint64_t)v31) | (v40 == 1)) != 0) break;
            ((void (*)(FD_ANYARGS))sub_1431a9960)(((char *)((void *)v31)) + 32 + v40 + (uint64_t)(uint32_t)((int32_t)(v34 + *(uint32_u *)&local_108[12]) % v35) * 80,   &v41);
            if (v30 >= as_f32((uint32_t)v41)) {
                if (!(as_f32((uint32_t)v41) > v37)) goto continue_b27;
                v42 = ((struct s_140014650_34 *)(*(ptr_u *)local_108));
                v43 = v42->f0x1c_32 & 0x7fffffff;
                v44 = (int32_t)(*(uint32_u *)&local_108[12] + *(uint32_u *)&local_108[8]);
                v45 = v44 / v43;
                if ((int32_t)v45 != v45) __trap("de");
                v46 = v42->f0x20_64;
                v47 = (v46 != 1 ? v46 + (uint64_t)v42 + 32 : 0) + (uint64_t)(uint32_t)(v44 % v43) * 80;
                v38 = *(float_u *)(v47 + 72);
                v48 = *(float_u *)(v47 + 76);
                if (!(v48 > v38)) {
                    if (v38 > v48) {
                        v49 = f32_fma(0.5f, v38 + v48, 0.5f);
                        v38 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v49), 0, 32), (uint128_t)as_u32(v49 - f32_round_floor(v49)), (uint128_t)as_u32(v49)));
                    }
                } else {
                    v38 = 0.5f * (v38 + v48);
                }
                v37 = as_f32((uint32_t)v41);
            } else if (v36 >= as_f32((uint32_t)v41)) {
                v50 = ((struct s_140014650_34 *)(*(ptr_u *)local_108));
                v51 = v50->f0x1c_32 & 0x7fffffff;
                v52 = (int32_t)(*(uint32_u *)&local_108[12] + *(uint32_u *)&local_108[8]);
                v53 = v52 / v51;
                if ((int32_t)v53 != v53) __trap("de");
                v54 = v50->f0x20_64;
                v55 = (v54 == 1 ? 0 : v54 + (uint64_t)v50 + 32) + (uint64_t)(uint32_t)(v52 % v51) * 80;
                v39 = *(float_u *)(v55 + 72);
                v56 = *(float_u *)(v55 + 76);
                if (!(v56 > v39)) {
                    if (v39 > v56) {
                        v57 = f32_fma(0.5f, v39 + v56, 0.5f);
                        v39 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v57), 0, 32), (uint128_t)as_u32(v57 - f32_round_floor(v57)), (uint128_t)as_u32(v57)));
                    }
                } else {
                    v39 = 0.5f * (v39 + v56);
                }
                v36 = as_f32((uint32_t)v41);
            }
        continue_b27:
            sub_1430c5270(((struct s_1430c5270_0 *)(local_108)));
            v31 = ((struct s_140014650_34 *)(*(ptr_u *)local_108));
            v58 = *(uint32_u *)&local_108[8];
            v59 = v31->f0x1c_32 & 0x7fffffff;
            v34 = v58;
            v35 = v59;
        } while (((v34 >= *(int32_u *)&local_108[16]) & (v34 < v35)) != 0);
        if (v38 != -1.0f) {
            if (__builtin_expect(!!(v39 != -1.0f), 0)) {
                v60 = v36 - v30;
                v61 = v36 - v37;
                v39 = f32_max_x86(as_f32(as_u32(v60) ^ 0x80000000), v60) * (v38 - v39) / f32_max_x86(as_f32(as_u32(v61) ^ 0x80000000), v61) + v39;
            } else {
                v39 = v38;
            }
        } else if (!f32_lessgreater(v39, -1.0f)) {
            if (!f32_unordered(v39, -1.0f)) {
                return a1->f0x190_f32;
            }
        }
        a1->f0x190_f32 = v39;
    }
    return a1->f0x190_f32;
}

void sub_145b75f60(struct class_1466605f0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v11;
    struct s_145b75f60_34 *v12;
    uint32_t v13;
    struct s_14546b690_1 *v14;
    uint8_t local_afc[20];
    uint128_t local_ae8;
    uint128_t local_ad8;
    uint128_t local_ac8;
    uint128_t local_ab8;
    uint8_t local_aa8[32];
    uint8_t local_918[2288];

    if (__builtin_expect(!!((a1->f0xa9e_8 & 0x20) != 0), 0)) {
        sub_141302cd0(((struct s_140a0ad50_0 *)(local_918)), ((struct s_141302cd0_1 *)(((char *)((void *)a1)) + 816)));
        sub_144fde390(((struct s_140380920_0 *)(local_918)), local_aa8, 0);
        v1 = *(uint128_t *)&local_aa8[16];
        *(uint128_t *)(((char *)((void *)a1)) + 1328) = v1;
        v2 = *(uint128_t *)(((char *)(a2)) + 112);
        v3 = *(uint128_t *)(((char *)(a2)) + 80);
        *(uint128_t *)&local_afc[4] = v_sub16x8(v1, v2);
        v4 = v_shuffle32x4(v_fsub32x4(v1, v2), *(uint128_u *)&local_afc[4], 0, 1, 2, 7);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        *(uint128_t *)(((char *)((void *)a1)) + 1360) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), v3);
    } else {
        v11 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 160))), 0xd13bba93)));
        v12 = (struct s_145b75f60_34 *)sub_141910af0(((struct s_140cacd20_34 *)(a1->f0x128_64)), a1->f0x5e0_32);
        if (v12 != NULL) {
            v11 = v12->f0x38_64;
        }
        v13 = a1->f0x120_32;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            a1->f0x56c_32 = v13;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 0)) {
            *(uint32_u *)local_afc = 0;
        }
        sub_141bbec10(((struct s_1406d2e80_0 *)(local_918)), a2, ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 448)), local_afc);
        sub_1406d5560(local_aa8, local_918);
        sub_141d8de70(((char *)((void *)a1)) + 1328, ((char *)((void *)a1)) + 1360, ((char *)((void *)a1)) + 1376, local_aa8, v11, 0xbf800000, ((uint64_t)(((char *)((void *)a1)) + 1388)));
        v14 = (struct s_14546b690_1 *)a1->f0x560_64;
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            local_ad8 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_ad8, &local_ab8);
            v15 = *(uint128_t *)(((char *)((void *)v14)) + 112);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v16, v16, 1, 3)), 0x4200000042000000, v_fneg32x4(v15)), local_ab8);
            v18 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(((char *)((void *)v14)) + 64)), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(((char *)((void *)v14)) + 80)), 0, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(((char *)((void *)v14)) + 96)), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
            *(uint128_t *)(((char *)((void *)a1)) + 1488) = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
            sub_14546b690(((char *)((void *)a1)) + 1320, v14);
        } else {
            local_ae8 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_ae8, &local_ac8);
            *(uint128_t *)(((char *)((void *)a1)) + 1488) = local_ac8;
        }
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_918)));
    }
    return;
}
