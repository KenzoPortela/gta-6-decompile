#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14485dba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/renderer/renderer_1402094f0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/physics/physics_140c02730.h"
#include "americas/src/sub_story/game/renderer/renderer_140f55980.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcae60.h"
#include "americas/src/sub_story/game/system/system_14246faf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144580770.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

uint128_t sub_14485dba0(uint8_t a1)
{
    if (a1 > 3) {
        return 0;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1448604b0)(a1);
}

void sub_14485dbc0(uint8_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v24, v26, v27, v28, v29, v30, v34, v35, v36, v41, v42, v47, v84,
        v85, v91, v107, v112, v115, v116, v120, v124, v125, v129;
    struct s_14485dbc0_32 *v4, *v52, *v54, *v58, *v64, *v66, *v70, *v76, *v78, *v82, *v89;
    uint32_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v53, v55,
        v57, v59, v65, v67, v69, v71, v77, v79, v81, v83, v88, v90, v95, v111, v114, v117, v118, v119,
        v122, v123, v126, v127, v128;
    uint128_t v31, v33, v43, v44, v45, v46, v98, v101, v105, v109, v110;
    void *v32, *v37, *v38, *v39, *v49, *v50, *v60, *v61, *v62, *v72, *v73, *v74, *v86, *v87, *v94, *v97;
    struct s_14485dbc0_33 *v40;
    struct s_144da31b0_0 *v48;
    uint8_t v51, v63, v75;
    struct s_14485dbc0_36 *v56;
    struct s_14485dbc0_37 *v68;
    struct s_14485dbc0_38 *v80;
    float v92, v93, v96, v99, v100, v102, v103, v104, v106, v108;
    struct s_1451fcd90_0 *v113, *v121;
    struct s_14485dbc0_34 *v130;
    uint8_t local_488[64];
    uint8_t local_448[48];
    uint8_t local_418[48];
    uint8_t local_3e8[768];

    v1 = a1;
    *(uint64_u *)&local_418[16] = a2;
    *(uint8_t *)&local_448[40] = a1;
    v2 = *(uint8_t *)(g_14aa47e2c + (v1 << 3));
    v3 = v2 * 196;
    *(uint64_u *)&local_418[8] = v2;
    v4 = (void *)g_14aa47e4c + v3;
    v5 = v3 + (uint64_t)g_14aa47f0c;
    v6 = *(int32_u *)v5;
    memset(v4, 0, (v6 << 2) + (v6 << 3));
    memset(local_3e8, 0, 768);
    v7 = 0;
    v8 = (uint64_t)local_3e8;
    do {
        sub_1450c4eb0(local_448, 0, (uint32_t)v7);
        v9 = *(uint32_u *)&local_448[8];
        *(uint64_u *)v8 = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 8) = v9;
        sub_1450c4eb0(local_448, 1, (uint32_t)v7);
        v10 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 12) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 20) = v10;
        sub_1450c4eb0(local_448, 2, (uint32_t)v7);
        v11 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 24) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 32) = v11;
        sub_1450c4eb0(local_448, 3, (uint32_t)v7);
        v12 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 36) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 44) = v12;
        sub_1450c4eb0(local_448, 4, (uint32_t)v7);
        v13 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 48) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 56) = v13;
        sub_1450c4eb0(local_448, 5, (uint32_t)v7);
        v14 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 60) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 68) = v14;
        sub_1450c4eb0(local_448, 6, (uint32_t)v7);
        v15 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 72) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 80) = v15;
        sub_1450c4eb0(local_448, 7, (uint32_t)v7);
        v16 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 84) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 92) = v16;
        sub_1450c4eb0(local_448, 8, (uint32_t)v7);
        v17 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 96) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 104) = v17;
        sub_1450c4eb0(local_448, 9, (uint32_t)v7);
        v18 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 108) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 116) = v18;
        sub_1450c4eb0(local_448, 10, (uint32_t)v7);
        v19 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 120) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 128) = v19;
        sub_1450c4eb0(local_448, 11, (uint32_t)v7);
        v20 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 132) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 140) = v20;
        sub_1450c4eb0(local_448, 12, (uint32_t)v7);
        v21 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 144) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 152) = v21;
        sub_1450c4eb0(local_448, 13, (uint32_t)v7);
        v22 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 156) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 164) = v22;
        sub_1450c4eb0(local_448, 14, (uint32_t)v7);
        v23 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 168) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 176) = v23;
        sub_1450c4eb0(local_448, 15, (uint32_t)v7);
        v24 = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 188) = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 180) = v24;
        v7 = v7 + 1;
        v8 = v8 + 192;
    } while (v7 != 4);
    v25 = *(uint64_u *)&local_418[8] * 3;
    v26 = (uint64_t)local_488 + (v25 << 6);
    v27 = v26 + 160;
    v28 = v3 + (uint64_t)g_14aa47e50;
    v29 = 0;
    v30 = 0;
    do {
        v31 = sub_144d9ff70(&g_14aa481c8, insert128(__clobbered_xmm2, as_u32((float)(int32_t)(int8_t)v29), 0, 32));
        v32 = (void *)(v28 + v30);
        *(float_u *)(v32 - 4) = as_f32((uint32_t)v31) * *(float_u *)(v27 + v30);
        *(uint8_t *)v32 = v29;
        if (__builtin_expect(!!((uint8_t)v29 == 7), 1)) {
            *(uint32_u *)(g_14aa47ea0 + v3) = 0;
        } else if ((uint8_t)v29 == 6) {
            v33 = sub_144d9ff70(&g_14aa481c8, 7.0f);
            v34 = v3 + (uint64_t)g_14aa47e94;
            *(float_u *)v34 = f32_max_x86(*(float_u *)v34, as_f32((uint32_t)v33) * *(float_u *)(v26 + 244));
        }
        v29 = v29 + 1;
        v30 = v30 + 12;
    } while (v29 != 16);
    if (*(uint8_t *)&local_448[40] != 0) {
        v35 = 0;
        do {
            v36 = (uint32_t)((uint64_t)*(uint8_t *)(g_14aa47e2c + (v35 << 3)) * 3) << 4;
            if (sub_144da31b0((void *)&g_14aa47428 + v36) != 0) {
                v37 = (void *)v4 + (uint64_t)*(uint8_t *)(g_14aa47430 + v36) * 12;
                *(float_u *)v37 = 0.5f * *(float_u *)v37;
            }
            if (sub_144da31b0((void *)&g_14aa47438 + v36) != 0) {
                v38 = (void *)v4 + (uint64_t)*(uint8_t *)(g_14aa47440 + v36) * 12;
                *(float_u *)v38 = 0.5f * *(float_u *)v38;
            }
            if (sub_144da31b0((void *)&g_14aa47448 + v36) != 0) {
                v39 = (void *)v4 + (uint64_t)*(uint8_t *)(g_14aa47450 + v36) * 12;
                *(float_u *)v39 = 0.5f * *(float_u *)v39;
            }
            v35 = v35 + 1;
        } while (v1 != v35);
    }
    qsort(v4, (int64_t)*(int32_u *)v5, 12, sub_144860490);
    v40 = *(ptr_u *)&local_418[16];
    *(uint32_u *)local_448 = v4->f0x0_32;
    *(uint128_t *)local_448 = 0;
    v41 = v3 + (uint64_t)g_14aa47e58;
    *(uint32_u *)&local_448[4] = *(uint32_u *)v41;
    v42 = v3 + (uint64_t)g_14aa47e64;
    *(uint32_u *)&local_448[8] = *(uint32_u *)v42;
    v43 = *(uint128_t *)local_448;
    if ((v_fcmp_ugt32x4(v43, u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rcpps(v45);
        *(uint128_t *)local_448 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46), v43);
    }
    v47 = v25 << 4;
    v48 = (void *)&g_14aa47428 + v47;
    *(uint64_u *)&local_448[24] = v42;
    *(uint64_u *)&local_448[32] = v41;
    if (__builtin_expect(!!(sub_144da31b0(v48) != 0), 0)) {
        v49 = (void *)g_14aa47434 + v47;
        *(uint32_u *)v49 = 0xffffffff;
        v50 = (void *)g_14aa47430 + v47;
        v51 = *(uint8_t *)v50;
        if (v51 == *(uint8_t *)v28) {
            v52 = v4;
            v53 = 0;
            v52->f0x8_8 = 1;
            *(uint32_u *)v49 = v53;
        } else if (v51 == *(uint8_t *)(g_14aa47e5c + v3)) {
            v54 = *(ptr_u *)&local_448[32];
            v55 = 1;
            *(uint32_u *)v49 = v55;
            v54->f0x8_8 = 1;
        } else if (v51 != *(uint8_t *)(g_14aa47e68 + v3)) {
            v56 = (struct s_14485dbc0_36 *)sub_144da31b0(v48);
            if (__builtin_expect(!!(v56 != NULL), 0)) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v56->f0x7e_8 * 0x8ad0 + 0x8ac0) + v56->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(sub_144da31b0(v48), 1, 0x7585d45d);
            }
            *(uint8_t *)v50 = 8;
            v57 = 0xffffffff;
            *(uint32_u *)v49 = v57;
        } else {
            v58 = *(ptr_u *)&local_448[24];
            v59 = 2;
            *(uint32_u *)v49 = v59;
            v58->f0x8_8 = 1;
        }
    }
    v60 = (void *)&g_14aa47438 + v47;
    if (sub_144da31b0(v60) != 0) {
        v61 = (void *)g_14aa47444 + v47;
        *(uint32_u *)v61 = 0xffffffff;
        v62 = (void *)g_14aa47440 + v47;
        v63 = *(uint8_t *)v62;
        if (__builtin_expect(!!(v63 == *(uint8_t *)v28), 1)) {
            v64 = v4;
            v65 = 0;
            *(uint32_u *)v61 = v65;
            v64->f0x8_8 = 1;
        } else if (v63 == *(uint8_t *)(g_14aa47e5c + v3)) {
            v66 = *(ptr_u *)&local_448[32];
            v67 = 1;
            *(uint32_u *)v61 = v67;
            v66->f0x8_8 = 1;
        } else if (v63 != *(uint8_t *)(g_14aa47e68 + v3)) {
            v68 = (struct s_14485dbc0_37 *)sub_144da31b0(v60);
            if (__builtin_expect(!!(v68 != NULL), 0)) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v68->f0x7e_8 * 0x8ad0 + 0x8ac0) + v68->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(sub_144da31b0(v60), 1, 0x7585d45d);
            }
            *(uint8_t *)v62 = 8;
            v69 = 0xffffffff;
            *(uint32_u *)v61 = v69;
        } else {
            v70 = *(ptr_u *)&local_448[24];
            v71 = 2;
            *(uint32_u *)v61 = v71;
            v70->f0x8_8 = 1;
        }
    }
    v72 = (void *)&g_14aa47448 + v47;
    if (__builtin_expect(!!(sub_144da31b0(v72) != 0), 0)) {
        v73 = (void *)g_14aa47454 + v47;
        *(uint32_u *)v73 = 0xffffffff;
        v74 = (void *)g_14aa47450 + v47;
        v75 = *(uint8_t *)v74;
        if (v75 == *(uint8_t *)v28) {
            v76 = v4;
            v77 = 0;
            *(uint32_u *)v73 = v77;
            v76->f0x8_8 = 1;
        } else if (v75 == *(uint8_t *)(g_14aa47e5c + v3)) {
            v78 = *(ptr_u *)&local_448[32];
            v79 = 1;
            *(uint32_u *)v73 = v79;
            v78->f0x8_8 = 1;
        } else if (v75 != *(uint8_t *)(g_14aa47e68 + v3)) {
            v80 = (struct s_14485dbc0_38 *)sub_144da31b0(v72);
            if (__builtin_expect(!!(v80 != NULL), 0)) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v80->f0x7e_8 * 0x8ad0 + 0x8ac0) + v80->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(sub_144da31b0(v72), 1, 0x7585d45d);
            }
            *(uint8_t *)v74 = 8;
            v81 = 0xffffffff;
            *(uint32_u *)v73 = v81;
        } else {
            v82 = *(ptr_u *)&local_448[24];
            v83 = 2;
            *(uint32_u *)v73 = v83;
            v82->f0x8_8 = 1;
        }
    }
    v84 = *(uint64_u *)&local_418[8];
    *(ptr_u *)&local_418[24] = v48;
    *(uint64_u *)&local_418[40] = (uint64_t)((uint32_t)(v84 * 9) << 4) + 0x14aa474e8;
    v85 = 0;
    do {
        v86 = (void *)v48 + (v85 << 4);
        v87 = v86 + 12;
        v88 = *(uint32_u *)v87;
        if (v88 == -1) {
            if (__builtin_expect(!!(*(uint8_t *)(g_14aa47e54 + v3) == 0), 0)) {
                if (v4->f0x0_f32 > 0.0f) {
                    v89 = v4;
                    v90 = 0;
                    goto L_b47;
                }
            }
            if (*(uint8_t *)(g_14aa47e60 + v3) == 0) {
                v89 = *(ptr_u *)&local_448[32];
                if (v89->f0x0_f32 > 0.0f) {
                    v90 = 1;
                    goto L_b47;
                }
            }
            if (*(uint8_t *)(g_14aa47e6c + v3) != 0) goto L_b63;
            v89 = *(ptr_u *)&local_448[24];
            if (!(v89->f0x0_f32 > 0.0f)) goto L_b63;
            v90 = 2;
        L_b47:
            v89->f0x8_8 = 1;
            *(uint32_u *)v87 = v90;
        } else {
            if (v88 >= 3) goto L_b63;
            v90 = v88;
        }
        v91 = v90;
        v92 = v40->f0x8_f32;
        v93 = v40->f0xc_f32;
        v94 = *(ptr_u *)&local_418[40];
        v95 = *(uint32_u *)&g_14abbef40;
        v96 = *(float_u *)(local_488 + (v91 << 2) + 64);
        *(uint64_u *)&local_448[40] = v91;
        v97 = v94 + v85 * 48;
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v97, v96 * v40->f0x0_f32, v95,   &v98);
        v99 = v92 * 5e-5f;
        v100 = as_f32((as_u32(v99) & 0x7fffff) | 0x3f800000);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v97 + 16, (uint128_t)(uint32_t)-(int32_t)(0.0f < v92) & insert128(0xbfd6633d, as_u32(f32_fma(0.08685557f, f32_fma(v100, f32_fma(v100, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v99) >> 23) - 127)), 1.0f)), 0, 32), v95,   &v101);
        if (!(as_f32((uint32_t)v101) > 0.0f)) {
            v102 = 0.0f;
        } else {
            v102 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v101), 11.513367f, -11.513367f)))) * 20000.0f;
        }
        v103 = 5e-5f * v93;
        v104 = as_f32((as_u32(v103) & 0x7fffff) | 0x3f800000);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v97 + 32, (uint128_t)(uint32_t)-(int32_t)(0.0f < v93) & insert128(0xbfd6633d, as_u32(f32_fma(0.08685557f, f32_fma(v104, f32_fma(v104, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v103) >> 23) - 127)), 1.0f)), 0, 32), v95,   &v105);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v105) > 0.0f)), 1)) {
            v106 = 0.0f;
        } else {
            v106 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v105), 11.513367f, -11.513367f)))) * 20000.0f;
        }
        if (__builtin_expect(!!(as_f32((uint32_t)v98) > 1e-5f), 0)) {
            v107 = *(uint64_u *)&local_418[8];
            *(uint16_u *)&local_448[22] = (uint16_t)sub_1450c2a70((uint8_t)v107);
            v108 = as_f32(((uint32_t)v98 & 0x7fffff) | 0x3f800000);
            v109 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v98) + -1e-5f), insert128(0xbfd6633d, as_u32(f32_fma(v108, f32_fma(v108, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)(((uint32_t)v98 >> 23) - 127)) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            v110 = insert128(v109, as_u32(as_f32((uint32_t)v109) + v40->f0x4_f32), 0, 32);
            if (*(uint8_t *)&g_14aa48950 != 1) {
                v111 = *(uint32_u *)(g_146682c50 + (v107 << 2));
                v112 = (uint64_t)*(uint8_t *)((void *)v4 + *(uint64_u *)&local_448[40] * 12 + 4) * 24 + (uint64_t)g_14aa47728;
                v113 = *(ptr_u *)v112;
                v114 = (uint32_t)sub_1451fcdb0(v113);
                if (v114 == 0) {
                    *(uint64_u *)local_418 = 0xffffffffffffffff;
                } else if (v113 == NULL) {
                    *(uint64_u *)local_418 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)&local_418[32] = v112;
                    v115 = 0;
                    v116 = v114 - 1;
                    do {
                        v117 = (uint32_t)(v115 + v116) >> 1;
                        v118 = (uint32_t)sub_1451fcd90(v113, v117);
                        if (v118 < v111) {
                            v115 = v117 + 1;
                        } else {
                            if (v118 <= v111) {
                                v119 = v117;
                                v120 = *(uint32_u *)(*(uint64_u *)&local_418[32] + 12);
                                sub_145213f90(local_418, v113, v120, v119);
                                goto L_b77;
                            }
                            v116 = v117 - 1;
                        }
                    } while ((int32_t)v115 <= (int32_t)v116);
                    *(uint64_u *)local_418 = 0xffffffffffffffff;
                }
            } else {
                v121 = *(ptr_u *)&g_14aa48180;
                v122 = *(uint32_u *)(g_146682c50 + (v107 << 2));
                v123 = (uint32_t)sub_1451fcdb0(v121);
                if (v123 == 0) {
                    *(uint64_u *)local_418 = 0xffffffffffffffff;
                } else if (v121 == NULL) {
                    *(uint64_u *)local_418 = 0xffffffffffffffff;
                } else {
                    v124 = 0;
                    v125 = v123 - 1;
                    do {
                        v126 = (uint32_t)(v124 + v125) >> 1;
                        v127 = (uint32_t)sub_1451fcd90(v121, v126);
                        if (v127 < v122) {
                            v124 = v126 + 1;
                        } else {
                            if (v127 <= v122) {
                                v128 = v126;
                                v129 = *(uint32_u *)&g_14aa4818c;
                                sub_145213f90(local_418, v121, v129, v128);
                                goto L_b77;
                            }
                            v125 = v126 - 1;
                        }
                    } while ((int32_t)v124 <= (int32_t)v125);
                    *(uint64_u *)local_418 = 0xffffffffffffffff;
                }
            }
        L_b77:
            sub_14485f6d0(*(uint64_u *)local_418, v86, v110, f32_to_i64_trunc(v102), (uint32_t)f32_to_i64_trunc(v106), (int32_t)*(int16_u *)&local_448[22], 0);
            v40 = *(ptr_u *)&local_418[16];
            v48 = *(ptr_u *)&local_418[24];
            *(uint8_t *)(v86 + 8) = *(uint8_t *)((void *)v4 + *(uint64_u *)&local_448[40] * 12 + 4);
            goto continue_b78;
        }
        v48 = *(ptr_u *)&local_418[24];
    L_b63:
        v130 = (struct s_14485dbc0_34 *)sub_144da31b0(v86);
        if (v130 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v130->f0x7e_8 * 0x8ad0 + 0x8ac0) + v130->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(sub_144da31b0(v86), 1, 0x7585d45d);
        }
        *(uint8_t *)(v86 + 8) = 8;
        *(uint32_u *)v87 = 0xffffffff;
    continue_b78:
        v85 = v85 + 1;
    } while (v85 != 3);
    return;
}

void sub_14485e800(uint8_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v9, v15, v70, v71, v73, v74, v75, v76, v80, v82, v84, v85, v89, v94, v96,
        v122, v129, v131, v134, v153, v155, v158, v159, v163, v166, v167, v168, v172;
    void *v4, *v8, *v78, *v86, *v87, *v88, *v105, *v106, *v109, *v112, *v113, *v114, *v117, *v120, *v123,
        *v124, *v135, *v139;
    float v6, v7, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v130, v132, v137, v138, v141, v142, v144, v145, v146, v148, v150;
    uint32_t v10, v72, v98, v100, v102, v104, v108, v111, v116, v119, v125, v126, v136, v154, v157, v160,
        v161, v162, v165, v169, v170, v171;
    uint128_t v77, v79, v90, v91, v92, v93, v140, v143, v147, v151, v152;
    uint8_t v81, v97, v107, v115;
    struct s_14485e800_34 *v83, *v99, *v103;
    struct s_14485e800_35 *v95;
    struct s_14485e800_41 *v101;
    struct s_14485e800_42 *v110;
    struct s_14485e800_43 *v118;
    struct s_14485e800_36 *v121, *v127, *v128;
    struct s_14485e800_37 *v133;
    struct s_14485e800_39 *v149;
    struct s_1451fcd90_0 *v156, *v164;
    struct s_14485e800_38 *v173;
    uint8_t local_498[104];
    uint8_t local_430[72];
    uint8_t local_3e8[768];

    v1 = a1;
    *(uint8_t *)&local_498[63] = a1;
    v2 = *(uint8_t *)(g_14aa47e2c + (v1 << 3));
    v3 = v2 * 196;
    *(uint64_u *)&local_430[8] = v2;
    v4 = (void *)&g_14aa47e4c + v3;
    v5 = *(int32_u *)(g_14aa47f0c + v3);
    memset(v4, 0, (v5 << 2) + (v5 << 3));
    memset(local_3e8, 0, 768);
    v6 = *(float_u *)&g_14aa48918;
    v7 = 1.0f / v6;
    v8 = (void *)&g_149e70820;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(v8 + 4);
        if (v10 == 0) {
            v11 = *(float_u *)v8;
            *(float_u *)(local_498 + (v9 << 3) + 176) = f32_fma(-v7, as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v6, v11)))), 1.0f);
            v12 = 0.0f;
            *(float_u *)(local_498 + (v9 << 3) + 188) = v12;
            v13 = 0.0f;
            *(float_u *)(local_498 + (v9 << 3) + 200) = v13;
            v14 = 0.0f;
        } else {
            v15 = (uint64_t)local_498 + (v9 << 3);
            *(uint32_u *)(v15 + 176) = 0;
            if (v10 != 1) {
                *(uint32_u *)(v15 + 188) = 0;
                if (v10 == 2) {
                    v16 = *(float_u *)v8;
                    v17 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(v6, v16))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 200) = v17;
                    v18 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 212) = v18;
                    v19 = 0.0f;
                    goto L_b8;
                }
                *(uint32_u *)(v15 + 200) = 0;
                if (v10 == 3) {
                    v20 = *(float_u *)v8;
                    v21 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(v6, v20))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 212) = v21;
                    v22 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 224) = v22;
                    v23 = 0.0f;
                    goto L_b9;
                }
                *(uint32_u *)(v15 + 212) = 0;
                if (v10 == 4) {
                    v24 = *(float_u *)v8;
                    v25 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(v6, v24))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 224) = v25;
                    v26 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 236) = v26;
                    v27 = 0.0f;
                    goto L_b10;
                }
                *(uint32_u *)(v15 + 224) = 0;
                if (v10 == 5) {
                    v28 = *(float_u *)v8;
                    v29 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(v6, v28))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 236) = v29;
                    v30 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 248) = v30;
                    v31 = 0.0f;
                    goto L_b11;
                }
                *(uint32_u *)(v15 + 236) = 0;
                if (v10 == 6) {
                    v32 = *(float_u *)v8;
                    v33 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(v6, v32))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 248) = v33;
                    v34 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 260) = v34;
                    v35 = 0.0f;
                    goto L_b12;
                }
                *(uint32_u *)(v15 + 248) = 0;
                if (v10 == 7) {
                    v36 = *(float_u *)v8;
                    v37 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v36 < 0.0f) & as_u32(f32_min_x86(v6, v36))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 260) = v37;
                    v38 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 272) = v38;
                    v39 = 0.0f;
                    goto L_b13;
                }
                *(uint32_u *)(v15 + 260) = 0;
                if (v10 == 8) {
                    v40 = *(float_u *)v8;
                    v41 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v40 < 0.0f) & as_u32(f32_min_x86(v6, v40))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 272) = v41;
                    v42 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 284) = v42;
                    v43 = 0.0f;
                    goto L_b14;
                }
                *(uint32_u *)(v15 + 272) = 0;
                if (v10 == 9) {
                    v44 = *(float_u *)v8;
                    v45 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(v6, v44))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 284) = v45;
                    v46 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 296) = v46;
                    v47 = 0.0f;
                    goto L_b15;
                }
                *(uint32_u *)(v15 + 284) = 0;
                if (v10 == 10) {
                    v48 = *(float_u *)v8;
                    v49 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v48 < 0.0f) & as_u32(f32_min_x86(v6, v48))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 296) = v49;
                    v50 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 308) = v50;
                    v51 = 0.0f;
                    goto L_b16;
                }
                *(uint32_u *)(v15 + 296) = 0;
                if (v10 == 11) {
                    v52 = *(float_u *)v8;
                    v53 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v52 < 0.0f) & as_u32(f32_min_x86(v6, v52))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 308) = v53;
                    v54 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 320) = v54;
                    v55 = 0.0f;
                    goto L_b17;
                }
                *(uint32_u *)(v15 + 308) = 0;
                if (v10 == 12) {
                    v56 = *(float_u *)v8;
                    v57 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v56 < 0.0f) & as_u32(f32_min_x86(v6, v56))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 320) = v57;
                    v58 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 332) = v58;
                    v59 = 0.0f;
                    goto L_b18;
                }
                *(uint32_u *)(v15 + 320) = 0;
                if (v10 == 13) {
                    v60 = *(float_u *)v8;
                    v61 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v60 < 0.0f) & as_u32(f32_min_x86(v6, v60))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 332) = v61;
                    v62 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 344) = v62;
                    v63 = 0.0f;
                    goto continue_b19;
                }
                *(uint32_u *)(v15 + 332) = 0;
                if (v10 != 14) {
                    *(uint32_u *)(v15 + 344) = 0;
                    if (v10 != 15) {
                        v63 = 0.0f;
                        goto continue_b19;
                    }
                    v64 = *(float_u *)v8;
                    v63 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v64 < 0.0f) & as_u32(f32_min_x86(v6, v64))), 1.0f);
                    goto continue_b19;
                }
                v65 = *(float_u *)v8;
                v66 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v65 < 0.0f) & as_u32(f32_min_x86(v6, v65))), 1.0f);
                *(float_u *)(local_498 + (v9 << 3) + 344) = v66;
                v63 = 0.0f;
                goto continue_b19;
            }
            v67 = *(float_u *)v8;
            v68 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v67 < 0.0f) & as_u32(f32_min_x86(v6, v67))), 1.0f);
            *(float_u *)(local_498 + (v9 << 3) + 188) = v68;
            v69 = 0.0f;
            *(float_u *)(local_498 + (v9 << 3) + 200) = v69;
            v14 = 0.0f;
        }
        *(float_u *)(local_498 + (v9 << 3) + 212) = v14;
        v19 = 0.0f;
    L_b8:
        *(float_u *)(local_498 + (v9 << 3) + 224) = v19;
        v23 = 0.0f;
    L_b9:
        *(float_u *)(local_498 + (v9 << 3) + 236) = v23;
        v27 = 0.0f;
    L_b10:
        *(float_u *)(local_498 + (v9 << 3) + 248) = v27;
        v31 = 0.0f;
    L_b11:
        *(float_u *)(local_498 + (v9 << 3) + 260) = v31;
        v35 = 0.0f;
    L_b12:
        *(float_u *)(local_498 + (v9 << 3) + 272) = v35;
        v39 = 0.0f;
    L_b13:
        *(float_u *)(local_498 + (v9 << 3) + 284) = v39;
        v43 = 0.0f;
    L_b14:
        *(float_u *)(local_498 + (v9 << 3) + 296) = v43;
        v47 = 0.0f;
    L_b15:
        *(float_u *)(local_498 + (v9 << 3) + 308) = v47;
        v51 = 0.0f;
    L_b16:
        *(float_u *)(local_498 + (v9 << 3) + 320) = v51;
        v55 = 0.0f;
    L_b17:
        *(float_u *)(local_498 + (v9 << 3) + 332) = v55;
        v59 = 0.0f;
    L_b18:
        *(float_u *)(local_498 + (v9 << 3) + 344) = v59;
        v63 = 0.0f;
    continue_b19:
        *(float_u *)(local_498 + (v9 << 3) + 356) = v63;
        v8 = v8 + 8;
        v9 = v9 + 24;
    } while (v9 != 96);
    v70 = *(uint64_u *)&local_430[8];
    *(ptr_u *)&local_498[72] = v4;
    *(uint64_u *)&local_430[16] = v1;
    v71 = v3 + (uint64_t)&g_14aa47e50;
    v72 = v70 * 3;
    v73 = (uint64_t)local_498 + (v72 << 6);
    v74 = v73 + 176;
    v75 = 0;
    v76 = 0;
    do {
        v77 = sub_144d9ff70(&g_14aa481c8, (float)(int32_t)(int8_t)v75);
        v78 = (void *)(v71 + v76);
        *(float_u *)(v78 - 4) = as_f32((uint32_t)v77) * *(float_u *)(v74 + v76);
        *(uint8_t *)v78 = v75;
        if ((uint8_t)v75 == 7) {
            *(uint32_u *)(*(uint64_u *)&local_498[72] + 84) = 0;
        } else if ((uint8_t)v75 == 6) {
            v79 = sub_144d9ff70(&g_14aa481c8, 7.0f);
            v80 = *(uint64_u *)&local_498[72] + 72;
            *(float_u *)v80 = f32_max_x86(*(float_u *)v80, as_f32((uint32_t)v79) * *(float_u *)(v73 + 260));
        }
        v75 = v75 + 1;
        v76 = v76 + 12;
    } while (v75 != 16);
    v81 = *(uint8_t *)&local_498[63];
    *(uint64_u *)&local_430[64] = a2;
    v82 = *(uint64_u *)&local_430[16];
    v83 = *(ptr_u *)&local_498[72];
    if (v81 != 0) {
        v84 = 0;
        do {
            v85 = (uint32_t)((uint64_t)*(uint8_t *)(g_14aa47e2c + (v84 << 3)) * 3) << 4;
            if (sub_144da31b0((void *)&g_14aa478a8 + v85) != 0) {
                v86 = (void *)v83 + (uint64_t)*(uint8_t *)(g_14aa478b0 + v85) * 12;
                *(float_u *)v86 = 0.5f * *(float_u *)v86;
            }
            if (sub_144da31b0((void *)&g_14aa478b8 + v85) != 0) {
                v87 = (void *)v83 + (uint64_t)*(uint8_t *)(g_14aa478c0 + v85) * 12;
                *(float_u *)v87 = 0.5f * *(float_u *)v87;
            }
            if (sub_144da31b0((void *)&g_14aa478c8 + v85) != 0) {
                v88 = (void *)v83 + (uint64_t)*(uint8_t *)(g_14aa478d0 + v85) * 12;
                *(float_u *)v88 = 0.5f * *(float_u *)v88;
            }
            v84 = v84 + 1;
        } while (v82 != v84);
    }
    qsort(v83, (int64_t)(int32_t)v83->f0xc0_32, 12, sub_144860490);
    v89 = *(uint64_u *)&local_430[8];
    *(uint32_u *)&local_430[24] = v83->f0x0_32;
    *(uint32_u *)&local_430[28] = v83->f0xc_32;
    *(uint128_t *)&local_430[24] = 0;
    *(uint32_u *)&local_430[32] = v83->f0x18_32;
    v90 = *(uint128_t *)&local_430[24];
    if ((v_fcmp_ugt32x4(v90, u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = rcpps(v92);
        *(uint128_t *)&local_430[24] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93), v90);
    }
    v94 = v72 << 4;
    v95 = (void *)&g_14aa478a8 + v94;
    *(ptr_u *)&local_498[88] = (void *)v83 + 24;
    *(ptr_u *)&local_498[96] = (void *)v83 + 12;
    v96 = sub_144da31b0(v95);
    *(ptr_u *)&local_498[64] = v95;
    if (__builtin_expect(!!(v96 != 0), 0)) {
        *(uint32_u *)(g_14aa478b4 + v94) = 0xffffffff;
        v97 = *(uint8_t *)(g_14aa478b0 + v94);
        if (v97 == v83->f0x4_8) {
            v98 = 0;
            v95 = *(ptr_u *)&local_498[64];
            v83->f0x8_8 = 1;
            v95->f0xc_32 = v98;
        } else if (v97 == v83->f0x10_8) {
            v99 = *(ptr_u *)&local_498[96];
            v100 = 1;
            v95 = *(ptr_u *)&local_498[64];
            v99->f0x8_8 = 1;
            v95->f0xc_32 = v100;
        } else if (v97 != v83->f0x1c_8) {
            v95 = *(ptr_u *)&local_498[64];
            v101 = (struct s_14485e800_41 *)sub_144da31b0(v95);
            if (__builtin_expect(!!(v101 != NULL), 0)) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v101->f0x7e_8 * 0x8ad0 + 0x8ac0) + v101->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(sub_144da31b0(v95), 1, 0x7585d45d);
            }
            v95->f0x8_8 = 8;
            v102 = 0xffffffff;
            v95->f0xc_32 = v102;
        } else {
            v103 = *(ptr_u *)&local_498[88];
            v104 = 2;
            v95 = *(ptr_u *)&local_498[64];
            v103->f0x8_8 = 1;
            v95->f0xc_32 = v104;
        }
    }
    v105 = (void *)v95 + 16;
    if (sub_144da31b0(v105) != 0) {
        v95->f0x1c_32 = 0xffffffff;
        v106 = *(ptr_u *)&local_498[72];
        v107 = v95->f0x18_8;
        if (v107 == *(uint8_t *)(v106 + 4)) {
            v108 = 0;
            v95 = *(ptr_u *)&local_498[64];
            *(uint8_t *)(v106 + 8) = 1;
        } else if (v107 == *(uint8_t *)(v106 + 16)) {
            v109 = *(ptr_u *)&local_498[96];
            v108 = 1;
            v95 = *(ptr_u *)&local_498[64];
            *(uint8_t *)(v109 + 8) = 1;
        } else {
            if (v107 != *(uint8_t *)(v106 + 28)) {
                v110 = (struct s_14485e800_42 *)sub_144da31b0(v105);
                if (__builtin_expect(!!(v110 != NULL), 0)) {
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v110->f0x7e_8 * 0x8ad0 + 0x8ac0) + v110->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                    sub_1409519a0(sub_144da31b0(v105), 1, 0x7585d45d);
                }
                v95 = *(ptr_u *)&local_498[64];
                v95->f0x18_8 = 8;
                v111 = 0xffffffff;
                v95->f0x1c_32 = v111;
                goto L_b77;
            }
            v112 = *(ptr_u *)&local_498[88];
            v108 = 2;
            v95 = *(ptr_u *)&local_498[64];
            *(uint8_t *)(v112 + 8) = 1;
        }
        v95->f0x1c_32 = v108;
    }
L_b77:
    v113 = (void *)v95 + 32;
    if (sub_144da31b0(v113) != 0) {
        v95->f0x2c_32 = 0xffffffff;
        v114 = *(ptr_u *)&local_498[72];
        v115 = v95->f0x28_8;
        if (v115 == *(uint8_t *)(v114 + 4)) {
            v116 = 0;
            v95 = *(ptr_u *)&local_498[64];
            *(uint8_t *)(v114 + 8) = 1;
        } else if (v115 == *(uint8_t *)(v114 + 16)) {
            v117 = *(ptr_u *)&local_498[96];
            v116 = 1;
            v95 = *(ptr_u *)&local_498[64];
            *(uint8_t *)(v117 + 8) = 1;
        } else {
            if (v115 != *(uint8_t *)(v114 + 28)) {
                v118 = (struct s_14485e800_43 *)sub_144da31b0(v113);
                if (__builtin_expect(!!(v118 != NULL), 0)) {
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v118->f0x7e_8 * 0x8ad0 + 0x8ac0) + v118->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                    sub_1409519a0(sub_144da31b0(v113), 1, 0x7585d45d);
                }
                v95 = *(ptr_u *)&local_498[64];
                v95->f0x28_8 = 8;
                v119 = 0xffffffff;
                v95->f0x2c_32 = v119;
                goto L_b83;
            }
            v120 = *(ptr_u *)&local_498[88];
            v116 = 2;
            v95 = *(ptr_u *)&local_498[64];
            *(uint8_t *)(v120 + 8) = 1;
        }
        v95->f0x2c_32 = v116;
    }
L_b83:
    v121 = *(ptr_u *)&local_498[72];
    *(uint64_u *)&local_430[56] = (uint64_t)((uint32_t)(v89 * 9) << 4) + 0x14aa474e8;
    v122 = 0;
    do {
        v123 = (void *)v95 + (v122 << 4);
        v124 = v123 + 12;
        v125 = *(uint32_u *)v124;
        if (v125 == -1) {
            if (v121->f0x8_8 == 0) {
                if (v121->f0x0_f32 > 0.0f) {
                    v126 = 0;
                    goto L_b93;
                }
            }
            if (v121->f0x14_8 == 0) {
                v127 = *(ptr_u *)&local_498[96];
                if (v127->f0x0_f32 > 0.0f) {
                    v121 = v127;
                    v126 = 1;
                    goto L_b93;
                }
            }
            if (v121->f0x20_8 != 0) goto L_b111;
            v128 = *(ptr_u *)&local_498[88];
            if (!(v128->f0x0_f32 > 0.0f)) goto L_b111;
            v121 = v128;
            v126 = 2;
        L_b93:
            v121->f0x8_8 = 1;
            *(uint32_u *)v124 = v126;
        } else {
            if (v125 >= 3) goto L_b111;
            v126 = v125;
        }
        v129 = v89 << 2;
        v130 = *(float_u *)(g_14aa473e8 + (v82 << 2)) * *(float_u *)(g_14aa47418 + v129);
        if (*(uint8_t *)&local_498[63] > 4) {
            v131 = 4;
        } else {
            v131 = *(uint64_u *)(g_1466836f8 + (v82 << 3));
        }
        v132 = 1.0f - *(float_u *)(g_14aa473e8 + (v131 << 2));
        v133 = *(ptr_u *)&local_430[64];
        v134 = v126;
        v135 = *(ptr_u *)&local_430[56];
        v136 = *(uint32_u *)&g_14abbef40;
        *(uint64_u *)&local_430[40] = v134;
        v137 = v133->f0x8_f32;
        v138 = v133->f0xc_f32;
        v139 = v135 + v122 * 48;
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v139, v130 * v132 * v133->f0x0_f32 * *(float_u *)(local_498 + (v134 << 2) + 128), v136,   &v140);
        v141 = v137 * 5e-5f;
        v142 = as_f32((as_u32(v141) & 0x7fffff) | 0x3f800000);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v139 + 16, (uint128_t)(uint32_t)-(int32_t)(0.0f < v137) & insert128(0xbfd6633d, as_u32(f32_fma(f32_fma(v142, f32_fma(v142, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v141) >> 23) - 127)), 0.08685557f, 1.0f)), 0, 32), v136,   &v143);
        if (!(as_f32((uint32_t)v143) > 0.0f)) {
            v144 = 0.0f;
        } else {
            v144 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v143), 11.513367f, -11.513367f)))) * 20000.0f;
        }
        v145 = v138 * 5e-5f;
        v146 = as_f32((as_u32(v145) & 0x7fffff) | 0x3f800000);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v139 + 32, (uint128_t)(uint32_t)-(int32_t)(0.0f < v138) & insert128(0xbfd6633d, as_u32(f32_fma(0.08685557f, f32_fma(v146, f32_fma(v146, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v145) >> 23) - 127)), 1.0f)), 0, 32), v136,   &v147);
        if (!(as_f32((uint32_t)v147) > 0.0f)) {
            v148 = 0.0f;
        } else {
            v148 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v147), 11.513367f, -11.513367f)))) * 20000.0f;
        }
        v121 = *(ptr_u *)&local_498[72];
        v95 = *(ptr_u *)&local_498[64];
        if (__builtin_expect(!!(!(as_f32((uint32_t)v140) > 1e-5f)), 0)) {
            v149 = (struct s_14485e800_39 *)sub_144da31b0(v123);
            if (v149 != NULL) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v149->f0x7e_8 * 0x8ad0 + 0x8ac0) + v149->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(sub_144da31b0(v123), 1, 0x7585d45d);
            }
            v82 = *(uint64_u *)&local_430[16];
            goto L_b115;
        }
        *(uint16_u *)&local_498[86] = (uint16_t)sub_1450c2a70((uint8_t)v89);
        v150 = as_f32(((uint32_t)v140 & 0x7fffff) | 0x3f800000);
        v151 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v140) + -1e-5f), insert128(0xbfd6633d, as_u32(f32_fma(v150, f32_fma(v150, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)(((uint32_t)v140 >> 23) - 127)) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        v152 = insert128(v151, as_u32(as_f32((uint32_t)v151) + v133->f0x4_f32), 0, 32);
        if (*(uint8_t *)&g_14aa48950 != 1) {
            v153 = *(uint64_u *)&local_430[40];
            v154 = *(uint32_u *)(g_146682c50 + v129);
            v155 = (uint64_t)*(uint8_t *)((void *)v121 + v153 * 12 + 4) * 24 + (uint64_t)g_14aa47968;
            v156 = *(ptr_u *)v155;
            v157 = (uint32_t)sub_1451fcdb0(v156);
            if (v157 == 0) {
                *(uint64_u *)local_430 = 0xffffffffffffffff;
            } else if (v156 == NULL) {
                *(uint64_u *)local_430 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)&local_430[48] = v155;
                v158 = 0;
                v159 = v157 - 1;
                do {
                    v160 = (uint32_t)(v158 + v159) >> 1;
                    v161 = (uint32_t)sub_1451fcd90(v156, v160);
                    if (v161 < v154) {
                        v158 = v160 + 1;
                    } else {
                        if (v161 <= v154) {
                            v162 = v160;
                            v163 = *(uint32_u *)(*(uint64_u *)&local_430[48] + 12);
                            sub_145213f90(local_430, v156, v163, v162);
                            goto L_b128;
                        }
                        v159 = v160 - 1;
                    }
                } while ((int32_t)v158 <= (int32_t)v159);
                *(uint64_u *)local_430 = 0xffffffffffffffff;
            }
        } else {
            v164 = *(ptr_u *)&g_14aa48180;
            v165 = *(uint32_u *)(g_146682c50 + v129);
            v166 = sub_1451fcdb0(v164);
            v153 = *(uint64_u *)&local_430[40];
            if ((uint32_t)v166 == 0) {
                *(uint64_u *)local_430 = 0xffffffffffffffff;
            } else if (v164 == NULL) {
                *(uint64_u *)local_430 = 0xffffffffffffffff;
            } else {
                v167 = 0;
                v168 = (uint32_t)v166 - 1;
                do {
                    v169 = (uint32_t)(v167 + v168) >> 1;
                    v170 = (uint32_t)sub_1451fcd90(v164, v169);
                    if (__builtin_expect(!!(v170 < v165), 0)) {
                        v167 = v169 + 1;
                    } else {
                        if (__builtin_expect(!!(v170 <= v165), 1)) {
                            v171 = v169;
                            v172 = *(uint32_u *)&g_14aa4818c;
                            sub_145213f90(local_430, v164, v172, v171);
                            goto L_b128;
                        }
                        v168 = v169 - 1;
                    }
                } while ((int32_t)v167 <= (int32_t)v168);
                *(uint64_u *)local_430 = 0xffffffffffffffff;
            }
        }
    L_b128:
        sub_14485f6d0(*(uint64_u *)local_430, v123, v152, f32_to_i64_trunc(v144), (uint32_t)f32_to_i64_trunc(v148), (int32_t)*(int16_u *)&local_498[86], 0);
        v121 = *(ptr_u *)&local_498[72];
        v82 = *(uint64_u *)&local_430[16];
        v89 = *(uint64_u *)&local_430[8];
        v95 = *(ptr_u *)&local_498[64];
        *(uint8_t *)(v123 + 8) = *(uint8_t *)((void *)v121 + v153 * 12 + 4);
        goto continue_b129;
    L_b111:
        v173 = (struct s_14485e800_38 *)sub_144da31b0(v123);
        if (v173 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v173->f0x7e_8 * 0x8ad0 + 0x8ac0) + v173->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(sub_144da31b0(v123), 1, 0x7585d45d);
        }
    L_b115:
        *(uint8_t *)(v123 + 8) = 8;
        *(uint32_u *)v124 = 0xffffffff;
    continue_b129:
        v122 = v122 + 1;
    } while (v122 != 3);
    return;
}

void sub_14485f6d0(uint64_t a1, struct s_144da31b0_0 *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int16_t v1, v2;
    uint32_t v3, v5, v7;
    uint64_t v4;
    struct s_14485f6d0_32 *v6;
    void *v8;
    struct s_14485f6d0_33 *v9;
    struct s_14485f6d0_34 *v10;
    struct s_14485f6d0_35 *v11;
    uint64_t local_410;
    uint32_t local_408;
    uint32_t local_400;
    uint8_t local_3f8[796];
    uint8_t local_7e[38];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = *(uint32_u *)&g_14ab4344c;
    local_410 = a1;
    sub_145213ee0(&local_410, local_3f8);
    if (*(uint32_u *)local_3f8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3f8 = v4 | 0xffffffff00000000;
    sub_145213ee0(local_3f8, &local_400);
    v5 = local_400;
    sub_145213ee0(&local_410, &local_408);
    if (v5 != local_408) {
        v6 = (struct s_14485f6d0_32 *)sub_144da31b0(a2);
        if (v6 != NULL) {
            v7 = *(uint32_u *)&g_14ab73a8c;
            v8 = *(ptr_u *)&g_14ab73aa0;
            sub_145020b00(v6->f0xd4_16 * v7 + *(uint64_u *)(v8 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0), a4);
            v9 = (struct s_14485f6d0_33 *)sub_144da31b0(a2);
            sub_145021a20(v9->f0xd4_16 * v7 + *(uint64_u *)(v8 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0), v3);
            v10 = (struct s_14485f6d0_34 *)sub_144da31b0(a2);
            sub_144e63040(v10->f0xd4_16 * v7 + *(uint64_u *)(v8 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0), a3);
            v11 = (struct s_14485f6d0_35 *)sub_144da31b0(a2);
            sub_1450c2b40(v11->f0xd4_16 * v7 + *(uint64_u *)(v8 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0), v2, v1); return;
        }
        sub_1452b3070(local_3f8);
        *(uint32_u *)&local_3f8[332] = a3;
        *(uint32_u *)&local_3f8[780] = a4;
        *(uint32_u *)&local_3f8[792] = v3;
        *(uint8_t *)&local_3f8[630] = 1;
        sub_1404a75b0(&g_14aa46bb0, a1, a2, local_3f8);
        sub_144de1380(local_7e);
    }
    return;
}

void sub_14485f8d0(uint8_t a1, uint64_t a2)
{
    uint64_t v1, v3, v11, v12, v13, v14, v15, v16, v17, v18, v28, v34, v35, v36, v37, v38, v39, v44, v53,
        v54, v55, v60, v62, v63, v90, v93, v94;
    uint32_t v2, v45, v52, v59, v61, v70, v89, v92, v95, v96;
    uint128_t v4, v5, v19, v20, v22, v23, v25, v26, v29, v30, v31, v32, v67, v68, v74, v77, v81, v87,
        v88;
    float v6, v7, v21, v24, v27, v33, v65, v66, v69, v71, v75, v76, v78, v79, v80, v82, v85, v86;
    bool v8, v9, v10;
    struct s_144da31b0_0 *v40;
    void *v41, *v42, *v47, *v48, *v49, *v57, *v58, *v73;
    uint8_t v43, v50, v56;
    struct s_14485f8d0_32 *v46;
    struct s_14485f8d0_33 *v51;
    struct s_14485f8d0_35 *v64;
    int32_t v72;
    struct s_14485f8d0_37 *v83;
    struct s_14485f8d0_36 *v84;
    struct s_1451fcd90_0 *v91;
    struct s_14485f8d0_34 *v97;
    uint8_t local_298[68];
    uint8_t local_254[9];
    uint8_t local_248[64];
    uint8_t local_208[48];
    uint8_t local_1d8[236];

    v1 = a1;
    *(uint64_u *)&local_248[56] = a2;
    v2 = *(uint32_u *)(g_14aa47e2c + (v1 << 3));
    *(uint8_t *)&local_254[8] = 0;
    *(uint8_t *)&local_248[8] = 0;
    *(uint8_t *)&local_248[20] = 0;
    *(uint8_t *)&local_248[32] = 0;
    *(v256_u *)&local_1d8[204] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_248[36] = 4;
    *(v256_u *)&local_1d8[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[8] = v2;
    v3 = (uint8_t)v2;
    v4 = sub_1450c39c0(0, 0);
    v5 = sub_1450c39c0(7, 0);
    v6 = as_f32((uint32_t)sub_1450c39c0(2, 0));
    v7 = 0.33333334f * (v6 + (as_f32((uint32_t)v5) + as_f32((uint32_t)v4)));
    v8 = v6 < 0.2f;
    v9 = as_f32((uint32_t)v5) < 0.2f;
    v10 = as_f32((uint32_t)v4) < 0.2f;
    v11 = (uint32_t)sub_144860470(0) << 2;
    v12 = (uint64_t)local_298 + v11;
    *(uint32_u *)(v12 + 208) = v4;
    v13 = (uint32_t)sub_144860470(3) << 2;
    v14 = (uint64_t)local_298 + v13;
    *(float_u *)(v14 + 208) = v6;
    v15 = (uint32_t)sub_144860470(1) << 2;
    v16 = (uint64_t)local_298 + v15;
    *(uint32_u *)(v16 + 208) = v5;
    v17 = (uint32_t)sub_144860470(2) << 2;
    v18 = (uint64_t)local_298 + v17;
    *(uint32_u *)(v18 + 208) = -(int32_t)v10 & (-(int32_t)v9 & ((uint32_t)-(int32_t)v8 & as_u32(v7)));
    v19 = sub_1450c39c0(0, 1);
    v20 = sub_1450c39c0(7, 1);
    v21 = as_f32((uint32_t)sub_1450c39c0(2, 1));
    *(uint32_u *)(v12 + 252) = v19;
    *(float_u *)(v14 + 252) = v21;
    *(uint32_u *)(v16 + 252) = v20;
    *(uint32_u *)(v18 + 252) = -(int32_t)(as_f32((uint32_t)v19) < 0.2f) & (-(int32_t)(as_f32((uint32_t)v20) < 0.2f) & ((uint32_t)-(int32_t)(v21 < 0.2f) & as_u32(0.33333334f * (as_f32((uint32_t)v20) + as_f32((uint32_t)v19) + v21))));
    v22 = sub_1450c39c0(0, 2);
    v23 = sub_1450c39c0(7, 2);
    v24 = as_f32((uint32_t)sub_1450c39c0(2, 2));
    *(uint32_u *)(v12 + 296) = v22;
    *(float_u *)(v14 + 296) = v24;
    *(uint32_u *)(v16 + 296) = v23;
    *(uint32_u *)(v18 + 296) = -(int32_t)(as_f32((uint32_t)v22) < 0.2f) & (-(int32_t)(as_f32((uint32_t)v23) < 0.2f) & ((uint32_t)-(int32_t)(v24 < 0.2f) & as_u32(0.33333334f * (as_f32((uint32_t)v23) + as_f32((uint32_t)v22) + v24))));
    v25 = sub_1450c39c0(0, 3);
    v26 = sub_1450c39c0(7, 3);
    v27 = as_f32((uint32_t)sub_1450c39c0(2, 3));
    *(uint64_u *)&local_248[40] = v3;
    *(uint32_u *)(v12 + 340) = v25;
    *(float_u *)(v14 + 340) = v27;
    *(uint32_u *)(v16 + 340) = v26;
    v28 = (uint64_t)local_298 + v3 * 44 + 208;
    *(uint32_u *)(v18 + 340) = -(int32_t)(as_f32((uint32_t)v25) < 0.2f) & (-(int32_t)(as_f32((uint32_t)v26) < 0.2f) & ((uint32_t)-(int32_t)(v27 < 0.2f) & as_u32(0.33333334f * (as_f32((uint32_t)v26) + as_f32((uint32_t)v25) + v27))));
    v29 = sub_144d9ff70(&g_14aa481c8, 0.0);
    *(float_u *)local_254 = as_f32((uint32_t)v29) * *(float_u *)(v11 + v28);
    *(uint8_t *)&local_254[4] = 0;
    v30 = sub_144d9ff70(&g_14aa481c8, 1.0f);
    *(float_u *)local_248 = as_f32((uint32_t)v30) * *(float_u *)(v15 + v28);
    *(uint8_t *)&local_248[4] = 1;
    v31 = sub_144d9ff70(&g_14aa481c8, 2.0f);
    *(float_u *)&local_248[12] = as_f32((uint32_t)v31) * *(float_u *)(v17 + v28);
    *(uint8_t *)&local_248[16] = 2;
    v32 = sub_144d9ff70(&g_14aa481c8, 3.0f);
    v33 = as_f32((uint32_t)v32) * *(float_u *)(v13 + v28);
    *(uint64_u *)&local_208[40] = v28;
    *(float_u *)&local_248[24] = v33;
    *(uint8_t *)&local_248[28] = 3;
    if (a1 == 0) {
        v34 = 4;
    } else {
        v35 = 0;
        do {
            v36 = (uint32_t)*(uint8_t *)(g_14aa47e2c + (v35 << 3)) << 5;
            if (sub_144da31b0((void *)&g_14aa47bc8 + v36) != 0) {
                v37 = (uint64_t)local_298 + (uint64_t)*(uint8_t *)(g_14aa47bd0 + v36) * 12 + 68;
                *(float_u *)v37 = 0.5f * *(float_u *)v37;
            }
            if (sub_144da31b0((void *)&g_14aa47bd8 + v36) != 0) {
                v38 = (uint64_t)local_298 + (uint64_t)*(uint8_t *)(g_14aa47be0 + v36) * 12 + 68;
                *(float_u *)v38 = 0.5f * *(float_u *)v38;
            }
            v35 = v35 + 1;
        } while (v1 != v35);
        v34 = *(int32_u *)&local_248[36];
    }
    qsort(local_254, v34, 12, sub_144860490);
    v39 = (uint32_t)*(uint64_u *)&local_248[40] << 5;
    v40 = (void *)&g_14aa47bc8 + v39;
    if (sub_144da31b0(v40) != 0) {
        v41 = (void *)g_14aa47bd4 + v39;
        *(uint32_u *)v41 = 0xffffffff;
        v42 = (void *)g_14aa47bd0 + v39;
        v43 = *(uint8_t *)v42;
        if (v43 == *(uint8_t *)&local_254[4]) {
            v44 = (uint64_t)local_254;
            v45 = 0;
        } else {
            if (__builtin_expect(!!(v43 != *(uint8_t *)&local_248[4]), 0)) {
                v46 = (struct s_14485f8d0_32 *)sub_144da31b0(v40);
                if (v46 != NULL) {
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v46->f0x7e_8 * 0x8ad0 + 0x8ac0) + v46->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                    sub_1409519a0(sub_144da31b0(v40), 1, 0x7585d45d);
                }
                *(uint8_t *)v42 = 8;
                v45 = 0xffffffff;
                goto L_b15;
            }
            v44 = (uint64_t)local_248;
            v45 = 1;
        }
        *(uint8_t *)(v44 + 8) = 1;
    L_b15:
        *(uint32_u *)v41 = v45;
    }
    v47 = (void *)&g_14aa47bd8 + v39;
    if (sub_144da31b0(v47) != 0) {
        v48 = (void *)g_14aa47be4 + v39;
        *(uint32_u *)v48 = 0xffffffff;
        v49 = (void *)g_14aa47be0 + v39;
        v50 = *(uint8_t *)v49;
        if (v50 != *(uint8_t *)&local_254[4]) {
            if (__builtin_expect(!!(v50 != *(uint8_t *)&local_248[4]), 0)) {
                v51 = (struct s_14485f8d0_33 *)sub_144da31b0(v47);
                if (v51 != NULL) {
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v51->f0x7e_8 * 0x8ad0 + 0x8ac0) + v51->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                    sub_1409519a0(sub_144da31b0(v47), 1, 0x7585d45d);
                }
                *(uint8_t *)v49 = 8;
                v52 = 0xffffffff;
                goto L_b23;
            }
            v53 = (uint64_t)local_248;
            v52 = 1;
        } else {
            v53 = (uint64_t)local_254;
            v52 = 0;
        }
        *(uint8_t *)(v53 + 8) = 1;
    L_b23:
        *(uint32_u *)v48 = v52;
    }
    v54 = *(uint64_u *)&local_248[40];
    *(ptr_u *)&local_248[48] = v40;
    *(ptr_u *)&local_208[32] = (void *)&g_14aa47c48 + ((uint32_t)(v54 * 3) << 5);
    v55 = 0;
    v56 = 1;
    for (;;) {
        v57 = (void *)v40 + (v55 << 4);
        v58 = v57 + 12;
        v59 = *(uint32_u *)v58;
        if (__builtin_expect(!!(v59 == -1), 0)) {
            if (*(uint8_t *)&local_254[8] == 0) {
                if (*(float_u *)local_254 > 0.0f) {
                    v60 = (uint64_t)local_254;
                    v61 = 0;
                    goto L_b33;
                }
            }
            if (*(uint8_t *)&local_248[8] != 0) goto L_b27;
            if (!(*(float_u *)local_248 > 0.0f)) goto L_b27;
            v60 = (uint64_t)local_248;
            v61 = 1;
        L_b33:
            *(uint8_t *)(v60 + 8) = 1;
            *(uint32_u *)v58 = v61;
        } else {
            if (v59 >= 2) goto L_b27;
            v61 = v59;
        }
        v62 = (uint64_t)local_298 + (uint64_t)v61 * 12 + 72;
        v63 = sub_144860470(*(uint8_t *)v62);
        v64 = *(ptr_u *)&local_248[56];
        v65 = v64->f0x8_f32;
        v66 = v64->f0xc_f32;
        v67 = (uint128_t)as_u32(v64->f0x0_f32 * *(float_u *)(*(uint64_u *)&local_208[40] + ((uint64_t)(uint32_t)v63 << 2)));
        v68 = sub_1450c39c0(8, *(uint64_u *)&local_248[40]);
        sub_144ec37c0(local_1d8);
        v69 = as_f32((uint32_t)sub_140f56400(*(uint32_u *)&local_1d8[8])) * 0.3048f;
        v70 = *(uint32_u *)&g_14abbef40;
        v71 = 0.001f * *(float_u *)(g_14aa48920 + ((uint64_t)*(uint8_t *)&g_14aa4892c << 2));
        v72 = (uint32_t)v63 != 7 ? 0 : f32_to_i32_trunc(as_f32((uint32_t)v68) * 45.0f);
        v73 = (void *)(*(uint64_u *)&local_208[32] + v55 * 48);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v73, v67, v70,   &v74);
        v75 = v65 * 5e-5f;
        v76 = as_f32((as_u32(v75) & 0x7fffff) | 0x3f800000);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v73 + 16, (uint128_t)(uint32_t)-(int32_t)(0.0f < v65) & insert128(0xbfd6633d, as_u32(f32_fma(0.08685557f, f32_fma(v76, f32_fma(v76, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v75) >> 23) - 127)), 1.0f)), 0, 32), v70,   &v77);
        if (!(as_f32((uint32_t)v77) > 0.0f)) {
            v78 = 0.0f;
        } else {
            v78 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v77), 11.513367f, -11.513367f)))) * 20000.0f;
        }
        v79 = v66 * 5e-5f;
        v80 = as_f32((as_u32(v79) & 0x7fffff) | 0x3f800000);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v73 + 32, (uint128_t)(uint32_t)-(int32_t)(0.0f < v66) & insert128(0xbfd6633d, as_u32(f32_fma(0.08685557f, f32_fma(v80, f32_fma(v80, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v79) >> 23) - 127)), 1.0f)), 0, 32), v70,   &v81);
        if (!(as_f32((uint32_t)v81) > 0.0f)) {
            v82 = 0.0f;
        } else {
            v82 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v81), 11.513367f, -11.513367f)))) * 20000.0f;
        }
        if (!(as_f32((uint32_t)v74) > 1e-5f)) {
            v83 = (struct s_14485f8d0_37 *)sub_144da31b0(v57);
            if (__builtin_expect(!!(v83 != NULL), 0)) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v83->f0x7e_8 * 0x8ad0 + 0x8ac0) + v83->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(sub_144da31b0(v57), 1, 0x7585d45d);
            }
            *(uint8_t *)(v57 + 8) = 8;
            *(uint32_u *)v58 = 0xffffffff;
        } else {
            *(uint16_u *)&local_298[66] = (uint16_t)sub_1450c2a70(*(uint64_u *)&local_208[8]);
            v85 = *(float_u *)&g_14aa48914;
            v84 = *(ptr_u *)&local_248[56];
            *(uint64_u *)&local_208[24] = v62;
            v86 = as_f32(((uint32_t)v74 & 0x7fffff) | 0x3f800000);
            v87 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v74) + -1e-5f), insert128(0xbfd6633d, as_u32(f32_fma(v86, f32_fma(v86, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)(((uint32_t)v74 >> 23) - 127)) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            v88 = insert128(v87, as_u32(as_f32((uint32_t)v87) + v84->f0x4_f32), 0, 32);
            v89 = *(uint32_u *)(g_146682c50 + (*(uint64_u *)&local_248[40] << 2));
            v90 = (uint64_t)*(uint8_t *)v62 * 24 + (uint64_t)g_14aa47dc8;
            v91 = *(ptr_u *)v90;
            v92 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v91, (uint8_t)(uint32_t)v74);
            if (__builtin_expect(!!(v92 != 0 && v91 != NULL), 1)) {
                *(uint64_u *)&local_208[16] = v90;
                v93 = 0;
                v94 = v92 - 1;
                do {
                    v95 = (uint32_t)(v93 + v94) >> 1;
                    v96 = (uint32_t)sub_1451fcd90(v91, v95);
                    if (v96 < v89) {
                        v93 = v95 + 1;
                    } else {
                        if (v96 <= v89) {
                            sub_145213f90(local_208, v91, *(uint32_u *)(*(uint64_u *)&local_208[16] + 12), v95);
                            goto L_b51;
                        }
                        v94 = v95 - 1;
                    }
                } while ((int32_t)v93 <= (int32_t)v94);
            }
            *(uint64_u *)local_208 = 0xffffffffffffffff;
        L_b51:
            sub_14485f6d0(*(uint64_u *)local_208, v57, v88, f32_to_i64_trunc(v85 * v78), (uint32_t)f32_to_i64_trunc(v85 * v82), (int32_t)*(int16_u *)&local_298[66], v72 + f32_to_i32_trunc(v71 * f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v69 < 0.0f) & as_u32(f32_min_x86(1000.0f, v69))))));
            *(uint8_t *)(v57 + 8) = *(uint8_t *)*(uint64_u *)&local_208[24];
        }
        v40 = *(ptr_u *)&local_248[48];
        goto continue_b53;
    L_b27:
        v97 = (struct s_14485f8d0_34 *)sub_144da31b0(v57);
        if (__builtin_expect(!!(v97 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v97->f0x7e_8 * 0x8ad0 + 0x8ac0) + v97->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(sub_144da31b0(v57), 1, 0x7585d45d);
        }
        *(uint8_t *)(v57 + 8) = 8;
        *(uint32_u *)v58 = 0xffffffff;
    continue_b53:
        if ((v56 & 1) != 0) {
            v55 = 1;
            v56 = 0;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_144860470(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 3) {
        v1 = 4;
    } else {
        v1 = *(uint32_u *)(g_146683720 + ((uint64_t)a1 << 2));
    }
    return v1;
}

int32_t sub_144860490(void *a1, void *a2)
{
    return ((uint64_t)(*(float_u *)a2 > *(float_u *)a1) << 1) - 1;
}

void sub_1448604b0(uint64_t a1)
{
    sub_1409337a0(*(uint32_u *)&g_14aa49c98);
    return;
}

void sub_1448604f0(struct s_1448604f0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v13, v14, v15, v16, v18;
    float v10, v11, v12, v17;
    uint128_t local_a8;
    uint8_t local_98[44];

    sub_1401a2b20(a1);
    *(uint128_t *)&local_98[16] = 0;
    *(uint32_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[36] = 0x3f8000003f800000;
    local_a8 = *(uint128_t *)a2;
    if ((uint8_t)sub_1402094f0(&local_a8, local_98) != 0) {
        v1 = *(uint128_t *)&local_98[16];
        v2 = *(uint128_t *)a2;
        v3 = v_fsub32x4(v1, v2);
        v4 = v_fmul32x4(v1, v1);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v7 = v_fsub32x4(v2, v1);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            v12 = 1.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)) / as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7));
            v13 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
            v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) * *(float_u *)&local_98[40]), 0, 32);
            v15 = sub_144d9ff70(&g_14aa48820, v14);
            v16 = sub_144d9ff70(&g_14aa487e8, v14);
            v17 = as_f32((uint32_t)sub_144d9ff70(&g_14aa487b0, v14));
            *(uint8_t *)a3 = v17 > 0.0f;
            a1->f0x0_f32 = f32_max_x86(a1->f0x0_f32, v17);
            v18 = a1->f0x8_64;
            a1->f0x8_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v18, v16, 4, 1, 2, 3), v_shuffle32x4(v18, v15, 0, 4, 2, 3)), v18, v_shuffle32x4(v16, v15, 0, 4, -1, -1));
        }
    }
    return;
}

void sub_1448606c0(uint128_t a1, void *a2)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_14aa49300 != 0) {
        local_18 = *(uint128_t *)a2;
        sub_1448606f0(a1, &local_18);
    }
    return;
}

void sub_1448606f0(uint128_t a1, void *a2)
{
    uint64_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;

    if (*(uint64_u *)&g_14aa49300 == 0) {
        return;
    }
    v1 = sub_144860780(0);
    local_38 = *(uint128_t *)a2;
    sub_1448607d0(0, (uint32_t)v1, a1, &local_38);
    v2 = sub_144860780(1);
    local_48 = *(uint128_t *)a2;
    sub_1448607d0(1, (uint32_t)v2, a1, &local_48);
    sub_144860a30((uint32_t)v2, a1); return;
}

int32_t sub_144860780(uint32_t a1)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    int32_t v4;
    int64_t v6, v7;

    v1 = *(uint64_u *)&g_14aa49300 + ((uint64_t)(a1 != 0) << 3);
    v2 = *(uint32_u *)(v1 + 20);
    v3 = *(uint64_u *)&g_14ab7ef38;
    v4 = *(uint32_u *)(v1 + 24) - v2 + 1;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v5;
    v6 = (uint32_t)v5 & 0x7fffffff;
    v7 = v6 / v4;
    if ((int32_t)v7 != v7) __trap("de");
    return v2 + (uint32_t)(v6 % v4);
}

void sub_1448607d0(uint32_t a1, uint32_t a2, float a3, void *a4)
{
    float v1, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39, v41;
    uint128_t v2;
    uint32_t v3;
    bool v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40, v42;
    struct s_1448607d0_32 *v43;

    if (*(float_u *)(g_149e70048 + ((uint64_t)*(uint8_t *)&g_149e70054 << 2)) > a3) {
        return;
    }
    v1 = *(float_u *)&g_14aa48964;
    v2 = *(uint128_t *)a4;
    v3 = a2 + *(uint32_u *)&g_149f13f40;
    v4 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v4) {
        v5 = *(float_u *)&g_14aa48984;
        v6 = f32_unordered(v5, 0.0f);
        if (f32_lessgreater(v5, 0.0f) || v6) {
            v7 = *(float_u *)&g_14aa489a4;
            v8 = f32_unordered(v7, 0.0f);
            if (f32_lessgreater(v7, 0.0f) || v8) {
                v9 = *(float_u *)&g_14aa489c4;
                v10 = f32_unordered(v9, 0.0f);
                if (f32_lessgreater(v9, 0.0f) || v10) {
                    v11 = *(float_u *)&g_14aa489e4;
                    v12 = f32_unordered(v11, 0.0f);
                    if (f32_lessgreater(v11, 0.0f) || v12) {
                        v13 = *(float_u *)&g_14aa48a04;
                        v14 = f32_unordered(v13, 0.0f);
                        if (f32_lessgreater(v13, 0.0f) || v14) {
                            v15 = *(float_u *)&g_14aa48a24;
                            v16 = f32_unordered(v15, 0.0f);
                            if (__builtin_expect(!!(f32_lessgreater(v15, 0.0f) || v16), 1)) {
                                v17 = *(float_u *)&g_14aa48a44;
                                v18 = f32_unordered(v17, 0.0f);
                                if (f32_lessgreater(v17, 0.0f) || v18) {
                                    v19 = *(float_u *)&g_14aa48a64;
                                    v20 = f32_unordered(v19, 0.0f);
                                    if (f32_lessgreater(v19, 0.0f) || v20) {
                                        v21 = *(float_u *)&g_14aa48a84;
                                        v22 = f32_unordered(v21, 0.0f);
                                        if (f32_lessgreater(v21, 0.0f) || v22) {
                                            v23 = *(float_u *)&g_14aa48aa4;
                                            v24 = f32_unordered(v23, 0.0f);
                                            if (f32_lessgreater(v23, 0.0f) || v24) {
                                                v25 = *(float_u *)&g_14aa48ac4;
                                                v26 = f32_unordered(v25, 0.0f);
                                                if (f32_lessgreater(v25, 0.0f) || v26) {
                                                    v27 = *(float_u *)&g_14aa48ae4;
                                                    v28 = f32_unordered(v27, 0.0f);
                                                    if (f32_lessgreater(v27, 0.0f) || v28) {
                                                        v29 = *(float_u *)&g_14aa48b04;
                                                        v30 = f32_unordered(v29, 0.0f);
                                                        if (f32_lessgreater(v29, 0.0f) || v30) {
                                                            v31 = *(float_u *)&g_14aa48b24;
                                                            v32 = f32_unordered(v31, 0.0f);
                                                            if (f32_lessgreater(v31, 0.0f) || v32) {
                                                                v33 = *(float_u *)&g_14aa48b44;
                                                                v34 = f32_unordered(v33, 0.0f);
                                                                if (f32_lessgreater(v33, 0.0f) || v34) {
                                                                    v35 = *(float_u *)&g_14aa48b64;
                                                                    v36 = f32_unordered(v35, 0.0f);
                                                                    if (f32_lessgreater(v35, 0.0f) || v36) {
                                                                        v37 = *(float_u *)&g_14aa48b84;
                                                                        v38 = f32_unordered(v37, 0.0f);
                                                                        if (f32_lessgreater(v37, 0.0f) || v38) {
                                                                            v39 = *(float_u *)&g_14aa48ba4;
                                                                            v40 = f32_unordered(v39, 0.0f);
                                                                            if (f32_lessgreater(v39, 0.0f) || v40) {
                                                                                v41 = *(float_u *)&g_14aa48bc4;
                                                                                v42 = f32_unordered(v41, 0.0f);
                                                                                if (f32_lessgreater(v41, 0.0f) || v42) {
                                                                                    return;
                                                                                }
                                                                                v43 = (struct s_1448607d0_32 *)&g_14aa48bc0;
                                                                            } else {
                                                                                v43 = (struct s_1448607d0_32 *)&g_14aa48ba0;
                                                                            }
                                                                        } else {
                                                                            v43 = (struct s_1448607d0_32 *)&g_14aa48b80;
                                                                        }
                                                                    } else {
                                                                        v43 = (struct s_1448607d0_32 *)&g_14aa48b60;
                                                                    }
                                                                } else {
                                                                    v43 = (struct s_1448607d0_32 *)&g_14aa48b40;
                                                                }
                                                            } else {
                                                                v43 = (struct s_1448607d0_32 *)&g_14aa48b20;
                                                            }
                                                        } else {
                                                            v43 = (struct s_1448607d0_32 *)&g_14aa48b00;
                                                        }
                                                    } else {
                                                        v43 = (struct s_1448607d0_32 *)&g_14aa48ae0;
                                                    }
                                                } else {
                                                    v43 = (struct s_1448607d0_32 *)&g_14aa48ac0;
                                                }
                                            } else {
                                                v43 = (struct s_1448607d0_32 *)&g_14aa48aa0;
                                            }
                                        } else {
                                            v43 = (struct s_1448607d0_32 *)&g_14aa48a80;
                                        }
                                    } else {
                                        v43 = (struct s_1448607d0_32 *)&g_14aa48a60;
                                    }
                                } else {
                                    v43 = (struct s_1448607d0_32 *)&g_14aa48a40;
                                }
                            } else {
                                v43 = (struct s_1448607d0_32 *)&g_14aa48a20;
                            }
                        } else {
                            v43 = (struct s_1448607d0_32 *)&g_14aa48a00;
                        }
                    } else {
                        v43 = (struct s_1448607d0_32 *)&g_14aa489e0;
                    }
                } else {
                    v43 = (struct s_1448607d0_32 *)&g_14aa489c0;
                }
            } else {
                v43 = (struct s_1448607d0_32 *)&g_14aa489a0;
            }
        } else {
            v43 = (struct s_1448607d0_32 *)&g_14aa48980;
        }
    } else {
        v43 = (struct s_1448607d0_32 *)&g_14aa48960;
    }
    v43->f0x0_32 = a1;
    v43->f0x4_f32 = a3;
    v43->f0x8_32 = v3;
    *(uint128_t *)((void *)v43 + 16) = v2;
    return;
}

void sub_144860a30(uint32_t a1, uint128_t a2)
{
    struct s_144860a30_32 *v1;
    struct s_144dece10_1 *v2;
    uint128_t v3, v4;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_144860a30_32 *)sub_144e7e0f0(sub_144ddb100(0), 0x3d61c3cf, 170);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 != NULL) {
            sub_144dece10(local_8c, v2);
            if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_8c, *(uint16_u *)&local_8c[2]) != 0) {
                v3 = insert128(a2, as_u32(as_f32((uint32_t)a2) * v1->f0xc_f32), 0, 32);
                v4 = insert128(0x3a83126f, as_u32(f32_fma((float)(int64_t)(uint64_t)a1, 0.001f, v1->f0x1c_f32)), 0, 32);
                local_78 = *(uint128_t *)((void *)v2 + 112);
                sub_144dc3790(&local_78, &local_68);
                local_88 = local_68;
                sub_144f3ce30(local_58, &local_88);
                sub_14246faf0(0x3d61c3cf, local_58, v3, v4);
            }
        }
    }
    return;
}

void sub_144860b30(void *a1)
{
    uint128_t v1;
    void *v2;

    if (*(uint64_u *)&g_14aa49300 == 0) {
        return;
    }
    v1 = *(uint128_t *)a1;
    if (*(uint8_t *)&g_14aa48be0 != 1) {
        v2 = (void *)&g_14aa48be0;
    } else if (*(uint8_t *)&g_14aa48c00 != 1) {
        v2 = (void *)&g_14aa48c00;
    } else if (*(uint8_t *)&g_14aa48c20 != 1) {
        v2 = (void *)&g_14aa48c20;
    } else if (*(uint8_t *)&g_14aa48c40 != 1) {
        v2 = (void *)&g_14aa48c40;
    } else if (*(uint8_t *)&g_14aa48c60 != 1) {
        v2 = (void *)&g_14aa48c60;
    } else if (*(uint8_t *)&g_14aa48c80 != 1) {
        v2 = (void *)&g_14aa48c80;
    } else if (*(uint8_t *)&g_14aa48ca0 != 1) {
        v2 = (void *)&g_14aa48ca0;
    } else if (*(uint8_t *)&g_14aa48cc0 != 1) {
        v2 = (void *)&g_14aa48cc0;
    } else if (*(uint8_t *)&g_14aa48ce0 != 1) {
        v2 = (void *)&g_14aa48ce0;
    } else if (*(uint8_t *)&g_14aa48d00 != 1) {
        v2 = (void *)&g_14aa48d00;
    } else if (*(uint8_t *)&g_14aa48d20 != 1) {
        v2 = (void *)&g_14aa48d20;
    } else {
        if (*(uint8_t *)&g_14aa48d40 != 0) {
            return;
        }
        v2 = (void *)&g_14aa48d40;
    }
    *(uint8_t *)v2 = 1;
    *(uint128_t *)(v2 + 16) = v1;
    return;
}
