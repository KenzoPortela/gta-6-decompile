#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b8c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/audio/audio_14171f4b0.h"
#include "americas/src/sub_story/game/camera/camera_14383f4b0.h"
#include "americas/src/sub_story/game/audio/audio_144ccef90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/animation/animation_1456ea0b0.h"

void sub_1457b8c40(struct class_1467232b0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1457b8c40_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v21;
    uint32_t v5, v23;
    void *v8, *v17, *v19, *v25, *v27, *v39;
    struct s_1453d8fb0_0 *v9;
    struct s_1457b8c40_33 *v10;
    struct s_1457b8c40_34 *v11;
    struct s_1457b8c40_35 *v12;
    struct s_1457b8c40_36 *v13;
    struct s_1457b8c40_37 *v14;
    struct class_1467232b0 *v15;
    float v16, v30;
    struct s_1457b8c40_38 *v18;
    struct s_1457b8c40_39 *v20;
    uint8_t v22, v37;
    uint128_t v24, v26, v28, v29, v31, v32, v33, v34, v35, v36;
    struct s_1456ea0e0_0 *v38;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_104[4];
    uint64_t local_100;
    uint8_t local_f8[128];

    v1 = (struct s_1457b8c40_32 *)a1->f0x50_64;
    v2 = a5;
    *(ptr_u *)&local_f8[24] = a3;
    *(ptr_u *)&local_f8[56] = a2;
    v3 = sub_144e63d10(v1->f0x9c_32);
    local_110 = (uint64_t)a4;
    local_118 = (uint64_t)a1;
    *(uint64_u *)&local_f8[48] = v3;
    *(ptr_u *)&local_f8[40] = ((char *)((void *)a1)) + 800;
    v4 = v2 + 96;
    *(uint64_u *)&local_f8[32] = v4;
    v5 = (v4 & 0xffffffffffffff00) | 1;
    v6 = 0;
    do {
        *(uint32_u *)local_104 = v5;
        v7 = v6 * 384;
        v8 = ((char *)(a4)) + v7;
        v9 = ((struct s_14072e590_33 *)(*(ptr_u *)(local_118 + 8)));
        local_100 = (v6 << 4) + *(uint64_u *)&local_f8[40];
        v10 = (struct s_1457b8c40_33 *)sub_1453d8fb0(v9, (uint16_t)v6);
        v11 = (struct s_1457b8c40_34 *)sub_1453d8fb0(v9, (uint16_t)((uint32_t)v6 | 6));
        v12 = (struct s_1457b8c40_35 *)sub_1453d8fb0(v9, (uint16_t)((uint32_t)v6 | 4));
        v13 = ((struct s_14055d480_35 *)(*(ptr_u *)&local_f8[56]));
        sub_14171a0b0(((struct class_146696f80 *)(v13)), v10->f0x1c_32, v8);
        sub_14171a0b0(((struct class_146696f80 *)(v13)), v10->f0x20_32, ((char *)(v8)) + 48);
        sub_14171a0b0(((struct class_146696f80 *)(v13)), v10->f0x24_32, ((char *)(v8)) + 96);
        sub_14171a0b0(((struct class_146696f80 *)(v13)), v11->f0x18_32, ((char *)(v8)) + 144);
        sub_14545b7b0(((struct class_146696f80 *)(v13)), v11->f0x18_32, ((char *)(v8)) + 192);
        sub_141719fe0(((struct class_146696f80 *)(v13)), local_f8, v12->f0x18_32);
        *(uint128_t *)(((char *)(v8)) + 256) = *(uint128_t *)local_f8;
        sub_144db6f00(((struct class_146696f80 *)(v13)), local_f8, v10->f0x24_32);
        *(uint128_t *)(((char *)(v8)) + 272) = *(uint128_t *)local_f8;
        v14 = (struct s_1457b8c40_37 *)a5;
        sub_144db6f00(((struct class_146696f80 *)(v13)), local_f8, v11->f0x18_32);
        *(uint128_t *)(((char *)(v8)) + 288) = *(uint128_t *)local_f8;
        v15 = (struct class_1467232b0 *)local_118;
        sub_14171a410(v15, (uint32_t)v6, ((void *)(v13->f0x10_64)), v8, v14->f0x9b_8);
        v16 = *(float_u *)(((char *)(v8)) + 168);
        v17 = *(ptr_u *)&local_f8[32];
        v18 = ((struct class_146696f80 *)(*(ptr_u *)&local_f8[48]));
        *(float_u *)(((char *)(v8)) + 304) = *(float_u *)(((char *)(v8)) + 120) - v14->f0x58_f32;
        *(float_u *)(((char *)(v8)) + 308) = v16 - v14->f0x58_f32;
        v19 = ((char *)(v8)) + 336;
        *(uint128_t *)v19 = *(uint128_t *)v17;
        *(uint128_t *)(((char *)(v8)) + 352) = *(uint128_t *)v17;
        if (v18 == NULL) {
            v20 = (struct s_1457b8c40_39 *)local_100;
            v20->f0x0_64 = 0;
            v21 = 0xffffffff00000000;
        } else {
            v20 = (struct s_1457b8c40_39 *)local_100;
            v21 = v18->f0x688_64;
            v20->f0x0_64 = v18->f0x680_16;
        }
        v20->f0x8_64 = v21;
        *(uint8_t *)(((char *)(v8)) + 372) = 0;
        a4 = (void *)local_110;
        if ((v14->f0x9a_8 & 2) != 0) {
            v22 = 0;
        } else {
            v23 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a4)) + v7 + 336)));
            v22 = (~(uint8_t)v23 & 7) != 0;
        }
        *(uint8_t *)(((char *)(v8)) + 373) = v22;
        *(uint8_t *)(((char *)(v8)) + 374) = 0;
        *(uint16_u *)(((char *)(v8)) + 369) = 0;
        *(uint8_t *)(((char *)(v8)) + 371) = 0;
        v24 = *(uint128_t *)(((char *)(v8)) + 112);
        v25 = ((char *)(v8)) + 320;
        *(uint128_t *)v25 = v24;
        *(uint128_t *)&local_f8[112] = 0;
        v26 = v_shuffle32x4(v24, *(uint128_u *)&local_f8[112], 0, 1, 6, 3);
        *(uint128_t *)v25 = v26;
        v27 = ((char *)((void *)v14)) + 80;
        v28 = *(uint128_t *)v27;
        *(uint128_t *)&local_f8[96] = v_sub16x8(v28, v26);
        v29 = v_shuffle32x4(v_fsub32x4(v28, v26), *(uint128_u *)&local_f8[96], 0, 1, 2, 7);
        v30 = *(float_u *)(((char *)(v8)) + 344);
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v32 = *(uint128_t *)v19;
        v33 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v29), v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        *(uint128_t *)&local_f8[80] = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v35 = v_shuffle32x4(v26, *(uint128_u *)&local_f8[80], 0, 1, 6, 3);
        *(uint128_t *)v25 = v35;
        if (v30 != 0.0f) {
            v36 = v_fdiv32x4(v35, v32);
        } else {
            v36 = *(uint128_t *)v27;
        }
        *(uint128_t *)&local_f8[64] = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
        *(uint128_t *)v25 = v_shuffle32x4(v35, *(uint128_u *)&local_f8[64], 0, 1, 6, 3);
        v37 = *(uint8_t *)local_104 & 1;
        *(uint8_t *)(((char *)(v8)) + 368) = v14->f0x98_8;
        v5 = 0;
        v6 = 1;
    } while (v37 != 0);
    v38 = (struct s_1456ea0e0_0 *)v15->f0x68_64;
    if (__builtin_expect(!!(v38 != NULL), 0)) {
        if ((v14->f0x9b_8 & 0x40) != 0) {
            sub_1456ea0e0(v38);
            v15 = (struct class_1467232b0 *)local_118;
            a4 = (void *)local_110;
            v14 = (struct s_1457b8c40_37 *)a5;
            v38 = (struct s_1456ea0e0_0 *)v15->f0x68_64;
        } else {
            v15 = (struct class_1467232b0 *)local_118;
            a4 = (void *)local_110;
            v14 = (struct s_1457b8c40_37 *)a5;
        }
    } else {
        v38 = (struct s_1456ea0e0_0 *)sub_144f97130(24);
        if (v38 != NULL) {
            sub_1457b90d0(((struct s_140003c30_33 *)(v38)));
        }
        v15->f0x68_64 = (uint64_t)v38;
    }
    v39 = *(ptr_u *)&local_f8[24];
    sub_1457b9a00(v15, v39, a4, v14, ((uint64_t)(v38)));
    sub_1457b90f0(v15, v39, a4, v14, v15->f0x68_64, v15->f0x350_32);
    return;
}

struct s_1457b90d0_0 *sub_1457b90d0(struct s_1457b90d0_0 *a1)
{
    a1->f0x10_8 = 1;
    sub_14171f4b0(((struct s_14171f4b0_0 *)(a1)));
    return a1;
}

void sub_1457b90f0(struct class_1467232b0 *a1, void *a2, void *a3, struct s_1457b90f0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v11, v14, v15, v20, v23, v24, v25, v26, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    int64_t v4, v16, v17, v72;
    struct s_1457b90f0_32 *v10;
    float v12, v13;
    uint8_t v18;
    void *v19, *v21, *v22, *v44, *v71;
    bool v27, v28;
    struct s_1457b90f0_33 *v41;
    uint32_t v42;
    uint128_t local_a48;
    uint128_t local_a38;
    uint128_t local_a28;
    uint128_t local_a18;
    uint128_t local_a08;
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint8_t local_998[32];
    uint128_t local_978;
    uint128_t local_968;
    uint8_t local_958[1584];
    uint8_t local_328[572];

    v1 = a6;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_1457b9790)(a4->f0x9a_8, a4->f0x9b_8,   &v3);
    v4 = sub_1400cbc00(((struct class_1462f7170 *)(a1->f0x50_64)));
    *(uint32_u *)&local_958[1552] = 0;
    *(uint128_u *)&local_958[1560] = 0;
    *(ptr_u *)&local_958[1576] = local_328;
    *(uint32_u *)&local_958[1568] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_1415c8a40(((struct s_14129fec0_0 *)(local_958)));
    sub_1457b9800(a1, ((struct s_140095710_0 *)(local_958)));
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0x50_64))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v5);
    *(uint32_u *)&local_958[1160] = v5;
    *(uint64_u *)&local_958[1136] = v4;
    *(uint64_u *)&local_958[1144] = 0x800000;
    v6 = sub_1457b97c0();
    v7 = a4->f0x78_32;
    local_978 = a4->f0x9a_16;
    v8 = sub_1457b9930(v7, &local_978, __noarg, __noarg);
    v9 = v_shuffle32x4(v8, v8, -1, -1, 4, -1);
    local_968 = v9;
    local_9b8 = v9;
    v10 = (struct s_1457b90f0_32 *)a1->f0x50_64;
    local_a48 = v_shuffle32x4(v9, v6, -1, -1, 4, -1);
    sub_1457b9890(((struct s_140014c20_0 *)(&local_9c8)), v10->f0x9c_32);
    v11 = (uint32_t)v3;
    v12 = as_f32((uint32_t)(~insert128(0x3727c5ac, (uint32_t)-(int32_t)(1e-5f < a4->f0x84_f32), 0, 32) & 0x3d23d70a));
    v13 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2) * 0.5f;
    v14 = rcpps(v2);
    v15 = v_fmuladd32x4(v_fmuladd32x4(v14, v2 ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14);
    v16 = 0;
    v17 = (uint64_t)&local_968;
    v18 = 1;
    for (;;) {
        v19 = ((char *)(a3)) + v16 * 384;
        v20 = *(uint128_t *)(((char *)(v19)) + 256);
        v21 = ((char *)(a2)) + v16 * 272;
        v22 = ((char *)(v21)) + 80;
        v23 = *(uint128_t *)v22;
        local_9d8 = v_sub16x8(v23, v20);
        v24 = v_shuffle32x4(v_fsub32x4(v23, v20), local_9d8, 0, 1, 2, 7);
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
        v27 = !(v12 >= as_f32((uint32_t)v26 & 0x7fffffff));
        if (__builtin_expect(!!(!v27), 0)) {
            v26 = v_shuffle32x4(v26, 0, 4, 1, 2, 3);
        }
        v28 = !(v12 >= as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3) & 0x7fffffff));
        if (!v28) {
            v26 = v_shuffle32x4(v26, 0, 0, 5, 2, 3);
        }
        local_9e8 = v23;
        v29 = v_shuffle32x4(v_fsub32x4(v23, v26), local_9e8, 0, 1, 2, 7);
        v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v31 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
        v32 = v_fround_rtz32x4(v_fmul32x4(v31, v29));
        v33 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
        v34 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v29), 0, 1, 2, 7);
        *(uint128_t *)v22 = v34;
        v35 = *(uint128_t *)(((char *)(v19)) + 112);
        if (!(as_f32((uint32_t)v2) > 0.0f)) {
            v36 = 0;
            v37 = 0;
        } else {
            v38 = *(uint128_t *)(((char *)(v21)) + 144);
            local_9f8 = v_sub16x8(v35, v38);
            v39 = v_shuffle32x4(v_fsub32x4(v35, v38), local_9f8, 0, 1, 2, 7);
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v36 = v_fmul32x4(v15, v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39));
            v37 = v_fmul32x4(v15, v_fsub32x4(v36, *(uint128_u *)(((char *)(v21)) + 176)));
        }
        *(uint128_t *)(((char *)(v21)) + 144) = v35;
        *(uint128_t *)(((char *)(v21)) + 176) = v36;
        if ((a4->f0x9a_8 & 1) == 0) {
            v41 = ((struct s_1400cb5a0_34 *)(*(ptr_u *)(a5 + (v16 << 3))));
            v42 = v41->f0x20_32;
            if ((~(v27 | v28) & (v42 != 0)) != 0) goto continue_b10;
        } else {
            v43 = local_9c8;
            local_a08 = v34;
            v44 = (void *)a5;
            v45 = v_shuffle32x4(v_fmul32x4(v43, v36), 0, 0, 1, 2, 7);
            v46 = v_shuffle32x4(v_fmul32x4(v43, v37), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v49 = (uint128_t)as_u32(as_f32((uint32_t)v2) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))));
            v50 = (uint128_t)as_u32(v13 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))));
            v51 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v34), local_a08, 0, 1, 2, 7);
            v52 = v_fround_rtz32x4(v_fmul32x4(v31, v51));
            v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
            v54 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v51), 0, 1, 2, 7);
            local_a18 = v54;
            v55 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v54), local_a18, 0, 1, 2, 7);
            v56 = v_fround_rtz32x4(v_fmul32x4(v31, v55));
            v57 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
            *(uint128_t *)v22 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v55), 0, 1, 2, 7);
            v41 = ((struct s_1400cb5a0_34 *)(*(ptr_u *)(((char *)(v44)) + (v16 << 3))));
            v42 = v41->f0x20_32;
        }
        if (v42 != 0) {
            sub_144e710b0(v41);
        }
        sub_144f65410(((struct s_140095710_0 *)(local_958)), v41);
        v58 = *(uint128_t *)v22;
        v59 = v_fadd32x4(v58, *(uint128_u *)v17);
        local_a28 = v58;
        v60 = v_shuffle32x4(v59, local_a28, 0, 1, 2, 7);
        v61 = v_fround_rtz32x4(v_fmul32x4(v31, v60));
        v62 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v61));
        v63 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v60), 0, 1, 2, 7);
        v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v65 = v_fadd32x4(v58, local_a48);
        local_a38 = v58;
        v66 = v_shuffle32x4(v65, local_a38, 0, 1, 2, 7);
        v67 = v_fround_rtz32x4(v_fmul32x4(v31, v66));
        v68 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
        v69 = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), v66), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v66), 0, 1, 2, 7);
        v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v71 = (void *)sub_144febb80(local_958);
        *(uint128_t *)local_998 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v70, v70, 1, 3), v69);
        local_9a8 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        *(uint128_t *)&local_998[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v64, v64, 1, 3), v63);
        sub_1453159b0(v71, local_998, &local_9a8);
        sub_1400d0610(((struct s_140095710_0 *)(local_958)), 1);
    continue_b10:
        if ((v18 & 1) != 0) {
            v16 = 1;
            v17 = (uint64_t)&local_9b8;
            v18 = 0;
        } else {
            break;
        }
    }
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_958[1572] = 0;
    v72 = *(uint64_u *)&local_958[1576];
    if (__builtin_expect(!!((uint64_t)local_328 != v72 && v72 != 0), 0)) {
        sub_144d9c130(v72);
    }
    *(uint32_u *)&local_958[1568] = 6;
    *(uint64_u *)&local_958[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    return;
}

void sub_1457b9790(uint64_t a1, uint64_t a2)
{
    return;
}

float sub_1457b97c0(void)
{
    return f32_max_x86(0.37f, f32_max_x86(0.18f, f32_max_x86(0.0f, f32_max_x86(*(float_u *)&g_14abbd7bc, *(float_u *)&g_14abbd7b4))));
}

void sub_1457b9800(struct class_1467232b0 *a1, struct s_1400d0320_0 *a2)
{
    struct s_1457b9800_33 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1400d0320_1 *v6;

    sub_144f64030(a2, ((struct s_1400016d0_33 *)(a1->f0x50_64)), 224);
    v1 = (struct s_1457b9800_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x50_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x14c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x150_64;
    v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
    v5 = 0;
    for (;;) {
        v6 = (struct s_1400d0320_1 *)sub_1450fb340(*(uint32_u *)(((char *)(v3)) + v5));
        if (v6 != NULL) {
            sub_1400d0320(a2, v6, 224);
        }
        v5 = v5 + 12;
        if (v4 == v5) break;
    }
    return;
}

void sub_1457b9890(struct s_1457b9890_0 *a1, uint32_t a2)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3, v4, v5, v6;

    *(uint128_t *)a1 = 0;
    v1 = (struct s_144e40a00_0 *)sub_144e63d10(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_144e40a00(v1, a1);
        a1->f0x8_32 = 0;
        v2 = *(uint128_t *)a1;
    }
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v5), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), 0x3f800000);
    return;
}

float sub_1457b9930(uint128_t a1, void *a2, uint64_t a3, uint128_t a4)
{
    float v1, v6;
    uint128_t v2, v7;
    uint8_t v3, v4;
    uint32_t v5;

    v1 = f32_min_x86(-0.37f, f32_min_x86(-0.18f, f32_min_x86(0.0f, f32_min_x86(*(float_u *)&g_14abbd7c4, f32_min_x86(*(float_u *)&g_14abbd7c0, *(float_u *)&g_14abbd7b8)))));
    v2 = *(uint16_u *)a2;
    v3 = movemask32x4(v_sext8to32x4((uint32_t)v_eq8x16(v_shuffle16x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0) & 0x2021006, 4) ^ (uint32_t)v_eq32x4(a4, a4)));
    v4 = v3 >> 3;
    if (v4 == 0) {
        v5 = as_u32(v1);
    } else {
        v5 = as_u32(f32_min_x86(-0.6f, v1));
    }
    if ((v3 & 4) != 0) {
        v5 = as_u32(f32_min_x86(-0.52f, as_f32(v5)));
    }
    if ((v3 & 2) != 0) {
        v5 = as_u32(f32_min_x86(-0.6f, as_f32(v5)));
    }
    if (__builtin_expect(!!(((v3 | v4) & 1) == 0), 1)) {
        v6 = as_f32((uint32_t)a1) * 1.2732395f;
        v7 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6) + 1.0f), 0, 32));
        v5 = as_u32(as_f32((uint32_t)v7) * as_f32(v5));
    }
    return as_f32(v5);
}

void sub_1457b9a00(struct class_1467232b0 *a1, void *a2, void *a3, struct s_1457b9a00_3 *a4, uint64_t a5)
{
    struct s_1457b9a00_33 *v1;
    uint32_t v2, v22, v25, v44;
    uint64_t v3, v7, v13, v21, v24, v26, v27, v29, v30, v32, v33, v34, v35, v36, v38, v39, v41, v43, v77;
    uint8_t v4, v8, v47, v48, v59, v60, v61, v62, v73, v74, v94;
    struct s_145027180_0 *v5;
    uint128_t v6, v10, v12, v15, v16, v17, v18, v19, v42, v51, v52, v53, v54, v55, v56, v57, v58, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v75, v76, v78, v79, v80, v81, v82, v83, v85, v86, v88,
        v89, v90, v91, v92;
    void *v9, *v40, *v50, *v84, *v93;
    struct s_1457b9a00_34 *v11;
    struct s_1457b9a00_35 *v14;
    struct class_1466228f0 *v20;
    float v23, v31, v72, v87;
    struct s_144cd01b0_2 *v28;
    struct s_1457b9a00_36 *v37;
    struct s_1457b9a00_38 *v45;
    struct s_1457b9a00_39 *v46;
    struct s_1457b9a00_40 *v49;
    uint8_t local_1b3;
    uint8_t local_1b2;
    uint8_t local_1b1;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[8];
    uint8_t local_188[8];
    uint8_t local_180[8];
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[96];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_1457b9a00_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x50_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 0x20) == 0) {
            local_1a4 = ((uint64_t)v1 & 0xffffffffffffff00) | ((v1->f0x8e8_64 != 0) & (uint8_t)(v2 >> 11));
        } else {
            v3 = v1->f0x898_64;
            local_1a4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            if (v3 == 0) {
                local_1a4 = ((uint64_t)v1 & 0xffffffffffffff00) | ((v1->f0x8e8_64 != 0) & (uint8_t)(v2 >> 11));
            }
        }
    } else {
        local_1a4 = 0;
    }
    v4 = a4->f0x9a_8;
    local_1b2 = a4->f0x9b_8;
    v5 = (struct s_145027180_0 *)a1->f0x40_64;
    local_1b1 = v4;
    ((void (*)(FD_ANYARGS))sub_1457ba2f0)(v5, a4,   &v6);
    local_160 = (uint64_t)a1 + 800;
    v7 = 0;
    v8 = 1;
    for (;;) {
        v9 = ((char *)(a3)) + v7 * 384;
        v10 = *(uint128_t *)(((char *)(v9)) + 256);
        v11 = ((struct s_1406e18e0_32 *)(((char *)(a2)) + v7 * 272));
        v12 = *(uint128_t *)(((char *)((void *)v11)) + 80);
        v13 = v7 << 3;
        v14 = ((struct s_14383f4b0_32 *)(*(ptr_u *)(a5 + v13)));
        *(uint128_t *)&local_158[80] = v_sub16x8(v12, v10);
        v15 = v_shuffle32x4(v_fsub32x4(v12, v10), *(uint128_u *)&local_158[80], 0, 1, 2, 7);
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
        v18 = v_fmul32x4(v17, v17);
        v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3de38e3a3de38e3a, 0x3de38e3a3de38e3a), v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if (__builtin_expect(!!(v14->f0x20_32 == 4), 0)) {
                if (__builtin_expect(!!(v14->f0x1e_16 != 0), 0)) {
                    v20 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                    local_1a0 = (uint64_t)v11;
                    local_178 = 0;
                    local_1a8 = 0xffffffff;
                    *(uint64_u *)local_180 = 0;
                    local_198 = 0;
                    v21 = (v7 << 4) + local_160;
                    local_170 = v21;
                    *(uint64_u *)local_188 = (v21 & 0xffffffffffff0000) | 0xffff;
                    local_1b0 = 32;
                    v22 = local_1a4;
                    local_1b3 = ~(uint8_t)v22;
                    *(uint64_u *)local_190 = ((uint64_t)v22 & 0xffffffffffff0000) | 0xffff;
                    v23 = -3.4028235e38f;
                    for (;;) {
                        v24 = v14->f0x0_64;
                        v25 = *(uint32_u *)(v24 + local_1b0);
                        v26 = v20->f0x28_64 + ((uint32_t)(uint16_t)v25 << 4);
                        if (*(uint16_u *)(v26 + 8) == (uint16_t)(v25 >> 16) && *(uint64_u *)v26 != 0) {
                            v27 = v24 + local_1b0;
                            local_168 = ((uint64_t)*(uint32_u *)(v27 - 20) << 32) | *(uint32_u *)(v27 - 4);
                            v28 = (struct s_144cd01b0_2 *)sub_14540d1f0(v25);
                            v29 = sub_144cd01b0(((struct class_1462e6510 *)(a1->f0x50_64)), a4->f0x9b_8, v28, local_168);
                            v20 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                            if (__builtin_expect(!!((uint8_t)v29 == 0), 0)) {
                                v30 = v14->f0x0_64;
                                v31 = *(float_u *)(v30 + local_1b0 - 24);
                                if ((local_1b3 & (v31 - a4->f0x58_f32 > as_f32((uint32_t)v6))) != 0) break;
                                if (v31 > v23) {
                                    v32 = v30 + local_1b0;
                                    local_178 = ((uint64_t)*(uint32_u *)(v32 - 20) << 32) | *(uint32_u *)(v32 - 4);
                                    v33 = *(uint64_u *)v32;
                                    *(uint64_u *)local_188 = v33 >> 48;
                                    *(uint64_u *)local_180 = v33;
                                    *(uint64_u *)local_190 = v33 >> 32;
                                    local_1a8 = local_198;
                                    v23 = v31;
                                    goto continue_b14;
                                }
                            }
                        }
                    continue_b14:
                        v34 = local_198;
                        v35 = v14->f0x1e_16;
                        local_1b0 = local_1b0 + 64;
                        v36 = v34 + 1;
                        local_198 = v36;
                        if (v36 >= v35) break;
                    }
                    if (local_1a8 != -1) {
                        v37 = (struct s_1457b9a00_36 *)local_170;
                        v38 = *(uint16_u *)local_190;
                        v39 = local_1a8;
                        v37->f0x0_64 = local_178;
                        v37->f0x8_64 = *(uint32_u *)local_180 | ((v38 << 32) | ((uint64_t)*(uint16_u *)local_188 << 48));
                        v40 = (void *)a5;
                        *(uint8_t *)(((char *)(v9)) + 368) = 1;
                        v41 = *(uint64_u *)*(uint64_u *)(((char *)(v40)) + v13) + (v39 << 6);
                        v42 = *(uint128_t *)v41;
                        v43 = sub_140aaaec0(*(uint32_u *)(v41 + 32));
                        local_1b0 = v43;
                        if (v43 != 0) {
                            v44 = *(uint32_u *)(local_1b0 + 48);
                            if (((uint32_t)28 >> (v44 & 0x1f)) & 1) {
                                v45 = (struct s_1457b9a00_38 *)local_1b0;
                                *(uint8_t *)(((char *)(v9)) + 369) = 1;
                                *(uint8_t *)(((char *)(v9)) + 370) = (uint8_t)v44 == 4;
                                v46 = (struct s_1457b9a00_39 *)sub_144dd1230(v45->f0x9c_32);
                                if (v46 == NULL) {
                                    v47 = 0;
                                } else {
                                    v48 = v46->f0x10_8;
                                    if ((v48 & 1) != 0) {
                                        v47 = 1;
                                    } else {
                                        v47 = (v48 & 2) >> 1;
                                    }
                                }
                                v49 = (struct s_1457b9a00_40 *)local_1b0;
                                v50 = ((char *)(v9)) + 371;
                                *(uint8_t *)v50 = *(uint8_t *)v50 | v47;
                                v43 = sub_1450bb780(v49->f0x9c_32);
                                local_1b0 = v43;
                                if (v43 != 0) {
                                    sub_144e40a00(((struct class_14653e240 *)(local_1b0)), &local_c8);
                                    v51 = local_c8;
                                    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) > 0.0f) {
                                        v43 = ((uint64_t)&local_c8 & 0xffffffffffffff00) | 1;
                                    } else {
                                        sub_144fe4920(((struct class_14653e240 *)(local_1b0)), &local_d8);
                                        v54 = local_d8;
                                        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                        v43 = ((uint64_t)&local_d8 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) > 0.0f);
                                    }
                                    *(uint8_t *)v50 = *(uint8_t *)v50 | (uint8_t)v43;
                                }
                            } else {
                                v43 = v44;
                            }
                        }
                        v57 = *(uint128_t *)(v41 + 48);
                        if (__builtin_expect(!!(0.0f > *(float_u *)(v41 + 56)), 0)) {
                            v58 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
                        } else {
                            v58 = v57;
                        }
                        *(uint128_t *)local_158 = v58;
                        *(uint128_t *)(((char *)(v9)) + 352) = *(uint128_t *)local_158;
                        if (__builtin_expect(!!((a4->f0x9a_8 & 1) != 0), 0)) {
                            v59 = local_1b1 & 4;
                            v43 = (v43 & 0xffffffffffffff00) | v59;
                            if (v59 != 0 && (local_1b2 & 1) == 0) {
                                v60 = 0;
                                goto L_b40;
                            }
                        }
                        v61 = a4->f0x9b_8;
                        if ((v61 & 0x10) == 0) {
                            v60 = (v61 & 2) == 0;
                        } else if (*(uint8_t *)(((char *)(v9)) + 370) != 1) {
                            v60 = 0;
                        } else {
                            v60 = (v61 & 2) == 0;
                        }
                    L_b40:
                        v62 = *(uint8_t *)(local_1a0 + 260);
                        v63 = v_shuffle32x4(v_fmul32x4(v58, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                        v65 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v66 = v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v67 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66);
                        v68 = rsqrtps(v67);
                        v69 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67);
                        v70 = v_fmul32x4(v65, v65);
                        v71 = v_fmuladd32x4(v_fmul32x4(v70, v70), v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v72 = as_f32((uint32_t)v_select32x4(v65, v_fmuladd32x4(v_fneg32x4(v71), v69, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v71, v69)));
                        if (((v72 >= 0.6632251f) & (v62 ^ 1)) != 0) {
                            if (v60 != 0) {
                                v73 = 1;
                                *(uint8_t *)(((char *)(v9)) + 373) = 1;
                                goto L_b49;
                            }
                        } else if (v60 != 0) {
                            v73 = 1;
                            if (((v72 >= 0.55850536f) & v62) != 0) {
                                *(uint8_t *)(((char *)(v9)) + 373) = 1;
                                goto L_b49;
                            }
                            if (*(uint8_t *)(((char *)(v9)) + 370) != 0) {
                                *(uint8_t *)(((char *)(v9)) + 373) = 1;
                                goto L_b49;
                            }
                        }
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v57, 0)) & 7) == 0) {
                            v73 = 0;
                        } else {
                            sub_14171ebd0(local_158);
                            *(uint128_t *)(((char *)(v9)) + 336) = *(uint128_t *)local_158;
                            v74 = a4->f0x9b_8;
                            if ((v74 & 8) != 0) {
                                v73 = 0;
                            } else if ((v74 & 2) == 0) {
                                v73 = 0;
                                *(uint8_t *)(((char *)(v9)) + 373) = 1;
                            } else if (0.085f > *(float_u *)(((char *)(v9)) + 308)) {
                                v73 = 0;
                                *(uint8_t *)(((char *)(v9)) + 373) = 1;
                            } else {
                                v73 = 0;
                            }
                        }
                    L_b49:
                        *(uint8_t *)(local_1a0 + 260) = v73;
                        v75 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v76 = v_fround_rtz32x4(v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v75, v75)));
                        v77 = v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
                        v78 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), ((uint128_t)v77 << 64) | v77, 0, 1, 2, 4);
                        v79 = *(uint128_t *)(((char *)(v9)) + 112);
                        *(uint128_t *)&local_158[64] = 0;
                        v80 = v_shuffle32x4(v79, *(uint128_u *)&local_158[64], 0, 1, 6, 3);
                        *(uint128_t *)&local_158[48] = v_sub16x8(v78, v80);
                        v81 = v_shuffle32x4(v_fsub32x4(v78, v80), *(uint128_u *)&local_158[48], 0, 1, 2, 7);
                        v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v81, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v83 = *(uint128_t *)(((char *)(v9)) + 336);
                        v84 = ((char *)(v9)) + 320;
                        v85 = *(uint128_t *)v84;
                        v86 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v82, v82, 1, 3), 0x4200000042000000, v81), v83), 0, 0, 1, 2, 7);
                        v87 = *(float_u *)(((char *)(v9)) + 344);
                        v88 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                        *(uint128_t *)&local_158[32] = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                        v89 = v_shuffle32x4(v85, *(uint128_u *)&local_158[32], 0, 1, 6, 3);
                        *(uint128_t *)v84 = v89;
                        if (v87 != 0.0f) {
                            v90 = v_shuffle32x4(v83, v83, 2, 2, 6, 6);
                            v91 = rcpps(v90);
                            v92 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91), v_shuffle32x4(v89, v89, 2, 2, 6, 6));
                        } else {
                            v92 = v_shuffle32x4(v42, v42, 2, 2, 6, 6);
                        }
                        *(uint128_t *)&local_158[16] = v92;
                        v11 = (struct s_1457b9a00_34 *)local_1a0;
                        *(uint128_t *)v84 = v_shuffle32x4(v89, *(uint128_u *)&local_158[16], 0, 1, 6, 3);
                        goto continue_b6;
                    }
                    v11 = (struct s_1457b9a00_34 *)local_1a0;
                }
            }
        }
        v11->f0x104_8 = 0;
    continue_b6:
        v93 = ((char *)((void *)v11)) + 48;
        local_e8 = *(uint128_t *)v93;
        v94 = (a4->f0x9b_8 & 0x40) >> 6;
        local_f8 = *(uint128_t *)(((char *)(v9)) + 336);
        sub_14171a530(((struct s_1400cb560_0 *)(a1->f0x40_64)), &local_f8, &local_e8, v93, v94);
        if (__builtin_expect(!!((v8 & 1) != 0), 0)) {
            v7 = 1;
            v8 = 0;
        } else {
            break;
        }
    }
    return;
}

void sub_1457ba2f0(struct s_1457ba2f0_0 *a1, void *a2)
{
    if ((*(uint8_t *)(((char *)(a2)) + 156) & 1) == 0) {
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(a2)) + 154) & 6) != 4), 1)) {
            (void)((uint32_t)sub_140311760(a1->f0x648_32) == 3);
        }
    }
    return;
}
