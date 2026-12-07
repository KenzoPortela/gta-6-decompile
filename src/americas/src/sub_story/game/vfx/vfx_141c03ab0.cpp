#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c03ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14212a610.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141c03ab0(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    uint8_t v1, v13, v48, v49;
    bool v2;
    uint32_t v3, v5, v9, v12, v15;
    struct s_141c03ab0_33 *v4;
    uint64_t v6, v7, v8, v17;
    struct s_144f62a80_2 *v10;
    void *v11, *v47;
    struct s_141c03ab0_39 *v14;
    uint128_t v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    uint32_t local_3c9c;
    uint8_t local_3c98[16];
    uint64_t local_3c88;
    uint8_t local_3c68[12];
    uint8_t local_3c58[48];
    uint8_t local_3c18[28];
    uint8_t local_3bf8[16];
    uint8_t local_3be8[15144];

    __chkstk();
    v1 = a1->f0x60_8;
    v2 = v1 == 0;
    if (v1 < 2) {
        v3 = v2;
    } else {
        v3 = a1->f0x1060_32;
    }
    v4 = (struct s_141c03ab0_33 *)a1->f0x20_64;
    v5 = 1 - v3;
    v6 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v7 = (int32_t)(5 - v3);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3c18))->ctor_2(a2, *(uint8_t *)(v6 + v7 + 140), v5);
    *(ptr_u *)local_3c18 = (void *)&g_14669b0e0;
    v8 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c18[8] + 0x3b30) + 8))));
    v9 = *(uint32_u *)(v8 + ((int64_t)*(int32_u *)&local_3c18[24] << 2) + 76);
    *(uint64_u *)local_3c68 = *(uint64_u *)&local_3c18[8];
    *(uint32_u *)&local_3c68[8] = v9;
    sub_141c04160(local_3c98, ((struct s_141571630_0 *)(local_3c68)));
    v10 = (struct s_144f62a80_2 *)sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v11 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3bf8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)(((char *)(v11)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v10);
    v12 = a1->f0xf78_64;
    if ((v12 & 0x82) == 2) {
        local_3c9c = v3;
        v13 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + v7 + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)&local_3c88))->ctor_2(local_3bf8, v13, v5);
        v14 = ((struct s_14001de10_33 *)(*(ptr_u *)&local_3be8[15136]));
        local_3c88 = (uint64_t)&g_14669b0e0;
        v15 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(v14->f0x8_64))) + 56);
        if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bf8[8])))) {
            v16 = u128(0x3f80000000000000, 0x0);
        } else {
            v17 = VCALL(local_3bf8, 30)(local_3bf8, v15);
            VCALL(local_3bf8, 33)(local_3bf8, (uint32_t)v17, local_3c58);
            v16 = *(uint128_t *)local_3c58;
        }
        VCALL(local_3bf8, 17)(local_3bf8, local_3c58);
        v18 = *(uint128_t *)local_3c58;
        v19 = *(uint128_t *)&local_3c58[16];
        v20 = *(uint128_t *)&local_3c58[32];
        v21 = *(uint32_u *)local_3c58;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = *(uint32_u *)&local_3c58[20];
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = *(uint32_u *)&local_3c58[40];
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 6), v_shuffle32x4(v27, v27, 1, 2, 4, 5));
        v29 = v_fadd32x4(v28, v_shuffle32x4(v27, v27, 0, 1, 6, 4));
        v30 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v27, v28), v29, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = rsqrtps(v30);
        v32 = v_shuffle32x4(v_shuffle32x4(v19, v20, 4, 5, 2, 3), v18, 2, 0, 5, 4);
        v33 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v20, 0, 5, 2, 3);
        v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 4);
        v35 = v_fadd32x4(v32, v34);
        v36 = v_fsub32x4(v32, v34);
        v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v38 = v_shuffle32x4(v35, v36, 4, 1, 2, 3);
        v39 = v_shuffle32x4(v35, v36, 0, 5, 2, 3);
        v40 = (uint32_t)v37;
        v41 = (uint32_t)v_fcmp_olt32x4(0, v29);
        v42 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_shuffle32x4(v36, v30, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v26) & v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v35, v36, 1, 0, 6, 6), v30, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v39, v39, 1, 2), v30, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v38, v38, 0, 2, 5, 4), v30, 4, 1, 2, 3)))));
        v43 = (uint32_t)v42;
        v44 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v45 = v_shuffle32x4(v44, v16, 0, 5, 2, 7);
        v46 = v_shuffle32x4(v44, v16, 4, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)a1)) + 2512) = v_fmuladd32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v46, v46, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_shuffle64x2(v16, v44, 1, 2), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v45, v45, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v16))));
        sub_1413407e0(((char *)((void *)a1)) + 2528, ((struct s_14133ea40_1 *)(&local_3c88)));
        v12 = a1->f0xf78_64;
        v3 = local_3c9c;
    }
    v47 = ((char *)((void *)a1)) + 1296;
    v48 = (uint8_t)v12 | *(uint8_t *)(a1->f0x20_64 + 1841);
    v49 = (uint8_t)sub_141570710(a1->f0x1050_32, a1->f0x1088_32);
    sub_141c03f50(((struct s_14133ea40_0 *)(v47)), ((struct s_140003730_35 *)(((char *)((void *)v4)) + 176)), a2, ((struct class_1466998a0 *)(local_3bf8)), v3, v49, v48 & 1, ((uint64_t)(local_3c98)));
    *(ptr_u *)local_3bf8 = (void *)&g_146696f80;
    sub_144e2aa90(local_3be8);
    return;
}

void sub_141c03f50(struct s_141c03f50_0 *a1, struct s_141c03f50_1 *a2, struct class_1466998a0 *a3, struct class_1466998a0 *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    uint8_t v1, v2, v5, v8;
    uint32_t v3, v4;
    uint64_t v6, v7, v10;
    void *v9, *v11;
    uint64_t local_c0;
    uint64_t local_b8;
    uint128_t local_98;
    uint64_t local_80;
    uint64_t local_60;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    local_c0 = (uint64_t)a2;
    a1->f0x334_32 = 0;
    v4 = 1 - v3;
    a1->f0x320_32 = a2->f0x18_32;
    a1->f0x324_64 = 0x7f7fffff7f7fffff;
    a1->f0x32c_32 = 0x7f7fffff;
    a1->f0x33c_32 = ((uint32_t)v1 << 4) + ((uint64_t)v2 << 1) + 256;
    a1->f0x338_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
    v5 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(5 - v3) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_b8))->ctor_2(a3, v5, v4);
    local_b8 = (uint64_t)&g_14669b0e0;
    v6 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
    v7 = (int32_t)(v3 + 4);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_60))->ctor_2(a3, *(uint8_t *)(v6 + v7 + 140), v3);
    local_60 = (uint64_t)&g_14669b0e0;
    v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a4->f0x3b30_64 + 8)))) + v7 + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_80))->ctor_2(a4, v8, v3);
    local_80 = (uint64_t)&g_14669b0e0;
    v9 = *(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 48);
    v10 = sub_1450141d0(((struct class_1465ec0c0 *)(&local_b8)));
    v11 = (void *)a8;
    a1->f0x300_64 = *(uint64_u *)(((char *)(v9)) + (int64_t)(int32_t)v10 * 48 + 256);
    local_98 = *(uint128_t *)v11;
    sub_141c04890(((struct s_140323760_32 *)(a1)), ((struct s_1403a50f0_1 *)(&local_80)), ((uint64_t)(&local_98)), v2);
    sub_141c054f0(((struct s_141c054f0_0 *)(a1)), ((struct s_1403a2510_1 *)(*(uint8_t *)(local_c0 + 101) != 0 ? (uint64_t)&local_60 : (uint64_t)&local_80)));
    sub_141c04d80(((struct s_141c04d80_0 *)(a1)), a3, ((struct s_14133ea40_1 *)(&local_b8)));
    return;
}

void sub_141c04160(void *a1, struct s_141c04160_1 *a2)
{
    struct class_146696f80 *v1, *v5, *v7;
    struct s_141c04160_33 *v2;
    uint128_t v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint64_t v6;
    uint8_t local_e8[64];
    uint8_t local_a8[12];
    uint8_t local_90[24];

    v1 = (struct class_146696f80 *)a2->f0x0_64;
    if ((uint8_t)sub_141571a10(a2, 0) == 0) {
        v2 = (struct s_141c04160_33 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8))));
        if (v2->f0x7b_8 == 1) {
            v3 = v2->f0x38_32;
            v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
            *(uint128_t *)a1 = v4;
            return;
        }
        v5 = (struct class_146696f80 *)a2->f0x0_64;
        v6 = v5->vt->vf49(v5, a2->f0x8_32);
        if ((uint8_t)v6 == 255) {
            *(ptr_u *)local_e8 = (void *)&g_1462feb60;
            *(uint64_u *)&local_e8[8] = 0;
            *(uint8_t *)&local_e8[16] = 255;
        } else {
            v7 = (struct class_146696f80 *)a2->f0x0_64;
            v7->vt->vf9(v7, local_e8, (uint32_t)v6);
        }
        sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 0x3b30) + 8))));
        sub_1451e9330(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32, ((struct s_14031f560_33 *)(local_90)), 0);
        sub_141342c90(((struct s_140045f20_0 *)(local_90)), ((struct s_140003c30_33 *)(local_e8)));
        v8 = *(uint128_t *)local_e8;
        v1->vt->vf17(v1, local_e8);
        v9 = *(uint128_t *)&local_e8[32];
        v10 = *(uint128_t *)&local_e8[16];
        v11 = *(uint128_t *)&local_e8[48];
        v12 = *(uint128_t *)local_e8;
        v13 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v10, v_shuffle32x4(v9, v10, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v18 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v19 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v20 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v21 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fmul32x4(v17, v19));
        v22 = v_fmuladd32x4(v_fneg32x4(v17), v14, v_fmul32x4(v13, v18));
        v23 = v_fmuladd32x4(v_fneg32x4(v13), v19, v_fmul32x4(v14, v20));
        v24 = v_shuffle32x4(v_fmul32x4(v21, v9), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rcpps(v26);
        v28 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
        v29 = v_fmul32x4(v_fmuladd32x4(v8, u128(0x80000000bf000000, 0x3f00000080000000), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v11)), v_fmuladd32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27)));
        v30 = v_shuffle32x4(v23, v21, 0, 4, 1, 5);
        v31 = (uint32_t)v29;
        v32 = rcpps(v15);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v23, v21, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v30, v28, 2, 6, 3, 7), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v30, v28, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v32, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)));
        v1->vt->vf17(v1, local_e8);
        v34 = *(uint128_u *)&local_e8[16];
        v1->vt->vf17(v1, local_e8);
        v35 = (uint32_t)v33;
        v36 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)local_e8)));
        v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    } else {
        sub_141c044a0(a2, local_a8);
        v1->vt->vf17(v1, local_e8);
        v38 = *(uint128_u *)&local_e8[16];
        v39 = *(uint32_u *)local_a8;
        v40 = *(uint32_u *)&local_a8[4];
        v41 = *(uint32_u *)&local_a8[8];
        v1->vt->vf17(v1, local_e8);
        v36 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)local_e8)));
        v37 = v_fadd32x4(v_shuffle32x4(v38, v38, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v1->vt->vf17(v1, local_e8);
    v42 = *(uint32_u *)&local_e8[56];
    v4 = v_fmuladd32x4(v37, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v42, v42, 0, 0, 0, 0));
    *(uint128_t *)a1 = v4;
    return;
}

void sub_141c044a0(struct s_141c044a0_0 *a1, void *a2)
{
    struct class_146696f80 *v1, *v5, *v9, *v16, *v18;
    struct s_141c044a0_32 *v2;
    uint64_t v3, v7, v14, v17, v28;
    struct s_141c044a0_33 *v4;
    void *v6;
    uint8_t v8;
    uint32_t v10, v20;
    uint128_t v11, v12, v13, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    struct s_141c044a0_35 *v15;
    struct s_141c044a0_36 *v19;
    uint8_t local_128[64];
    uint8_t local_e0[56];
    uint8_t local_a0[24];

    v1 = (struct class_146696f80 *)a1->f0x0_64;
    v2 = (struct s_141c044a0_32 *)v1->f0x3b30_64;
    if ((uint8_t)sub_14069e270(((void *)(v2->f0x10_64))) != 0) {
        v3 = sub_141571a10(a1, 0);
        v2 = (struct s_141c044a0_32 *)v1->f0x3b30_64;
        if ((uint8_t)v3 != 0) {
            v4 = (struct s_141c044a0_33 *)sub_144f62e80(((struct class_146696f80 *)(v2->f0x8_64)));
            v5 = (struct class_146696f80 *)a1->f0x0_64;
            v6 = (void *)v4->f0x30_64;
            v7 = v5->vt->vf49(v5, a1->f0x8_32);
            if ((uint8_t)v7 == 255) {
                *(ptr_u *)local_128 = (void *)&g_1462feb60;
                *(uint64_u *)&local_128[8] = 0;
                *(uint8_t *)&local_128[16] = 255;
                v8 = 255;
            } else {
                v9 = (struct class_146696f80 *)a1->f0x0_64;
                v9->vt->vf9(v9, local_128, (uint32_t)v7);
                v8 = *(uint8_t *)&local_128[16];
            }
            v10 = (uint32_t)((uint64_t)(v8 != *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 144)) * 3) << 4;
            v11 = *(uint128_t *)(((char *)(v6)) + v10 + 224);
            v1->vt->vf17(v1, local_128);
            v12 = *(uint128_t *)&local_128[48];
            *(uint128_t *)&local_e0[24] = v_sub16x8(v11, v12);
            v13 = v_shuffle32x4(v_fsub32x4(v11, v12), *(uint128_u *)&local_e0[24], 0, 1, 2, 7);
            v14 = (uint64_t)local_128;
            goto L_b5;
        }
    }
    v15 = (struct s_141c044a0_35 *)sub_144f62370(((struct class_146696f80 *)(v2->f0x8_64)));
    if (v15->f0x7b_8 != 1) {
        sub_1451e9330(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, ((struct s_14031f560_33 *)(local_e0)), 0);
        v16 = (struct class_146696f80 *)a1->f0x0_64;
        v17 = v16->vt->vf49(v16, a1->f0x8_32);
        if ((uint8_t)v17 == 255) {
            *(ptr_u *)local_128 = (void *)&g_1462feb60;
            *(uint64_u *)&local_128[8] = 0;
            *(uint8_t *)&local_128[16] = 255;
        } else {
            v18 = (struct class_146696f80 *)a1->f0x0_64;
            v18->vt->vf9(v18, local_128, (uint32_t)v17);
        }
        sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8))));
        sub_1451e9330(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, ((struct s_14031f560_33 *)(local_a0)), 0);
        sub_141342c90(((struct s_140045f20_0 *)(local_a0)), ((struct s_140003c30_33 *)(local_128)));
        v19 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_e0));
        v20 = *(uint32_u *)&local_e0[16];
        v21 = v_fmul32x4(*(uint128_t *)local_128, u128(0x3f000000, 0xbf00000000000000));
        sub_14536b740(v19, *(uint64_u *)&local_e0[8], ((struct s_14029a420_1 *)(local_128)));
        v22 = *(uint128_t *)local_128;
        v23 = *(uint128_t *)&local_128[16];
        v24 = *(uint128_t *)&local_128[32];
        v25 = *(uint128_t *)&local_128[48];
        if (v20 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v19->f0x8_64)))) {
            v26 = u128(0x3f80000000000000, 0x0);
            v27 = 0;
        } else {
            v28 = VCALL(v19, 30)(v19, v20);
            VCALL(v19, 33)(v19, (uint32_t)v28, local_128);
            v26 = *(uint128_t *)local_128;
            v27 = *(uint128_t *)&local_128[16];
        }
        v29 = (uint32_t)v21;
        v30 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v24, v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v23, v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v22, v25)));
        v31 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v32 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
        v33 = v_fmuladd32x4(v32, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v31, v_shuffle32x4(v30, v30, 2, 0, 5, 7)));
        v34 = v_fadd32x4(v33, v33);
        v35 = v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_fadd32x4(v27, v30)), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)));
        *(uint128_t *)a2 = v35;
        return;
    }
    v36 = *(uint128_t *)(((char *)((void *)v15)) + 48);
    v1->vt->vf17(v1, local_128);
    v37 = *(uint128_t *)&local_128[48];
    *(uint128_t *)&local_e0[40] = v_sub16x8(v36, v37);
    v13 = v_shuffle32x4(v_fsub32x4(v36, v37), *(uint128_u *)&local_e0[40], 0, 1, 2, 7);
    v14 = (uint64_t)local_128;
L_b5:
    v38 = *(uint128_t *)(v14 + 16);
    v39 = *(uint128_t *)(v14 + 32);
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v13);
    v42 = *(uint128_t *)v14;
    v43 = v_shuffle32x4(v38, 0, 0, 4, 1, 5);
    v44 = v_fadd32x4(v_shuffle32x4(v38, v_shuffle32x4(v39, v38, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v_shuffle32x4(v42, v39, 0, 4, 1, 5);
    v46 = (uint32_t)v41;
    v47 = rcpps(v44);
    v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v42, v39, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v45, v43, 2, 6, 3, 7), v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v45, v43, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v47, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v47, v_fneg32x4(v47)));
    *(uint128_t *)a2 = v35;
    return;
}

void sub_141c04890(struct s_141c04890_0 *a1, struct s_141c04890_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_141c04890_32 *v1, *v3, *v12, *v14;
    uint64_t v2, v13, v19, v21;
    uint32_t v4, v15;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v16, v17, v18, v20, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    struct s_141c04890_35 *v22;
    struct s_141c04890_36 *v32;
    uint8_t v33;
    uint64_t local_198;
    uint64_t local_190;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[60];
    uint8_t local_128[16];
    uint8_t local_118[12];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_141c04890_32 *)a2->f0x8_64;
    local_190 = a3;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8))));
    v3 = (struct s_141c04890_32 *)a2->f0x8_64;
    v4 = *(uint32_u *)(v2 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 76);
    *(ptr_u *)local_118 = v3;
    *(uint32_u *)&local_118[8] = v4;
    v5 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 64);
    sub_14069e2c0(((struct s_14001cf40_32 *)(local_118)), &local_c8);
    v6 = local_c8;
    VCALL(v1, 17)(v1, local_168);
    if (a4 == 0) {
        a1->f0x330_32 = 0;
        return;
    }
    v7 = v_fsub32x4(v6, v5);
    v8 = (uint32_t)v7;
    v9 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_168[16], v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_168)));
    v10 = v_fmul32x4(v9, v9);
    v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (v_fcmp_olt32x4(u128(0x3d8000003d800000, 0x3d8000003d800000), v_shuffle32x4(v11, v11, 0, 0, 0, 0)) == 0) {
        a1->f0x330_32 = 0;
        return;
    }
    v12 = (struct s_141c04890_32 *)a2->f0x8_64;
    local_198 = (uint64_t)a1;
    v13 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v12->f0x3b30_64 + 8))));
    v14 = (struct s_141c04890_32 *)a2->f0x8_64;
    v15 = *(uint32_u *)(v13 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 60);
    local_e8 = 0;
    sub_1415716b0(((struct s_141571630_0 *)(local_118)), local_f8);
    sub_1415722a0(((struct s_141571630_0 *)(local_118)), &local_d8, local_f8, &local_e8);
    VCALL(v1, 17)(v1, local_168);
    v16 = *(uint128_u *)&local_168[16];
    v17 = v_fmuladd32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v16, v16, 3, 3, 3, 3)), local_d8, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
        v18 = 0;
    } else {
        v19 = VCALL(v14, 30)(v14, v15);
        VCALL(v14, 33)(v14, (uint32_t)v19, local_168);
        v18 = *(uint128_t *)&local_168[16];
    }
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v20 = 0;
    } else {
        v21 = VCALL(v3, 30)(v3, v4);
        VCALL(v3, 33)(v3, (uint32_t)v21, local_168);
        v20 = *(uint128_t *)&local_168[16];
    }
    sub_1415d4170(v1, local_128);
    VCALL(v1, 22)(v1, &local_178);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 123) != 1) {
        local_188 = local_178;
    } else {
        v22 = (struct s_141c04890_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8))));
        v23 = v22->f0x40_32;
        v24 = v22->f0x44_32;
        v25 = v22->f0x48_32;
        VCALL(v1, 17)(v1, local_168);
        v26 = *(uint128_t *)local_168;
        v27 = *(uint128_t *)&local_168[32];
        v28 = *(uint128_t *)&local_168[16];
        v29 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
        v30 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
        local_188 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v29, v30, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v29, v30, 0, 4, 1, 5))))), local_178);
    }
    sub_1416700e0(&local_108, &local_188, local_128);
    v31 = local_108;
    v32 = (struct s_141c04890_36 *)local_198;
    v33 = v32->f0x33c_32;
    v34 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fsub32x4(v20, v18);
    v39 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v31), v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), 0) == 0) {
        if ((v33 & 0x10) == 0) {
            v32->f0x330_32 = 3;
            return;
        }
        v32->f0x330_32 = 2;
        return;
    }
    if ((v33 & 0x10) != 0) {
        v32->f0x330_32 = 1;
        return;
    }
    VCALL(v1, 17)(v1, local_168, 0.0, v38);
    v41 = *(uint128_u *)&local_168[16];
    VCALL(v1, 17)(v1, local_168);
    v42 = (uint32_t)v20;
    v43 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
    v44 = v_fmuladd32x4(v43, *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), *(uint128_u *)&local_168[16], v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)local_168)));
    VCALL(v1, 17)(v1, local_168, v43);
    v45 = *(uint32_u *)&local_168[56];
    if ((v_fcmp_uge32x4(v17, v_fsub32x4(v_fmuladd32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v41, v41, 3, 3, 3, 3)), v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v45, v45, 0, 0, 0, 0)), *(uint128_u *)local_190)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint32_u *)(local_198 + 816) = 1;
        return;
    }
    *(uint32_u *)(local_198 + 816) = 2;
    return;
}

void sub_141c04d80(struct s_141c04d80_0 *a1, struct class_1466998a0 *a2, struct s_141c04d80_2 *a3)
{
    uint64_t v1, v5, v18, v26, v50, v72;
    uint32_t v2, v4;
    struct class_146696f80 *v3;
    uint128_t v6, v7, v8, v9, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85;
    struct s_141c04d80_33 *v10;
    struct s_141c04d80_35 *v11;
    uint16_t v16, v17;
    v256_t v86, v87, v88, v89, v90;
    uint8_t local_158[48];
    uint8_t local_118[64];

    v1 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 0x3b30) + 8))));
    v2 = a1->f0x300_32;
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    } else {
        v3 = (struct class_146696f80 *)a3->f0x8_64;
        v4 = *(uint32_u *)(v1 + ((int64_t)(int32_t)a3->f0x18_32 << 2) + 76);
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v2 >> 16)) {
            v6 = 0x3f800000;
            v7 = u128(0x3f800000, 0x0);
            v8 = 0;
            v9 = 0x3f80000000000000;
        } else {
            v10 = ((struct s_141c04d80_33 *)(*(ptr_u *)v5));
            if (v10 == NULL) {
                v6 = 0x3f800000;
                v7 = u128(0x3f800000, 0x0);
                v8 = 0;
                v9 = 0x3f80000000000000;
            } else {
                v11 = ((struct s_141c04d80_35 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
                if (v11 == NULL) {
                    v12 = 0x3f800000;
                    v13 = u128(0x3f800000, 0x0);
                    v14 = 0x3f80000000000000;
                    v15 = 0;
                } else if (v11->f0x10_8 != 6) {
                    v12 = 0x3f800000;
                    v13 = u128(0x3f800000, 0x0);
                    v14 = 0x3f80000000000000;
                    v15 = 0;
                } else {
                    v16 = a1->f0x304_16;
                    if (v16 == 0xfffe) {
                        v12 = 0x3f800000;
                        v13 = u128(0x3f800000, 0x0);
                        v14 = 0x3f80000000000000;
                        v15 = 0;
                    } else {
                        v17 = (uint16_t)sub_1403dc2f0(v10, v16);
                        if (v17 == 0xffff) {
                            v12 = 0x3f800000;
                            v13 = u128(0x3f800000, 0x0);
                            v14 = 0x3f80000000000000;
                            v15 = 0;
                        } else if (v17 >= v11->f0x9a_16) {
                            v12 = 0x3f800000;
                            v13 = u128(0x3f800000, 0x0);
                            v14 = 0x3f80000000000000;
                            v15 = 0;
                        } else {
                            v18 = v11->f0x78_64 + ((uint32_t)v17 << 6);
                            v12 = *(uint128_t *)v18;
                            v13 = *(uint128_t *)(v18 + 32);
                            v14 = *(uint128_t *)(v18 + 16);
                            v15 = *(uint128_t *)(v18 + 48);
                        }
                    }
                }
                v19 = *(uint128_t *)(((char *)((void *)v10)) + 128);
                v20 = *(uint128_t *)(((char *)((void *)v10)) + 80);
                v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v19);
                v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v24 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23);
                v25 = v_fround_rtz32x4(v_fmul32x4(v22, v24));
                v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
                v27 = ((uint128_t)v26 << 64) | v26;
                v28 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v27, 0, 1, 2, 4);
                v29 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = rsqrtps(v31);
                v33 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 96), 4, 5, 6, 3);
                v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
                v35 = rcpps(v34);
                v36 = v_select32x4(v_fcmp_oeq32x4(v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35));
                v37 = v_fmul32x4(v36, v12);
                v38 = v_fmul32x4(v36, v13);
                v39 = v_fmul32x4(v36, v14);
                v40 = (uint32_t)v37;
                v41 = (uint32_t)v39;
                v42 = (uint32_t)v38;
                v43 = (uint32_t)v15;
                v44 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 112), 4, 5, 6, 3);
                v45 = v_fmuladd32x4(v44, v_shuffle32x4(v15, v15, 2, 2, 2, 2), v_fmuladd32x4(v33, v_shuffle32x4(v15, v15, 1, 1, 1, 1), v_fmuladd32x4(v20, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v28)));
                v46 = v_shuffle32x4(v45, v27, 0, 1, 2, 4);
                v47 = v_fround_rtz32x4(v_fmul32x4(v46, v24));
                v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
                v6 = v_fmuladd32x4(v44, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v20)));
                v7 = v_shuffle32x4(v_fmuladd32x4(v44, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7);
                v8 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v28), 0, 1, 2, 7);
                v9 = v_shuffle32x4(v_fmuladd32x4(v44, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7);
            }
        }
        if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
            v49 = 0;
        } else {
            v50 = v3->vt->vf30(v3, v4);
            v3->vt->vf33(v3, (uint32_t)v50, local_158);
            v49 = *(uint128_t *)&local_158[16];
        }
        a2->vt->vf17(a2, local_158);
        v51 = *(uint128_t *)&local_158[16];
        v52 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v51, v_shuffle32x4(v51, *(uint128_u *)&local_158[32], 3, 0, 7, 4), 3, 3, 6, 4)), v49);
        a2->vt->vf17(a2, local_118);
        v53 = *(uint128_t *)&local_118[48];
        v54 = (uint32_t)v52;
        v55 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), *(uint128_u *)&local_118[16], v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)local_118, v53)));
        v56 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v57 = v_shuffle32x4(v55, v53, 0, 1, 2, 7);
        v58 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v56, v56), v57));
        v59 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
        v60 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), v57), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v53), 0, 1, 2, 7);
        v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v63 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
        v64 = v_shuffle32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v65 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v61, v61, 1, 3), v60), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v62, v62, 1, 3), v_fneg32x4(v8)));
        v66 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
        v67 = v_shuffle32x4(v66, v63, 0, 4, 1, 5);
        v68 = v_shuffle32x4(v66, v63, 2, 6, 3, 7);
        v69 = (uint32_t)v65;
        *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fmuladd32x4(v64, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v67, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
        sub_1451e9330(v3, v4, ((struct s_14031f560_33 *)(local_118)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_118)), *(uint64_u *)&local_118[8], ((struct s_14029a420_1 *)(local_158)));
        v70 = *(uint128_t *)&local_158[32];
        if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
            v71 = u128(0x3f80000000000000, 0x0);
        } else {
            v72 = v3->vt->vf30(v3, v4);
            v3->vt->vf33(v3, (uint32_t)v72, local_158);
            v71 = *(uint128_t *)local_158;
        }
        v73 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
        v74 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
        v75 = v_fmuladd32x4(v74, v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v73, v_shuffle32x4(v70, v70, 2, 0, 5, 7))));
        v76 = v_fadd32x4(v75, v75);
        v77 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v74), v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v73)), v_fmuladd32x4(v76, v_shuffle32x4(v71, v71, 3, 3, 7, 7), v_fneg32x4(v70)));
        if ((uint8_t)sub_14212a610(a3, local_118) != 0) {
            v78 = *(uint128_t *)local_118;
        } else {
            v78 = v77;
        }
        a2->vt->vf17(a2, local_158);
        v79 = (uint32_t)v78;
        v80 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), *(uint128_u *)&local_158[32], v_fmuladd32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), *(uint128_u *)&local_158[16], v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)local_158)));
        v81 = (uint32_t)v80;
        v82 = v_shuffle32x4(v80, v80, 1, 1, 5, 5);
        *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmuladd32x4(v64, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v68, v82, v_fmul32x4(v67, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
        a2->vt->vf17(a2, local_158, v82);
        v83 = (uint32_t)v77;
        v84 = v_fmuladd32x4(v_shuffle32x4(v77, v77, 2, 2, 6, 6), *(uint128_u *)&local_158[32], v_fmuladd32x4(v_shuffle32x4(v77, v77, 1, 1, 5, 5), *(uint128_u *)&local_158[16], v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)local_158)));
        v85 = (uint32_t)v84;
        *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v64, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v67, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
    }
    *(uint64_u *)local_158 = 0;
    *(uint64_u *)&local_158[8] = 0x3f80000000000000;
    *(uint64_u *)&local_158[16] = 0;
    *(uint64_u *)&local_158[24] = 0x3f80000000000000;
    *(uint64_u *)&local_158[32] = 0;
    *(uint64_u *)&local_158[40] = 0x3f80000000000000;
    sub_1413407e0(local_158, a3);
    v86 = *(v256_u *)local_158;
    *(v256_u *)(((char *)((void *)a1)) + 416) = *(v256_u *)&local_158[16];
    *(v256_u *)(((char *)((void *)a1)) + 400) = v86;
    v87 = *(v256_u *)local_158;
    *(v256_u *)(((char *)((void *)a1)) + 464) = *(v256_u *)&local_158[16];
    *(v256_u *)(((char *)((void *)a1)) + 448) = v87;
    v88 = *(v256_u *)local_158;
    *(v256_u *)(((char *)((void *)a1)) + 512) = *(v256_u *)&local_158[16];
    *(v256_u *)(((char *)((void *)a1)) + 496) = v88;
    v89 = *(v256_u *)&local_158[16];
    *(v256_u *)(((char *)((void *)a1)) + 544) = *(v256_u *)local_158;
    *(v256_u *)(((char *)((void *)a1)) + 560) = v89;
    v90 = *(v256_u *)local_158;
    *(v256_u *)(((char *)((void *)a1)) + 608) = *(v256_u *)&local_158[16];
    *(v256_u *)(((char *)((void *)a1)) + 592) = v90;
    return;
}

void sub_141c054f0(struct s_141c054f0_0 *a1, struct s_141c054f0_1 *a2)
{
    uint64_t v1, v5, v17, v21, v34, v68, v78, v89;
    struct class_146696f80 *v2, *v18, *v64;
    uint32_t v3, v19, v73;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v20, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66, v67,
        v69, v70, v71, v72, v74, v75, v76, v77, v79, v80, v81, v84, v85, v86, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112;
    struct s_141c054f0_34 *v82;
    struct s_141c054f0_36 *v83;
    uint16_t v87, v88;
    uint8_t local_148[16];
    uint8_t local_138[80];
    uint8_t local_e8[64];

    v1 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v2 = (struct class_146696f80 *)a2->f0x8_64;
    v3 = *(uint32_u *)(v1 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 76);
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        v4 = 0;
    } else {
        v5 = v2->vt->vf30(v2, v3);
        v2->vt->vf33(v2, (uint32_t)v5, local_138);
        v4 = *(uint128_t *)&local_138[16];
    }
    v2->vt->vf17(v2, local_138);
    v6 = *(uint128_t *)&local_138[16];
    v7 = v_fmul32x4(v4, v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v6, *(uint128_u *)&local_138[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v2->vt->vf17(v2, local_e8);
    v8 = *(uint128_t *)&local_e8[48];
    v9 = (uint32_t)v7;
    v10 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_e8, v8)));
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_shuffle32x4(v10, v8, 0, 1, 2, 7);
    a1->f0x31c_32 = (uint32_t)(v10 >> 64);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    v14 = v_fround_rtz32x4(v_fmul32x4(v13, v12));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    v16 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    v17 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v18 = (struct class_146696f80 *)a2->f0x8_64;
    v19 = *(uint32_u *)(v17 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 60);
    if (v19 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v18->f0x8_64)))) {
        v20 = 0;
    } else {
        v21 = v18->vt->vf30(v18, v19);
        v18->vt->vf33(v18, (uint32_t)v21, local_138);
        v20 = *(uint128_t *)&local_138[16];
    }
    v18->vt->vf17(v18, local_138);
    v22 = *(uint128_t *)&local_138[16];
    v23 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v22, v_shuffle32x4(v22, *(uint128_u *)&local_138[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20);
    v18->vt->vf17(v18, local_e8);
    v24 = *(uint128_t *)&local_e8[48];
    v25 = (uint32_t)v23;
    v26 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_e8, v24)));
    v27 = v_shuffle32x4(v26, v24, 0, 1, 2, 7);
    v28 = v_fround_rtz32x4(v_fmul32x4(v13, v27));
    v29 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
    v30 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v28, u128(0xc2000000c2000000, 0xc2000000c2000000), v27), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v24), 0, 1, 2, 7);
    *(uint128_t *)&local_138[64] = v_sub16x8(v16, v30);
    v31 = v_shuffle32x4(v_fsub32x4(v16, v30), *(uint128_u *)&local_138[64], 0, 1, 2, 7);
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        v33 = u128(0x3f80000000000000, 0x0);
    } else {
        v34 = v2->vt->vf30(v2, v3);
        v2->vt->vf33(v2, (uint32_t)v34, local_138);
        v33 = *(uint128_t *)local_138;
    }
    v2->vt->vf17(v2, local_138);
    v35 = *(uint128_t *)local_138;
    v36 = *(uint128_t *)&local_138[16];
    v37 = *(uint128_t *)&local_138[32];
    v38 = *(uint32_u *)local_138;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = *(uint32_u *)&local_138[20];
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = *(uint32_u *)&local_138[40];
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_shuffle32x4(v37, v_shuffle32x4(v35, v36, 0, 5, 2, 3), 4, 5, 2, 3);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 6), v_shuffle32x4(v44, v44, 1, 2, 4, 5));
    v46 = v_fadd32x4(v45, v_shuffle32x4(v44, v44, 0, 1, 6, 4));
    v47 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v44, v45), v46, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = rsqrtps(v47);
    v49 = v_shuffle32x4(v_shuffle32x4(v36, v37, 4, 5, 2, 3), v35, 2, 0, 5, 4);
    v50 = v_shuffle32x4(v_shuffle32x4(v35, v36, 4, 5, 2, 3), v37, 0, 5, 2, 3);
    v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 4);
    v52 = v_fadd32x4(v49, v51);
    v53 = v_fsub32x4(v49, v51);
    v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v55 = v_shuffle32x4(v52, v53, 4, 1, 2, 3);
    v56 = v_shuffle32x4(v52, v53, 0, 5, 2, 3);
    v57 = (uint32_t)v54;
    v58 = (uint32_t)v_fcmp_olt32x4(0, v46);
    v59 = v_select32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v_shuffle32x4(v53, v47, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v39, v43) & v_fcmp_olt32x4(v41, v43), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v52, v53, 1, 0, 6, 6), v47, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v39, v41), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v56, v56, 1, 2), v47, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v55, v55, 0, 2, 5, 4), v47, 4, 1, 2, 3)))));
    v60 = (uint32_t)v59;
    v61 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
    v62 = v_shuffle32x4(v61, v33, 0, 5, 2, 7);
    v63 = v_shuffle32x4(v61, v33, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_shuffle32x4(v63, v63, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_shuffle64x2(v33, v61, 1, 2), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v62, v62, 3, 2, 5, 4), v_fmul32x4(v33, v_shuffle32x4(v59, v59, 3, 3, 7, 7)))));
    v64 = (struct class_146696f80 *)a2->f0x8_64;
    if ((uint8_t)sub_14212a610(a2, local_148) == 0) {
        sub_1451e9330(v2, v3, ((struct s_14031f560_33 *)(local_e8)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_e8)), *(uint64_u *)&local_e8[8], ((struct s_14029a420_1 *)(local_138)));
        v65 = *(uint128_t *)&local_138[32];
        v66 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
            v67 = u128(0x3f80000000000000, 0x0);
        } else {
            v68 = v2->vt->vf30(v2, v3);
            v2->vt->vf33(v2, (uint32_t)v68, local_138);
            v67 = *(uint128_t *)local_138;
        }
        v69 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
        v70 = v_fneg32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7));
        v71 = v_fmuladd32x4(v70, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v69, v_shuffle32x4(v66, v66, 2, 0, 5, 7)));
        v72 = v_fadd32x4(v71, v71);
        *(uint128_t *)local_148 = v_fadd32x4(v_fmuladd32x4(v70, v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), v69)), v_fmuladd32x4(v72, v_shuffle32x4(v67, v67, 3, 3, 7, 7), v_fneg32x4(v65)));
    }
    v73 = a1->f0x300_32;
    if (v73 == 0) {
        v74 = *(uint32_u *)local_148;
        v75 = *(uint32_u *)&local_148[4];
        v76 = *(uint32_u *)&local_148[8];
        v64->vt->vf17(v64, local_138);
        v77 = v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)&local_138[16], v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), *(uint128_u *)local_138)));
    } else {
        v78 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v73 << 4);
        if (*(uint16_u *)(v78 + 8) != (uint16_t)(v73 >> 16)) {
            v79 = 0x3f800000;
            v80 = u128(0x3f800000, 0x0);
            v81 = 0x3f80000000000000;
        } else {
            v82 = ((struct s_141c054f0_34 *)(*(ptr_u *)v78));
            if (v82 == NULL) {
                v79 = 0x3f800000;
                v80 = u128(0x3f800000, 0x0);
                v81 = 0x3f80000000000000;
            } else {
                v83 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v82->f0x8_64 + 32)));
                if (v83 == NULL) {
                    v84 = 0x3f800000;
                    v85 = 0x3f80000000000000;
                    v86 = u128(0x3f800000, 0x0);
                } else if (v83->f0x10_8 != 6) {
                    v84 = 0x3f800000;
                    v85 = 0x3f80000000000000;
                    v86 = u128(0x3f800000, 0x0);
                } else {
                    v87 = a1->f0x304_16;
                    if (v87 == 0xfffe) {
                        v84 = 0x3f800000;
                        v85 = 0x3f80000000000000;
                        v86 = u128(0x3f800000, 0x0);
                    } else {
                        v88 = (uint16_t)sub_1403dc2f0(v82, v87);
                        if (v88 == 0xffff || v88 >= v83->f0x9a_16) {
                            v84 = 0x3f800000;
                            v85 = 0x3f80000000000000;
                            v86 = u128(0x3f800000, 0x0);
                        } else {
                            v89 = v83->f0x78_64 + ((uint32_t)v88 << 6);
                            v84 = *(uint128_t *)v89;
                            v85 = *(uint128_t *)(v89 + 16);
                            v86 = *(uint128_t *)(v89 + 32);
                        }
                    }
                }
                v90 = *(uint128_t *)(((char *)((void *)v82)) + 80);
                v91 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v82)) + 96), 4, 5, 6, 3);
                v92 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v82)) + 112), 4, 5, 6, 3);
                v93 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = rsqrtps(v95);
                v97 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v95) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v95);
                v98 = rcpps(v97);
                v99 = v_select32x4(v_fcmp_oeq32x4(v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v97, v98, u128(0xbf800000bf800000, 0xbf800000bf800000))), v98, v98));
                v100 = v_fmul32x4(v84, v99);
                v101 = v_fmul32x4(v85, v99);
                v102 = v_fmul32x4(v86, v99);
                v103 = (uint32_t)v100;
                v104 = (uint32_t)v102;
                v105 = (uint32_t)v101;
                v79 = v_fmuladd32x4(v92, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v90)));
                v80 = v_shuffle32x4(v_fmuladd32x4(v92, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v90))), 0, 0, 1, 2, 7);
                v81 = v_shuffle32x4(v_fmuladd32x4(v92, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v90))), 0, 0, 1, 2, 7);
            }
        }
        v106 = *(uint32_u *)local_148;
        v107 = *(uint32_u *)&local_148[4];
        v108 = *(uint32_u *)&local_148[8];
        v64->vt->vf17(v64, local_138);
        v109 = v_shuffle32x4(v79, v80, 0, 4, 1, 5);
        v110 = v_shuffle32x4(v81, 0, 0, 4, 1, 5);
        v111 = v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), *(uint128_u *)&local_138[16], v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), *(uint128_u *)local_138)));
        v112 = (uint32_t)v111;
        v77 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v79, v80, 2, 6, 3, 7), v_shuffle32x4(v81, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v109, v110, 2, 6, 3, 7), v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_shuffle32x4(v109, v110, 0, 4, 1, 5))));
    }
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v77;
    return;
}
