#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142de5b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/audio/audio_140ade020.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/physics/physics_141426a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/network/network_141a5d150.h"
#include "americas/src/sub_story/game/script/script_142a1dfc0.h"
#include "americas/src/sub_story/game/task/ai_142de5af0.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/camera/camera_14420f3b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/scene/scene_145855100.h"

void sub_142de5b40(struct class_14637ca10 *a1, void *a2)
{
    uint64_t v1, v39, v40;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v31, v32, v33, v34, v35;
    uint32_t v28, v29, v30;
    struct s_142de5b40_32 *v36;
    struct s_142de5b40_34 *v37;
    struct s_145224ba0_1 *v38;
    uint16_t local_212;
    uint64_t local_210;
    uint8_t local_208[56];
    uint8_t local_1c8[236];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[4];

    v1 = a1->vt->vf71(a1);
    if (v1 == 0) {
        return;
    }
    sub_142de60b0(a1, local_208);
    v2 = *(uint128_t *)local_208;
    *(ptr_u *)local_1c8 = (void *)&g_1463dacd0;
    *(uint128_u *)&local_1c8[164] = 0;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        v3 = *(uint128_t *)(v1 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v2 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    }
    v5 = *(uint128_t *)&local_208[16];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        v6 = a1->f0x130_32;
        v7 = a1->f0x134_32;
        v8 = a1->f0x138_32;
        v9 = *(uint32_u *)&local_208[32];
        v10 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(v1 + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(v1 + 80), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v1 + 64))));
        v11 = v_fmuladd32x4(v10, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v2);
        v12 = v_fsub32x4(*(uint128_t *)a2, v11);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v10), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fmuladd32x4(v_fneg32x4(v10), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v12);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = *(uint32_u *)&local_208[52];
        v5 = v_fmuladd32x4(v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v11);
    }
    v21 = v_fsub32x4(v2, v5);
    *(uint128_t *)&local_1c8[16] = v5;
    *(uint32_u *)&local_1c8[128] = 0;
    *(uint64_u *)&local_1c8[120] = 0;
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
    v27 = v_shuffle32x4(v26, v26, 2, 3, 4, 5);
    v28 = ~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v27 ^ 0x80000000), as_f32((uint32_t)v27)) + -1.0f) & (uint32_t)as_u128(atan2f(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v26, v26, 1, 1, 7, 7)));
    *(uint32_u *)&local_1c8[104] = v28;
    *(uint32_u *)&local_1c8[100] = v28;
    *(uint128_t *)&local_1c8[64] = 0;
    if (!(as_f32((uint32_t)v27) > -1.0f)) {
        v29 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v27))) {
        v29 = 0x3fc90fdb;
    } else {
        v29 = (uint32_t)as_u128(asinf(v27));
    }
    *(uint32_u *)&local_1c8[108] = v29;
    *(uint64_u *)&local_1c8[112] = 0x5f00000000;
    *(uint128_t *)&local_1c8[32] = v2;
    *(uint64_u *)&local_1c8[132] = 0x3f80000000000000;
    v30 = *(uint32_u *)&local_208[36];
    *(uint64_u *)&local_1c8[148] = 0x1500000000;
    local_210 = 0x94ebd49948331772;
    *(uint32_u *)&local_1c8[144] = v30;
    v31 = *(uint32_u *)&local_208[40];
    v32 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_1c8[192] = v_shuffle32x4(v_shuffle32x4(v32, v31, 0, 4, -1, -1), v32, 0, 1, 4, 4);
    v33 = *(uint32_u *)&local_208[44];
    v34 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = *(uint32_u *)&local_208[48];
    *(uint128_t *)&local_1c8[208] = v_shuffle32x4(v_shuffle32x4(v34, v33, 0, 4, -1, -1), v34, 0, 1, 4, 4);
    *(uint64_u *)&local_1c8[224] = 0x3ca3d70a3ca3d70a;
    *(uint32_u *)&local_1c8[232] = 0x3ca3d70a;
    *(uint128_t *)&local_1c8[48] = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    *(uint32_u *)&local_1c8[140] = 0x63fdc;
    local_b8 = 0x94ebd49948331772;
    if (sub_140879750(&local_b8) != 0) {
        return;
    }
    sub_142a20210(local_a8, 0x601c070f, 0);
    sub_1432137a0(&local_210, local_1c8);
    v36 = (struct s_142de5b40_32 *)sub_145073c10();
    if (v36 != NULL) {
        sub_14420f3b0(*(uint32_u *)(v36->f0x270_64 + 400));
    }
    v37 = (struct s_142de5b40_34 *)sub_142de5af0(a1->f0x2c_32);
    if (v37 != NULL) {
        v37->f0x8a_8 = v37->f0x8a_8 | 8;
    }
    local_212 = 0;
    sub_1419cfa60(local_a8, 0, 0xc30bb90f, 2, &local_212);
    a1->f0x160_8 = *(uint8_t *)local_a8;
    a1->f0x161_8 = *(uint8_t *)&local_a8[1];
    a1->f0x162_16 = *(uint16_u *)&local_a8[2];
    v38 = *(ptr_u *)&g_14ab56e38;
    if (v38 != NULL) {
        sub_145224aa0(local_a8, v38);
        sub_140c87100(*(uint64_u *)&g_14a9b3e18, 0xa3b5d413, local_a8);
    }
    local_c8 = 0x94ebd49948331772;
    v39 = sub_1432137b0(&local_c8);
    if ((uint8_t)v39 != 0) {
        v40 = (v39 & 0xffffffffffffff00) | 1;
    } else {
        local_d8 = 0x94ebd49948331772;
        v40 = sub_1432137e0(&local_d8, __noarg);
    }
    a1->f0x164_8 = v40;
    return;
}

void sub_142de5fd0(struct class_14637ca10 *a1, uint8_t a2)
{
    struct s_142de5fd0_32 *v1;
    struct s_142de5fd0_34 *v2;
    uint8_t v3, v5;
    uint16_t v4;
    struct s_145224ba0_1 *v6;
    uint64_t local_60;
    uint8_t local_58[4];

    local_60 = 0x94ebd49948331772;
    sub_1411e2db0(&local_60);
    if (a2 != 0) {
        v1 = (struct s_142de5fd0_32 *)sub_145073c10();
        if (v1 != NULL) {
            sub_14420f3b0(*(uint32_u *)(v1->f0x270_64 + 400));
        }
    }
    v2 = (struct s_142de5fd0_34 *)sub_142de5af0(a1->f0x2c_32);
    if (v2 != NULL) {
        v2->f0x8a_8 = v2->f0x8a_8 & 0xf7;
    }
    v3 = a1->f0x160_8;
    if (v3 != 0) {
        v4 = a1->f0x162_16;
        v5 = a1->f0x161_8;
        *(uint8_t *)local_58 = v3;
        *(uint8_t *)&local_58[1] = v5;
        *(uint16_u *)&local_58[2] = v4;
        ((int32_t (*)(FD_ANYARGS))sub_1406ccf10)(local_58, v5, (uint8_t)v4);
        a1->f0x160_32 = 0;
    }
    v6 = *(ptr_u *)&g_14ab56e38;
    if (v6 != NULL) {
        sub_145224aa0(local_58, v6);
        sub_141426a70(*(uint64_u *)&g_14a9b3e18, 0xa3b5d413, local_58);
    }
    sub_140ade020(0x601c070f, 0);
    a1->f0x164_8 = 0;
    return;
}

void sub_142de60b0(struct class_14637ca10 *a1, struct s_142de60b0_1 *a2)
{
    void *v1;
    float v2;
    uint8_t local_28[16];

    sub_145855100(a2);
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 208);
    *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)((void *)a1 + 224);
    v1 = (void *)a1->vt->vf71(a1);
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v2 = a1->f0x150_f32;
        if (!(v2 > 0.0f)) {
            *(uint128_t *)local_28 = 0;
            VCALL(v1, 68)(v1, local_28);
            v2 = *(float_u *)&local_28[12];
        }
    }
    a2->f0x20_f32 = f32_max_x86(v2, a1->f0xf0_f32);
    *(uint128_u *)((void *)a2 + 36) = *(uint128_u *)((void *)a1 + 244);
    a2->f0x34_32 = a1->f0x104_32;
    return;
}
