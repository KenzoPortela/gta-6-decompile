#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1411037a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_140225300.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/audio/audio_14157ef10.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfb0.h"
#include "americas/src/sub_story/game/audio/audio_1425a8ea0.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"
#include "americas/src/sub_story/game/animation/animation_1454f76b0.h"

void sub_1411037a0(void)
{
    float v1, v16, v17, v18, v32, v35, v38, v51, v54, v67, v70, v80;
    bool v2, v3, v8, v13;
    uint64_t v4, v19, v20, v25, v29, v31, v33, v34, v36, v37, v43, v44, v46, v47, v49, v50, v52, v53,
        v59, v60, v62, v63, v65, v66, v68, v69, v75, v76, v78, v85;
    uint128_t v5, v15, v28, v40, v41, v42, v45, v56, v57, v61, v72, v73, v79, v81;
    struct s_1411037a0_32 *v6;
    struct s_1411037a0_33 *v7;
    struct s_1411037a0_34 *v9;
    uint8_t v10, v12, v21;
    struct s_1411037a0_35 *v11;
    uint32_t v14, v27, v30, v48, v64, v87;
    struct s_1411037a0_36 *v22, *v23;
    struct s_1411037a0_37 *v24;
    struct s_1451fcd90_0 *v26;
    struct s_144db5c70_0 *v39;
    struct s_144db5c70_0 *v55;
    int64_t v58, v74;
    struct s_144db5c70_0 *v71;
    struct s_145320c60_0 *v77;
    struct s_1411037a0_39 *v82, *v83;
    struct s_1411037a0_40 *v84;
    struct s_1451fcd90_0 *v86;
    struct s_1414ea9b0_0 *v88;
    uint32_t local_5cc;
    uint8_t local_5c8[16];
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint64_t local_598;
    uint64_t local_590;
    uint8_t local_588[64];
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint8_t local_508[16];
    uint8_t local_18e[29];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = *(float_u *)(g_14a9f3bc8 + ((uint64_t)*(uint8_t *)&g_14a9f3bd4 << 2));
    v2 = f32_unordered(0.0f, v1);
    v3 = f32_lessgreater(0.0f, v1);
    v4 = sub_144e6bf20();
    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v5);
    v6 = *(ptr_u *)&g_14ab56e38;
    v7 = *(ptr_u *)&g_14ab760c8;
    v8 = v6 == NULL;
    if (v8) {
        v9 = NULL;
    } else {
        v9 = (struct s_1411037a0_34 *)sub_144dd1230(v6->f0x9c_32);
    }
    v10 = v3 | v2;
    if (v7 != NULL) {
        v11 = (struct s_1411037a0_35 *)sub_144dd1230(v7->f0x9c_32);
    } else {
        v11 = NULL;
    }
    v12 = (uint8_t)v4 & v10;
    if ((v9 == NULL || (v9->f0x10_8 & 1) == 0) && (v11 == NULL || (v11->f0x10_8 & 1) == 0)) {
        sub_141104490(&g_14a9f03b0, 0);
        sub_141104490(&g_14a9f03b0, 1);
        sub_141104490(&g_14a9f03b0, 2);
        if (*(uint64_u *)&g_14a9f3618 != 0) {
            sub_1408925f0(&g_14a9f3618);
        }
    } else {
        *(uint32_u *)&g_14a9f3c78 = *(uint32_u *)&g_149f13f40;
        v13 = as_f32((uint32_t)v5) > 0.0f;
        if (v13) {
            v14 = (uint32_t)sub_144d9ff70(&g_14a9f37b0, v5);
        } else {
            v14 = 0x3727c5ac;
        }
        *(uint32_u *)&g_14a9f3648 = v14;
        sub_1411044f0(0);
        v15 = *(uint32_u *)&g_14a9f3c48;
        v16 = as_f32((uint32_t)sub_144d9ff70(&g_14a9f36d0, v15));
        *(float_u *)&g_14a9f364c = v16;
        if (v13) {
            *(float_u *)&g_14a9f364c = v16 * as_f32((uint32_t)sub_144d9ff70(&g_14a9f3740, v5));
            sub_1411044f0(1);
            v17 = as_f32((uint32_t)sub_144d9ff70(&g_14a9f3708, v15));
            *(float_u *)&g_14a9f3650 = v17;
            v18 = as_f32((uint32_t)sub_144d9ff70(&g_14a9f3778, v5));
        } else {
            *(float_u *)&g_14a9f364c = 1e-5f * v16;
            sub_1411044f0(1);
            v17 = as_f32((uint32_t)sub_144d9ff70(&g_14a9f3708, v15));
            v18 = 1e-5f;
        }
        *(float_u *)&g_14a9f3650 = v18 * v17;
        sub_1411044f0(2);
        if (*(uint64_u *)&g_14a9f3618 == 0) {
            sub_1451fcd00(*(uint64_u *)&g_14a9f36a0, *(uint32_u *)&g_14a9f36ac, local_508, 0x139802df);
            sub_14068bfd0(&local_5cc, *(uint64_u *)local_508, local_5c8, &g_14a9ecd60, 0, 1);
            v19 = sub_140c8a050(6);
            *(uint64_u *)&g_14a9f3618 = sub_140048710(local_5cc, (uint32_t)v19);
        }
    }
    v20 = sub_1451ed070();
    v21 = *(uint8_t *)&g_14a9f3684;
    if (v12 != 0) {
        if (v21 == 0) {
            *(uint8_t *)&g_14a9f3684 = 1;
            if ((uint8_t)v20 == 0) {
                sub_1452b3070(local_508);
                *(uint8_t *)&local_18e[28] = *(uint8_t *)&local_18e[28] | 2;
                v22 = (struct s_1411037a0_36 *)sub_1454f76b0();
                if (v22 == NULL) {
                    v23 = NULL;
                } else {
                    v23 = v22->f0x30_8 == 3 ? v22 : NULL;
                }
                v24 = *(ptr_u *)&g_14ab56e38;
                if (v24 == NULL) {
                    sub_144ec37c0(local_5c8);
                    v25 = (uint64_t)local_5c8;
                } else if ((void *)v24 != v23) {
                    sub_144ec37c0(local_5c8);
                    v25 = (uint64_t)local_5c8;
                } else if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
                    sub_144ec37c0(local_5c8);
                    v25 = (uint64_t)local_5c8;
                } else {
                    sub_1403d9dd0(local_5c8, *(uint32_u *)(v24->f0x20_64 + 612), v24->f0x9c_32);
                    v25 = (uint64_t)local_5c8;
                }
                v26 = *(ptr_u *)&g_14a9f36a0;
                v27 = *(uint32_u *)&g_14a9f36ac;
                *(uint128_t *)local_508 = *(uint128_t *)v25;
                sub_1451fcd00(v26, v27, &local_590, 0xae1c9a3c);
                sub_1404a75b0(&g_14a9ecd60, local_590, 0, local_508);
                sub_144de1380(local_18e);
            }
            if (*(uint64_u *)&g_14a9f3618 != 0) {
                ((void (*)(FD_ANYARGS))sub_144db33a0)(*(uint64_u *)&g_14a9f3670, 0x91859283,   &v28);
                v29 = *(uint64_u *)&g_14ab7ef38;
                v30 = f32_to_i64_trunc(as_f32((uint32_t)v28));
                v31 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v31;
                v32 = (float)(int32_t)((uint32_t)v31 & 0x7fffff) * 4.2915344e-5f;
                while (v30 != 0) {
                    v33 = *(uint64_u *)&g_14ab7ef38;
                    v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
                    v35 = f32_fma((float)(int32_t)((uint32_t)v34 & 0x7fffff), 7.1525574e-6f, v32 + 60.0f);
                    v32 = v35;
                    v36 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
                    v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v37;
                    v38 = f32_fma((float)(int32_t)((uint32_t)v37 & 0x7fffff), 4.7683716e-7f, 1.0f);
                    ((int8_t (*)(FD_ANYARGS))sub_144ec37c0)(local_508, (uint8_t)v34);
                    *(uint64_u *)local_588 = 0x3f800000;
                    *(uint64_u *)&local_588[8] = 0;
                    *(uint64_u *)&local_588[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_588[24] = 0;
                    *(uint64_u *)&local_588[32] = 0;
                    *(uint64_u *)&local_588[40] = 0x3f800000;
                    *(uint128_t *)&local_588[48] = 0;
                    sub_144db1330(&local_5a8, v35, 0.0f, local_588);
                    v39 = *(ptr_u *)&g_14a9f3670;
                    v40 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), local_5a8, v_fadd32x4(u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)local_508));
                    ((void (*)(FD_ANYARGS))sub_144db33a0)(v39, 0xefc57630,   &v41);
                    ((void (*)(FD_ANYARGS))sub_144db33a0)(v39, 0x3e0dcb26,   &v42);
                    v43 = *(uint64_u *)&g_14ab7ef38;
                    local_5b8 = v40;
                    v44 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v44;
                    sub_144878e30(0, &local_5b8, f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v44 & 0x7fffff), 1.1920929e-7f * (as_f32((uint32_t)v42) - as_f32((uint32_t)v41)), as_f32((uint32_t)v41))));
                    v30 = v30 - 1;
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_144db33a0)(*(uint64_u *)&g_14a9f3670, 0x28f7ea3a,   &v45);
        v46 = *(uint64_u *)&g_14a9f3620;
        if (*(float_u *)&g_14a9f3650 > as_f32((uint32_t)v45)) {
            if (v46 == 0) {
                sub_1451fcd00(*(uint64_u *)&g_14a9f36a0, *(uint32_u *)&g_14a9f36ac, local_508, 0xe4d2ca27);
                sub_14068bfd0(&local_5cc, *(uint64_u *)local_508, local_5c8, &g_14a9ecd60, 0, 1);
                v47 = sub_140c8a050(6);
                *(uint64_u *)&g_14a9f3620 = sub_140048710(local_5cc, (uint32_t)v47);
            } else {
                v48 = *(uint32_u *)&g_14a9f3680;
                if (v48 < (uint32_t)sub_1425a8ea0()) {
                    v49 = *(uint64_u *)&g_14ab7ef38;
                    v50 = (uint64_t)(uint32_t)v49 * 0x5cdcfaa7 + (v49 >> 32);
                    v51 = (float)(int32_t)((uint32_t)v50 & 0x7fffff) * 4.2915344e-5f;
                    v52 = (uint64_t)(uint32_t)v50 * 0x5cdcfaa7 + (v50 >> 32);
                    v53 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v53;
                    v54 = f32_fma((float)(int32_t)((uint32_t)v53 & 0x7fffff), 4.7683716e-7f, 1.0f);
                    ((int8_t (*)(FD_ANYARGS))sub_144ec37c0)(local_508, (uint8_t)v50);
                    *(uint64_u *)local_128 = 0x3f800000;
                    *(uint64_u *)&local_128[8] = 0;
                    *(uint64_u *)&local_128[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_128[24] = 0;
                    *(uint64_u *)&local_128[32] = 0;
                    *(uint64_u *)&local_128[40] = 0x3f800000;
                    *(uint128_t *)&local_128[48] = 0;
                    sub_144db1330(&local_518, v51, 0.0f, local_128);
                    local_528 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0), local_518, *(uint128_u *)local_508);
                    sub_144878e30(1, &local_528, 0);
                    v55 = *(ptr_u *)&g_14a9f3670;
                    ((void (*)(FD_ANYARGS))sub_144db33a0)(v55, 0xb937c3ab,   &v56);
                    ((void (*)(FD_ANYARGS))sub_144db33a0)(v55, 0xd7d37224,   &v57);
                    v58 = sub_1425a8ea0();
                    v59 = *(uint64_u *)&g_14ab7ef38;
                    v60 = (uint64_t)(uint32_t)v59 * 0x5cdcfaa7 + (v59 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v60;
                    *(uint32_u *)&g_14a9f3680 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v60 & 0x7fffff), (as_f32((uint32_t)v57) - as_f32((uint32_t)v56)) * 1.1920929e-7f, as_f32((uint32_t)v56))) + (uint32_t)v58;
                }
            }
        } else if (v46 != 0) {
            sub_1408925f0(&g_14a9f3620);
        }
        ((void (*)(FD_ANYARGS))sub_144db33a0)(*(uint64_u *)&g_14a9f3670, 0xa86f84ef,   &v61);
        v62 = *(uint64_u *)&g_14a9f3628;
        if (*(float_u *)&g_14a9f3650 > as_f32((uint32_t)v61)) {
            if (v62 == 0) {
                sub_1451fcd00(*(uint64_u *)&g_14a9f36a0, *(uint32_u *)&g_14a9f36ac, local_508, 0xe7ff4db5);
                sub_14068bfd0(&local_5cc, *(uint64_u *)local_508, local_5c8, &g_14a9ecd60, 0, 1);
                v63 = sub_140c8a050(6);
                *(uint64_u *)&g_14a9f3628 = sub_140048710(local_5cc, (uint32_t)v63);
            } else {
                v64 = *(uint32_u *)&g_14a9f367c;
                if (v64 < (uint32_t)sub_1425a8ea0()) {
                    v65 = *(uint64_u *)&g_14ab7ef38;
                    v66 = (uint64_t)(uint32_t)v65 * 0x5cdcfaa7 + (v65 >> 32);
                    v67 = (float)(int32_t)((uint32_t)v66 & 0x7fffff) * 4.2915344e-5f;
                    v68 = (uint64_t)(uint32_t)v66 * 0x5cdcfaa7 + (v66 >> 32);
                    v69 = (uint64_t)(uint32_t)v68 * 0x5cdcfaa7 + (v68 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v69;
                    v70 = f32_fma((float)(int32_t)((uint32_t)v69 & 0x7fffff), 4.7683716e-7f, 1.0f);
                    ((int8_t (*)(FD_ANYARGS))sub_144ec37c0)(local_508, (uint8_t)v66);
                    *(uint64_u *)local_168 = 0x3f800000;
                    *(uint64_u *)&local_168[8] = 0;
                    *(uint64_u *)&local_168[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_168[24] = 0;
                    *(uint64_u *)&local_168[32] = 0;
                    *(uint64_u *)&local_168[40] = 0x3f800000;
                    *(uint128_t *)&local_168[48] = 0;
                    sub_144db1330(&local_538, v67, 0.0f, local_168);
                    local_548 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v70), (uint128_t)as_u32(v70), 0, 0, 0, 0), local_538, *(uint128_u *)local_508);
                    sub_144878e30(2, &local_548, 0);
                    v71 = *(ptr_u *)&g_14a9f3670;
                    ((void (*)(FD_ANYARGS))sub_144db33a0)(v71, 0xb937c3ab,   &v72);
                    ((void (*)(FD_ANYARGS))sub_144db33a0)(v71, 0xd7d37224,   &v73);
                    v74 = sub_1425a8ea0();
                    v75 = *(uint64_u *)&g_14ab7ef38;
                    v76 = (uint64_t)(uint32_t)v75 * 0x5cdcfaa7 + (v75 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v76;
                    *(uint32_u *)&g_14a9f367c = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v76 & 0x7fffff), (as_f32((uint32_t)v73) - as_f32((uint32_t)v72)) * 1.1920929e-7f, as_f32((uint32_t)v72))) + (uint32_t)v74;
                }
            }
        } else if (v62 != 0) {
            sub_1408925f0(&g_14a9f3628);
        }
        v77 = *(ptr_u *)&g_14a9f3698;
        if (v77 == NULL) {
            *(uint128_t *)local_508 = 0;
            sub_1405dc890(0xd9c561ec, &g_14a9f3698, local_508, 1);
            sub_1407b0760(local_508);
            v78 = *(uint64_u *)&local_508[8];
            if (v78 != 0) {
                sub_144d9c130(v78);
            }
            v77 = *(ptr_u *)&g_14a9f3698;
            if (v77 == NULL) {
                return;
            }
        }
        if (v8) {
            v79 = 0;
        } else if (sub_144dd30d0(v6->f0x9c_32) == 0) {
            v79 = 0;
        } else {
            if ((uint8_t)sub_140225300(v6) != 0) {
                v79 = 0x3f800000;
            } else {
                v79 = 0;
            }
            v77 = *(ptr_u *)&g_14a9f3698;
        }
        v80 = as_f32((uint32_t)v5) * 0.1f;
        v81 = ~insert128(v5, (uint32_t)-(int32_t)(v80 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v80)), 0, 32);
        sub_145320c60(v77, 0x221d4029, v79);
        sub_145320c60(*(uint64_u *)&g_14a9f3698, 0xfb69b673, v81);
    } else {
        if (((uint8_t)v20 | (v21 ^ 1)) == 0) {
            sub_1452b3070(local_508);
            v82 = (struct s_1411037a0_39 *)sub_1454f76b0();
            if (v82 == NULL) {
                v83 = NULL;
            } else {
                v83 = v82->f0x30_8 == 3 ? v82 : NULL;
            }
            v84 = *(ptr_u *)&g_14ab56e38;
            if (v84 == NULL) {
                sub_144ec37c0(local_5c8);
                v85 = (uint64_t)local_5c8;
            } else if ((void *)v84 != v83) {
                sub_144ec37c0(local_5c8);
                v85 = (uint64_t)local_5c8;
            } else if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
                sub_144ec37c0(local_5c8);
                v85 = (uint64_t)local_5c8;
            } else {
                sub_1403d9dd0(local_5c8, *(uint32_u *)(v84->f0x20_64 + 612), v84->f0x9c_32);
                v85 = (uint64_t)local_5c8;
            }
            v86 = *(ptr_u *)&g_14a9f36a0;
            v87 = *(uint32_u *)&g_14a9f36ac;
            *(uint128_t *)local_508 = *(uint128_t *)v85;
            sub_1451fcd00(v86, v87, &local_598, 0x94333a3);
            sub_1404a75b0(&g_14a9ecd60, local_598, 0, local_508);
            sub_144de1380(local_18e);
        }
        v88 = *(ptr_u *)&g_14a9f3698;
        if (v88 != NULL) {
            sub_1414ea9b0(v88, 0);
            *(uint64_u *)&g_14a9f3698 = 0;
        }
        *(uint8_t *)&g_14a9f3684 = 0;
    }
    return;
}

uint64_t sub_141104490(void *a1, int32_t a2)
{
    void *v1, *v3;
    struct s_1409519a0_0 *v2;
    struct s_1420cdfb0_0 *v4;

    v1 = a1 + ((int64_t)a2 << 3);
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(v1 + 0x3280);
    if (v2 != NULL) {
        v2 = (struct s_1409519a0_0 *)sub_1409519a0(v2, 1, 0x7585d45d);
    }
    v3 = v1 + 0x3250;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        sub_1420cdfb0(v4, 0xffffffff);
        *(uint64_u *)v3 = 0;
    }
    return (uint64_t)v2;
}

void sub_1411044f0(uint32_t a1)
{
    uint128_t xmm4;
    int64_t v1;
    uint64_t v2, v3, v4, v5;
    struct s_1411044f0_32 *v6;
    void *v7;
    float v8, v9, v15, v16;
    uint8_t v10;
    uint32_t v11;
    struct s_1411044f0_33 *v12;
    struct s_1408404b0_0 *v13;
    struct s_1411044f0_35 *v14;
    uint128_t local_3f8;
    uint8_t local_3e0[24];
    uint8_t local_3c8[336];
    uint8_t local_4e[24];

    v1 = a1;
    v2 = v1 << 2;
    v3 = v2 + (uint64_t)g_14a9f3648;
    if (1e-5f >= *(float_u *)v3) {
        sub_141104490(&g_14a9f03b0, a1); return;
    }
    v4 = v1 << 3;
    v5 = v4 + (uint64_t)g_14a9f3600;
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        *(uint64_u *)&local_3c8[8] = 0;
        *(uint32_u *)&local_3c8[24] = 10;
        *(uint8_t *)&local_3c8[28] = 4;
        *(uint32_u *)&local_3c8[16] = 0xffffffff;
        *(ptr_u *)local_3c8 = (void *)sub_144878f20;
        *(uint32_u *)&local_3c8[20] = a1;
        v6 = (struct s_1411044f0_32 *)sub_14157ef10(local_3c8);
        *(ptr_u *)v5 = v6;
        xmm4 = __clobbered_xmm4;
    }
    v7 = (void *)&g_14a9f3630 + v4;
    if (((v6 == NULL) | (sub_144da31b0(v7) != 0)) == 0 && v6->f0x50_32 == 1) {
        sub_1452b3070(local_3c8);
        v8 = *(float_u *)v3;
        v9 = as_f32((as_u32(v8) & 0x7fffff) | 0x3f800000);
        *(uint32_u *)&local_3c8[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v9, f32_fma(v9, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v8) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        sub_144ec37c0(&local_3f8);
        v10 = *(uint8_t *)&g_146d82750;
        v11 = *(uint32_u *)(g_146683ea4 + v2);
        *(uint128_t *)local_3c8 = local_3f8;
        *(uint8_t *)&local_4e[23] = v10;
        *(uint64_u *)local_3e0 = 0xffffffffffffffff;
        *(uint64_u *)&local_3e0[16] = 0xffffffffffffffff;
        sub_14132acb0(local_3e0, &g_14a9f36a0, v11);
        sub_14140c420(&g_14a9ecd60, local_3e0, v7, local_3c8);
        sub_144de1380(local_4e);
        xmm4 = __clobbered_xmm4;
    }
    v12 = (struct s_1411044f0_33 *)sub_144da31b0(v7);
    if (v12 == NULL) {
        return;
    }
    if ((v12->f0xfe_8 & 3) != 2) {
        if ((~*(uint8_t *)(sub_144da31b0(v7) + 254) & 3) != 0) {
            v13 = (struct s_1408404b0_0 *)sub_144da31b0(v7);
            if ((uint32_t)sub_1408404b0(v13, *(uint64_u *)(*(uint64_u *)v5 + 72), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 1) {
                return;
            }
            sub_1404a7a60(sub_144da31b0(v7));
            return;
        }
    }
    v14 = (struct s_1411044f0_35 *)sub_144da31b0(v7);
    v15 = *(float_u *)v3;
    v16 = as_f32((as_u32(v15) & 0x7fffff) | 0x3f800000);
    sub_144e63040(v14->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15 + -1e-5f), insert128(xmm4, as_u32(f32_fma(v16, f32_fma(v16, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v15) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    return;
}
