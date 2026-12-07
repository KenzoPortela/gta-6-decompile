#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ed770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/script/script_140193fd0.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140d74bf0.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/network_1452d3bc0.h"
#include "americas/src/sub_story/game/network/network_1452d3bf0.h"
#include "americas/src/sub_story/game/physics/physics_1453808f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1450ed770(void)
{
    uint128_t v1, v2, v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v24, v27, v28, v29, v30, v34,
        v35, v36, v40, v41, v48, v49, v51, v52, v53, v55, v58, v59, v62, v63, v64, v65, v66, v69, v70,
        v72, v73, v75, v76, v77, v78, v79, v80, v81, v82;
    float v3, v7, v23, v37, v39, v50, v56, v61;
    struct s_1450ed770_35 *v5;
    struct s_1450ed770_36 *v6;
    struct s_1450ed770_33 *v8;
    uint64_t v19, v20, v21, v31, v57;
    void *v22;
    int32_t v25;
    uint32_t v26, v38, v42, v43, v44, v45, v46, v47, v54, v71;
    struct s_1450ed770_42 *v32;
    struct s_1450ed770_43 *v33;
    struct s_1450ed770_37 *v60;
    struct s_1450ed770_38 *v67;
    struct s_1450ed770_39 *v68;
    struct s_1450ed770_40 *v74;
    uint32_t local_42c;
    uint128_t local_428;
    uint8_t local_418[16];
    uint8_t local_408[64];
    uint8_t local_3c8[17];
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[104];

    if (*(uint64_u *)&g_1491884f8 == 0) {
        return;
    }
    *(uint32_u *)&g_149188504 = (uint32_t)sub_1453808f0(0);
    sub_14022edd0(local_408);
    sub_14022edd0(&local_318);
    v1 = *(uint128_t *)local_408;
    v2 = local_318;
    sub_1452d3bf0(local_308, 2);
    v3 = 1.0f / *(float_u *)local_308;
    v4 = insert128(0x3f800000, as_u32(v3), 0, 32);
    sub_1452d3bf0(local_308, 0);
    if (*(uint32_u *)&g_149188504 == 0) {
        v5 = ((struct s_1450ed770_35 *)(*(ptr_u *)&g_1491884f8));
        v5->f0xf0_64 = 0xc47a0000c47a0000;
        v5->f0xf8_64 = 0x3f80000000000000;
        *(uint64_u *)&v5->f0x100_32 = 0;
        *(uint64_u *)(((char *)((void *)v5)) + 264) = 0xc47a0000c47a0000;
        v5->f0x110_64 = 0x3f80000000000000;
        v5->f0x118_64 = 0;
        v6 = (struct s_1450ed770_36 *)v5->f0x318_64;
        v5->f0x1c8_32 = v6->f0xb8_32;
        *(v256_u *)(((char *)((void *)v5)) + 472) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 504) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 536) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 568) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 664) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)(((char *)((void *)v5)) + 600) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)(((char *)((void *)v5)) + 728) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 696) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)(((char *)((void *)v5)) + 632) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)(((char *)((void *)v5)) + 760) = v256(0, 0, 0, 0);
    } else {
        v7 = 1.0f / *(float_u *)local_308;
        v8 = ((struct s_1450ed770_33 *)(*(ptr_u *)&g_1491884f8));
        v9 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v1);
        v8->f0xf0_64 = v_shuffle32x4(v_fsub32x4(0x3f000000, v9), v_fadd32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 5, 2, 3);
        v8->f0xf8_f32 = v7;
        v8->f0xfc_32 = 0x3ec00000;
        v10 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v2);
        v8->f0x108_64 = v_shuffle32x4(v_fsub32x4(0x3f000000, v10), v_fadd32x4(v10, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 5, 2, 3);
        v8->f0x110_f32 = v3;
        v8->f0x114_32 = 0x3ec00000;
        v8->f0x1c8_32 = *(uint32_u *)(v8->f0x318_64 + 184);
        sub_14022ede0(&local_328);
        v11 = v_fsub32x4(local_328, v1);
        sub_1452d3bf0(&local_338, 0);
        v12 = local_338;
        v13 = rcpps(v12);
        v14 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13)));
        sub_14022ede0(&local_348);
        v15 = v_fsub32x4(local_348, v2);
        sub_1452d3bf0(&local_358, 2);
        v16 = local_358;
        v5 = ((struct s_1450ed770_35 *)(*(ptr_u *)&g_1491884f8));
        v5->f0x100_32 = v14;
        v17 = rcpps(v16);
        v5->f0x104_32 = (uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3) ^ 0x80000000;
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v15);
        v5->f0x118_32 = v18;
        v5->f0x11c_32 = (uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3) ^ 0x80000000;
        v6 = (struct s_1450ed770_36 *)v5->f0x318_64;
        v19 = 0;
        v20 = 0;
        do {
            v21 = v6->f0x0_64 + (v19 < v6->f0x8_16 ? v20 : 2160);
            v22 = ((char *)((void *)v5)) + (v19 << 2);
            *(uint32_u *)(((char *)(v22)) + 472) = *(uint32_u *)(v21 + 100);
            *(uint32_u *)(((char *)(v22)) + 536) = *(uint32_u *)(v21 + 104);
            *(uint32_u *)(((char *)(v22)) + 600) = *(uint32_u *)(v21 + 116);
            *(uint32_u *)(((char *)(v22)) + 664) = *(uint32_u *)(v21 + 108);
            v23 = *(float_u *)(v21 + 112);
            if (*(uint8_t *)(v6->f0x0_64 + (v19 < v6->f0x8_16 ? v20 : 2160) + 93) != 0) {
                v24 = (uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000);
                v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 == as_f32((uint32_t)v24)), u128(0x8080000080800000, 0x8080000080800000), v24));
            }
            *(float_u *)(((char *)(v22)) + 728) = v23;
            v19 = v19 + 1;
            v20 = v20 + 144;
        } while (v19 != 16);
    }
    if ((*(uint32_u *)&g_149188500 & *(uint32_u *)&g_149188518) != 0) {
        v25 = v6->f0xb8_32;
        v26 = *(uint32_u *)(v6->f0x0_64 + (v25 < 0 ? 2160 : (v25 >= v6->f0x8_16 ? 2160 : ((uint64_t)(uint32_t)v25 << 4) + ((uint64_t)(uint32_t)v25 << 7))) + 120);
    } else {
        v26 = 0;
    }
    v27 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v6->f0x5c_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v28 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v6->f0x60_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v29 = *(uint128_t *)(((char *)((void *)v5)) + 800);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v29, 0)) & 7) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v29, u128(0xb4000000b4000000, 0xb4000000b4000000)), v1) & v_fcmp_ole32x4(v1, v_fadd32x4(v29, u128(0x3400000034000000, 0x3400000034000000)))) & 7) == 0) goto L_b10;
        }
        v30 = *(uint128_t *)local_408;
        *(v256_u *)local_308 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_308[32] = v30;
        *(uint64_u *)&local_308[48] = 0;
        *(uint8_t *)&local_308[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = *(uint64_u *)&g_14ab7716c;
        *(uint32_u *)&local_308[88] = 109;
        *(uint128_u *)&local_308[72] = 0;
        *(uint128_u *)&local_308[60] = 0;
        *(uint32_u *)&local_308[68] = 0x2000000;
        *(uint32_u *)&local_308[92] = 2;
        *(uint64_u *)&local_3c8[8] = 0;
        *(uint8_t *)&local_3c8[16] = 1;
        *(ptr_u *)local_3c8 = (void *)&g_14655d240;
        *(uint64_u *)&local_308[96] = v31;
        sub_145024b40(((struct s_140004850_16 *)(local_308)), local_3c8);
        v5 = ((struct s_1450ed770_35 *)(*(ptr_u *)&g_1491884f8));
        *(uint128_t *)(((char *)((void *)v5)) + 800) = *(uint128_t *)local_408;
        v5->f0x340_8 = 0;
        v32 = ((struct s_14000bb80_33 *)(*(ptr_u *)&local_3c8[8]));
        if (v32 != NULL) {
            v33 = (struct s_1450ed770_43 *)sub_144f93d60(v32->f0x24_32, ((void *)(v32->f0x28_64)), 89);
            if (v33 == NULL) {
                v5 = ((struct s_1450ed770_35 *)(*(ptr_u *)&g_1491884f8));
            } else {
                sub_140019da0(v33->f0x18_32, local_418);
                v5 = ((struct s_1450ed770_35 *)(*(ptr_u *)&g_1491884f8));
                *(uint128_t *)(((char *)((void *)v5)) + 816) = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)local_418)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                v5->f0x340_8 = 1;
            }
        }
    L_b10:
        if (v5->f0x340_8 == 1) {
            v34 = *(uint128_t *)(((char *)((void *)v5)) + 816);
            v35 = v6->f0x54_32;
            v36 = v6->f0x58_32;
            v28 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(v34, v28), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v28), v28, 0, 1, 2, 7);
            v27 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(v34, v27), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v27), v27, 0, 1, 2, 7);
        }
    }
    *(uint128_t *)(((char *)((void *)v5)) + 304) = v28;
    *(uint128_t *)(((char *)((void *)v5)) + 288) = v27;
    v37 = as_f32((uint32_t)sub_1452155b0());
    v5->f0x140_f32 = v37;
    local_428 = v4;
    if (v37 > 0.0f) {
        v38 = v6->f0x38_32;
    } else {
        v38 = 0xbf800000;
    }
    v5->f0x144_32 = v38;
    v5->f0x148_32 = v6->f0x3c_32;
    v5->f0x14c_32 = v26;
    v39 = *(float_u *)&g_14876f8a4;
    v40 = *(uint32_u *)&g_14876f888;
    v41 = *(uint32_u *)&g_14876f898;
    v42 = *(uint32_u *)&g_14876f8a8;
    v43 = *(uint32_u *)&g_14876f8b0;
    v44 = *(uint32_u *)&g_14876f8ac;
    v45 = *(uint32_u *)&g_14876f8b4;
    v46 = *(uint32_u *)&g_14876f8b8;
    v47 = *(uint32_u *)&g_14876f8bc;
    v48 = v_shuffle32x4(*(uint128_t *)&g_14876f880, (uint128_t)*(uint32_u *)&g_14876f890, 0, 4, 2, 3);
    v49 = *(uint32_u *)&g_14876f8c0;
    v50 = v39 * 7.0f;
    v51 = v_shuffle32x4(*(uint128_u *)&g_14876f884, (uint128_t)*(uint32_u *)&g_14876f894, 0, 4, 2, 3);
    *(uint128_t *)&local_408[32] = *(uint32_u *)&g_14876f88c;
    v52 = *(uint32_u *)&g_14876f89c;
    __unknown("unlifted vcvtps2ph",   v49,   &v53);
    *(uint128_t *)&local_408[48] = v52;
    local_42c = *(uint32_u *)&g_14876f8a0;
    v54 = (uint32_t)v53 << 16;
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_14876f8c4,   &v55);
    v5->f0x1d4_32 = (uint16_t)v55 | v54;
    if (*(uint8_t *)&g_1497df83d == 1) {
        v56 = as_f32((uint32_t)local_428);
        v5->f0x150_64 = 0;
        v5->f0x158_f32 = v56 + v56;
        v57 = 0;
    } else {
        sub_14022edd0(local_308);
        ((struct class_14655d240 *)(local_3c8))->sub_14022edf0();
        *(uint128_t *)&local_408[16] = v48;
        v58 = *(uint128_t *)local_308;
        v59 = *(uint128_t *)local_3c8;
        local_3a8 = v_fsub32x4(v58, v59);
        sub_14022ee70(local_418, &local_3a8);
        v60 = ((struct s_1450ed770_37 *)(*(ptr_u *)&g_1491884f8));
        v60->f0x150_64 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)local_418, v59);
        v61 = as_f32((uint32_t)local_428);
        v60->f0x158_f32 = v61 + v61;
        sub_14022ede0(&local_368);
        sub_1452d3bc0(&local_378, 2);
        v62 = v_fsub32x4(local_368, v58);
        v63 = local_378;
        v64 = rcpps(v63);
        ((void (*)(FD_ANYARGS))sub_14022ef40)(2,   &v65);
        v66 = (uint32_t)v65;
        v5 = ((struct s_1450ed770_35 *)(*(ptr_u *)&g_1491884f8));
        v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v64, v63, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64)), v_fmul32x4(v62, v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), 0xbf0000003f000000)));
        v48 = *(uint128_t *)&local_408[16];
    }
    v67 = ((struct s_1450ed770_38 *)(*(ptr_u *)&g_14983c0d8));
    v68 = (struct s_1450ed770_39 *)v67->f0x90_64;
    sub_14022ef90(v68, &local_388);
    v69 = local_388;
    v5->f0x15c_64 = v69;
    v5->f0x164_32 = (uint32_t)(v69 >> 64);
    sub_14022ee00(v68->f0x8070_32, v68->f0x8088_32, &local_398);
    v70 = local_398;
    v5->f0x168_64 = v70;
    v5->f0x170_32 = (uint32_t)(v70 >> 64);
    v71 = v67->f0x60_32;
    v5->f0x174_32 = v43;
    v5->f0x178_32 = v45;
    v5->f0x194_32 = v6->f0x44_32;
    v5->f0x198_32 = v71;
    v5->f0x17c_f32 = v50 + -1.0f;
    v5->f0x180_f32 = 0.14285715f / v39;
    v5->f0x184_32 = v42;
    v5->f0x188_32 = v44;
    v5->f0x18c_32 = v46;
    v5->f0x190_32 = v47;
    v5->f0x19c_64 = v57;
    sub_14022edd0(local_308);
    sub_14022ede0(local_3c8);
    ((void (*)(FD_ANYARGS))sub_14022ef40)(0,   &v72);
    sub_1452d3bc0(local_418, 0);
    v73 = *(uint128_t *)local_418;
    v74 = ((struct s_1450ed770_40 *)(*(ptr_u *)&g_1491884f8));
    v75 = rcpps(v73);
    v76 = (uint32_t)v72;
    v74->f0x1a4_64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v75, v73, u128(0xbf800000bf800000, 0xbf800000bf800000)), v75, v_fneg32x4(v75)), v_fmul32x4(v_fsub32x4(*(uint128_t *)local_3c8, *(uint128_u *)local_308), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), 0xbf0000003f000000)));
    v74->f0x1ac_32 = v6->f0x20_32;
    v74->f0x1b0_32 = local_42c;
    *(uint128_u *)(((char *)((void *)v74)) + 436) = insert128(v48, (uint64_t)v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v51, v48), v_fadd32x4(v48, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), v51), v48), 64, 64);
    v77 = v_shuffle32x4(0, *(uint128_u *)&local_408[32], 4, 1, 2, 3);
    v78 = v_shuffle32x4(0, *(uint128_u *)&local_408[48], 4, 1, 2, 3);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v40, 4, 1, 2, 3),   &v79);
    __unknown("unlifted vcvtps2ph",   v77,   &v80);
    __unknown("unlifted vcvtps2ph",   v78,   &v81);
    __unknown("unlifted vcvtps2ph",   v41,   &v82);
    v74->f0x1cc_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v79, v82, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v80, v81, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    v74->f0x1c4_32 = *(uint32_u *)&g_14ab49f88;
    return;
}
