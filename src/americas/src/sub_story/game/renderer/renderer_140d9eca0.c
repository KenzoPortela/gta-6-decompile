#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d9eca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/control/control_140755860.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/audio/audio_140d30dc0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/renderer/renderer_145569550.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b2b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457161d0.h"

void sub_140d9eca0(uint8_t a1)
{
    uint64_t v1, v3, v4, v21, v22, v25, v31, v32, v33, v38, v40, v46, v47, v50, v51, v52, v56, v57, v61,
        v63, v65, v69, v73, v74;
    uint8_t v2, v55;
    struct s_140d9eca0_33 *v5;
    float v6, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v23, v24, v29;
    uint128_t v9, v12, v15, v18, v27, v34;
    struct s_140d9eca0_34 *v26;
    struct s_140d9eca0_35 *v28;
    uint32_t v30, v35, v36;
    uint16_t v37, v43, v44, v48, v53, v58, v67, v71;
    struct s_140d9eca0_39 *v39, *v41, *v45, *v49, *v54, *v66, *v68, *v70, *v72;
    struct s_140d9eca0_41 *v42;
    void *v59, *v60;
    struct s_140d9eca0_52 *v62, *v64;
    uint8_t local_8d0[88];
    uint8_t local_878[64];
    uint8_t local_838[12];
    uint8_t local_828[32];
    uint8_t local_808[6];

    if (__builtin_expect(!!(*(uint8_t *)&g_1476b4592 != 1), 1)) {
        return;
    }
    v1 = sub_14089db80();
    *(uint32_u *)&g_1476b4500 = 1;
    if (*(uint8_t *)&g_1476b4590 == 1) {
        *(uint8_t *)&g_1476b4591 = 0;
        sub_1457161d0();
        *(uint8_t *)&g_1476b4590 = 0;
    }
    if (a1 == 0) {
        sub_1457161d0(); return;
    }
    v2 = *(uint8_t *)&g_14abbe2e0;
    *(uint8_t *)&g_1476b4591 = 0;
    if (v2 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v1 * 48;
    v4 = v3 + (uint64_t)g_1476b4530;
    sub_140639310(local_838);
    v5 = (struct s_140d9eca0_33 *)sub_1400095a0(0);
    v6 = *(float_u *)&g_1476b45a4;
    v7 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_1476b44fc;
    v8 = 1.0f / v7;
    v9 = class_1463ce850__vf79();
    v10 = f32_fma(as_f32((uint32_t)v9), *(float_u *)&g_1476b45a8, *(float_u *)&g_1476b4594);
    v11 = 0.003921569f * f32_round_floor(254.99998f * v10);
    *(float_u *)&g_1476b4594 = v10 - v11;
    v12 = class_1463ce850__vf79();
    v13 = f32_fma(as_f32((uint32_t)v12), *(float_u *)&g_1476b45ac, *(float_u *)&g_1476b4598);
    v14 = 0.003921569f * f32_round_floor(254.99998f * v13);
    *(float_u *)&g_1476b4598 = v13 - v14;
    v15 = class_1463ce850__vf79();
    v16 = f32_fma(*(float_u *)&g_1476b45b4, 0.3137255f * as_f32((uint32_t)v15), *(float_u *)&g_1476b459c);
    v17 = 0.003921569f * f32_round_floor(254.99998f * v16);
    *(float_u *)&g_1476b459c = v16 - v17;
    v18 = class_1463ce850__vf79();
    v19 = f32_fma(*(float_u *)&g_1476b45b8, 0.3137255f * as_f32((uint32_t)v18), *(float_u *)&g_1476b45a0);
    v20 = 0.003921569f * f32_round_floor(254.99998f * v19);
    *(float_u *)&g_1476b45a0 = v19 - v20;
    v21 = *(uint64_u *)v4;
    v22 = *(uint64_u *)(g_1476b4548 + v3);
    v23 = as_f32((uint32_t)class_1463ce850__vf79()) / v6;
    v24 = *(float_u *)&local_838[8];
    v25 = *(uint64_u *)local_838;
    *(uint64_u *)&local_8d0[56] = 0;
    *(uint64_u *)local_8d0 = v22;
    *(float_u *)&local_8d0[8] = v8;
    *(uint32_u *)&local_8d0[12] = 0;
    *(float_u *)&local_8d0[16] = v23;
    *(uint64_u *)&local_8d0[20] = v21;
    *(float_u *)&local_8d0[28] = v6;
    *(uint64_u *)&local_8d0[32] = v25;
    v26 = *(ptr_u *)&g_1491ac9e0;
    *(float_u *)&local_8d0[40] = 1.0f / (v24 - as_f32((uint32_t)v25));
    *(uint32_u *)&local_8d0[44] = *(uint32_u *)&g_1476b45c8;
    *(float_u *)&local_8d0[48] = v7 / (v6 * (float)(int32_t)(uint32_t)v26->f0x38_16);
    v27 = class_1463ce850__vf79();
    v28 = *(ptr_u *)g_1476b4508;
    v29 = *(float_u *)&g_1476b45c4;
    *(float_u *)&local_8d0[52] = as_f32((uint32_t)v27) * *(float_u *)&g_1476b45c0;
    v30 = (uint32_t)*(uint16_u *)(v28->f0x8_64 + 56) >> ((v28->f0x12_8 >> 1) & 0xf);
    v31 = *(uint64_u *)&g_146df5b88;
    v32 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
    v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
    v34 = (uint128_t)as_u32(v29 / (float)(int32_t)(v30 + (v30 == 0)));
    *(uint64_u *)&g_146df5b88 = v33;
    v35 = *(uint32_u *)&g_1476b45bc;
    v36 = *(uint32_u *)&g_1476b45b0;
    *(uint64_u *)&local_8d0[56] = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v33, (uint16_t)v32, 16, 16) & 0x7fff7fff7fff7fff)), u128(0x3880010038800100, 0x3880010038800100), u128(0xbf800000bf800000, 0xbf800000bf800000)));
    *(float_u *)&local_8d0[64] = v11;
    *(uint32_u *)&local_8d0[68] = v35;
    *(float_u *)&local_8d0[72] = v20;
    *(float_u *)&local_8d0[76] = v17;
    *(float_u *)&local_8d0[80] = v14;
    *(uint32_u *)&local_8d0[84] = v36;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v37 = *(uint16_u *)&g_147bb48c0;
    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v37 != 0) {
        v39 = *(ptr_u *)v38;
        v40 = (uint32_t)v37 >> 2;
        sub_144da8e20(v39, v37, sub_144e3d460(v39, v37, local_8d0, 88));
        *(uint16_u *)((void *)v39 + (v40 << 1) + 0x70c0) = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v41 = *(ptr_u *)v38;
    *(uint16_u *)&local_878[4] = v5->f0x16_16;
    *(uint32_u *)local_878 = v5->f0x12_32;
    v42 = (struct s_140d9eca0_41 *)v5->f0x8_64;
    if (v42 != NULL && (uint16_t)(v42->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v41->f0x121a4_8 = 1;
        v43 = *(uint16_u *)&local_878[4];
        *(uint32_u *)local_808 = *(uint32_u *)local_878;
        *(uint16_u *)&local_808[4] = v43;
        sub_144dbce00(v41, 0, v42, local_808, 259);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v44 = *(uint16_u *)&g_147bb48c4;
    if (v44 != 0) {
        v45 = *(ptr_u *)v38;
        v46 = (uint32_t)v44 >> 2;
        v47 = (uint64_t)v45 + (v46 << 3) + 64;
        if (*(uint64_u *)v47 != (uint64_t)v5) {
            *(ptr_u *)v47 = v5;
            v45->f0x20_64 = v45->f0x20_64 | ((uint64_t)1 << ((uint8_t)v44 & 3));
            sub_144d9dcb0(v45, v44, 0);
            *(uint16_u *)((void *)v45 + (v46 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v48 = *(uint16_u *)&g_147bb48c6;
    if (v48 != 0) {
        v49 = *(ptr_u *)v38;
        v50 = (uint32_t)v48 >> 2;
        v51 = *(uint64_u *)(*(uint64_u *)&g_1491ac9e0 + 40);
        v52 = (uint64_t)v49 + (v50 << 3) + 64;
        if (*(uint64_u *)v52 != v51) {
            *(uint64_u *)v52 = v51;
            v49->f0x20_64 = v49->f0x20_64 | ((uint64_t)1 << ((uint8_t)v48 & 3));
            sub_144d9dcb0(v49, v48, 0);
            *(uint16_u *)((void *)v49 + (v50 << 1) + 0x6200) = 0;
        }
    }
    sub_140d9f920();
    sub_1451d17a0(local_808);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v53 = *(uint16_u *)&g_149dd6f40;
    v54 = *(ptr_u *)v38;
    if (__builtin_expect(!!(v54->f0x1236e_16 != v53), 0)) {
        v54->f0x1236e_16 = v53;
        v54->f0x12520_64 = ((uint32_t)(v54->f0x123ee_16 != v53) << 20) | (v54->f0x12520_64 & 0xffffffffffefffff);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v54 = *(ptr_u *)v38;
    }
    if (__builtin_expect(!!(v54->f0x12368_32 != 255), 0)) {
        v54->f0x12368_32 = 255;
        v54->f0x12520_64 = ((uint32_t)(v54->f0x123e8_32 != 255) << 25) | (v54->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v54 = *(ptr_u *)v38;
    }
    v55 = *(uint8_t *)&g_14a9583d8;
    if (v54->f0x1236c_8 != v55) {
        v54->f0x1236c_8 = v55;
        v56 = v54->f0x12520_64;
        if (__builtin_expect(!!(v54->f0x123ec_8 == v55), 0)) {
            v57 = v56 & 0xfffffffffff7ffff;
        } else {
            v57 = v56 | 0x80000;
        }
        v54->f0x12520_64 = v57;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v54 = *(ptr_u *)v38;
    }
    v58 = *(uint16_u *)&g_149c3d7e8;
    if (__builtin_expect(!!(v54->f0x12378_16 != v58), 0)) {
        v54->f0x12378_16 = v58;
        v54->f0x12522_8 = v54->f0x12522_8 | 0x20;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v54 = *(ptr_u *)v38;
    }
    v59 = (void *)v54 + 0x12310;
    if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v59) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint64_u *)v59 = 0x3f8000003f800000;
        *(uint64_u *)(v59 + 8) = 0x3f8000003f800000;
        v54->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v54 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v54->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v54 = *(ptr_u *)v38;
    }
    if (__builtin_expect(!!(v54->f0x12360_64 != -1), 0)) {
        v54->f0x12360_64 = 0xffffffffffffffff;
        v54->f0x12522_8 = v54->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v60 = (void *)*(uint64_t __seg_gs *)0x58;
    v61 = *(uint64_u *)v60 + 4792;
    v62 = *(ptr_u *)v61;
    sub_145432060(local_808, *(uint32_u *)v4, *(uint32_u *)(g_1476b4538 + v3), *(uint32_u *)(g_1476b453c + v3), *(uint32_u *)(g_1476b4534 + v3), 0, 0x3f800000);
    v63 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_145003f30(local_808, v63);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v60 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v64 = *(ptr_u *)v61;
    if (v64->f0x715_8 == 0) {
        *(uint64_u *)local_878 = 0x3f800000;
        *(uint64_u *)&local_878[8] = 0;
        *(uint64_u *)&local_878[24] = 0;
        *(uint64_u *)&local_878[16] = 0x3f80000000000000;
        *(uint64_u *)&local_878[32] = 0;
        *(uint64_u *)&local_878[40] = 0x3f800000;
        *(uint128_t *)&local_878[48] = 0;
        sub_144e3d5c0(v64, local_878, 0);
    }
    v64->f0x715_8 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v38, 24);
    v65 = *(uint64_u *)(g_1476b4508 + ((uint64_t)(1 - *(uint32_u *)&g_1476b4500) << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v66 = *(ptr_u *)v38;
    *(uint64_u *)local_878 = v65;
    sub_1453b60f0(v66, v65 != 0, local_878, 0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v68 = *(ptr_u *)v38;
    v67 = *(uint16_u *)&g_147bb48e0;
    if (v68->f0x12378_16 != v67) {
        v68->f0x12378_16 = v67;
        v68->f0x12522_8 = v68->f0x12522_8 | 0x20;
    }
    v69 = *(uint64_u *)&g_147bb4900;
    *(v256_u *)local_828 = v256(0, 0, 0, 0);
    sub_140755860(1, 0, sub_140004870, v69, local_828);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v70 = *(ptr_u *)v38;
    if (v70->f0x1237c_8 == 1) {
        v70->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v70 = *(ptr_u *)v38;
    }
    sub_144fa7ab0(v70);
    sub_145003f30(v62, v63);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v71 = *(uint16_u *)&g_147bb48c0;
    if (v71 != 0) {
        v72 = *(ptr_u *)v38;
        v73 = (uint32_t)v71 >> 2;
        v74 = (uint64_t)v72 + (v73 << 3) + 0x5540;
        if (*(uint64_u *)v74 != 0) {
            *(uint64_u *)v74 = 0;
            v72->f0x20_64 = v72->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v71 & 3));
            sub_144da8e20(v72, v71, 0);
            *(uint16_u *)((void *)v72 + (v73 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

float class_1463ce850__vf79(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            return *(float_u *)&g_14abbef4c;
        }
    }
    return 0.0f;
}

void sub_140d9f920(void)
{
    uint64_t v1, v9, v10, v11;
    struct s_140d9f920_35 *v2;
    struct s_140d9f920_36 *v3;
    struct s_140d9f920_37 *v4, *v8;
    uint32_t v5, v7;
    uint16_t v6;
    uint8_t local_28[6];

    if (*(uint8_t *)&g_1476b4592 != 1) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)(g_1476b4508 + ((uint64_t)(1 - *(uint32_u *)&g_1476b4500) << 3));
    v3 = (struct s_140d9f920_36 *)v2->f0x8_64;
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4 = *(ptr_u *)v1;
        *(uint16_u *)&local_28[4] = v2->f0x1c_16;
        *(uint32_u *)local_28 = v2->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v3, local_28, 259);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v5 = *(uint32_u *)&g_1476b4500;
    v6 = *(uint16_u *)&g_147bb48c2;
    if (v6 == 0) {
        v7 = v5;
    } else {
        v8 = *(ptr_u *)v1;
        v9 = (uint32_t)v6 >> 2;
        v10 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_1476b4508 + ((uint64_t)(1 - v5) << 3)) + 8) + 40);
        v11 = (uint64_t)v8 + (v9 << 3) + 64;
        if (*(uint64_u *)v11 == v10) {
            v7 = v5;
        } else {
            *(uint64_u *)v11 = v10;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v8, v6, 0);
            *(uint16_u *)((void *)v8 + (v9 << 1) + 0x6200) = 0;
            v7 = *(uint32_u *)&g_1476b4500;
        }
    }
    sub_140d9fa90(*(uint64_u *)(g_1476b4508 + ((uint64_t)v7 << 3)));
    *(uint32_u *)&g_1476b4500 = 1 - *(uint32_u *)&g_1476b4500;
    return;
}

void sub_140d9fa90(uint64_t a1)
{
    uint16_t v1, v4;
    uint64_t v2, v7, v12, v13;
    struct s_140d9fa90_35 *v3, *v10;
    void *v5, *v11;
    uint8_t v6, v8;
    struct s_145569550_1 *v9;
    uint64_t local_30;

    if (*(uint8_t *)&g_1476b4592 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_149dd6f40;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236e_16 != v1) {
        v3->f0x1236e_16 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v1) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = *(uint16_u *)&g_149c3d7e8;
    if (v3->f0x12378_16 != v4) {
        v3->f0x12378_16 = v4;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v5 = (void *)v3 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v5 = 0x3f8000003f800000;
        *(uint64_u *)(v5 + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v6 = *(uint8_t *)&g_149c3d7e4;
    if (v3->f0x1236c_8 != v6) {
        v3->f0x1236c_8 = v6;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v6) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    local_30 = a1;
    sub_1453b60f0(v3, a1 != 0, &local_30, 0, 0, 0, 0);
    v7 = *(uint64_u *)&g_147bb48f0;
    v8 = *(uint8_t *)&g_14694866e;
    v9 = *(ptr_u *)&g_147bb48d8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_145569550(*(uint64_u *)v2, v9, v8, 0, v7);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)v2;
    if (v10->f0x1237d_8 != 4) {
        v10->f0x1237d_8 = 4;
        v10->f0x12520_64 = ((uint32_t)(v10->f0x123fd_8 != 4) << 18) | (v10->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)v2;
    }
    if (v10->f0x12320_64 != 0) {
        v10->f0x12320_64 = 0;
        v10->f0x12522_8 = v10->f0x12522_8 | 0x80;
    }
    if (v10->f0x12530_32 != 0) {
        *(v256_t *)((void *)v10 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v10 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v10 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v10 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v10 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v10 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v10 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v10 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 0x12618) = v256(0, 0, 0, 0);
        v10->f0x12523_8 = v10->f0x12523_8 | 0x20;
    }
    v10->f0x12530_32 = 0;
    sub_14517acc0(v10, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v10->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v10) != 0) {
            v11 = (void *)v10->f0x12198_64;
            while ((*(uint32_u *)v11 & 0xe000000) != 0x2000000) {
                sub_140037a50(v11, 0, 1);
            }
            sub_140056cb0(v10, __noarg, __noarg);
        }
    }
    v12 = *(uint64_u *)&g_147bb48f0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1455b2b20(*(uint64_u *)v2, v12);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v13 == 1) {
        *(uint8_t *)v13 = 0;
    }
    return;
}
