#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416dcbd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/physics/physics_1416dd0c0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/peds/peds_1457b73e0.h"

int8_t sub_1416dcbd0(struct class_14669d2f0 *a1, struct s_1416dcbd0_1 *a2, uint32_t a3)
{
    struct s_1416dcbd0_33 *v1;
    uint64_t v2, v3, v4, v11;
    uint32_t v5, v9;
    uint128_t v6;
    float v7;
    void *v8;
    struct s_1416dce00_1 *v10;
    uint8_t local_68[12];
    uint8_t local_58[16];

    v1 = (struct s_1416dcbd0_33 *)a1->f0x20_64;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v3 = a3;
    ((struct class_146698b00 *)((struct class_146698b00 *)local_58))->ctor_2(a2, *(uint8_t *)(v3 + v2 + 142), a3);
    *(ptr_u *)local_58 = (void *)&g_14669b000;
    v4 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_58[8] + 0x3b30) + 8))));
    v5 = *(uint32_u *)(v4 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_58, 1))(local_58)   << 2) + 108);
    *(uint64_u *)local_68 = *(uint64_u *)&local_58[8];
    *(uint32_u *)&local_68[8] = v5;
    if (!((a1->f0x1d0_32 >> (a3 & 0x1f)) & 1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1416dcda0(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(v1->f0x161_8 == 1), 0)) {
        if ((*(uint32_u *)(((char *)((void *)a1)) + 192 + ((~a3 & 1) << 7) + 88) & 0xfffffffe) == 2) {
            return 0;
        }
    }
    v6 = sub_1416dcdc0(a1);
    v7 = a1->f0x48_f32;
    if (__builtin_expect(!!(as_f32((uint32_t)v6) >= 0.0f), 0)) {
        if (as_f32((uint32_t)v6) + v1->f0x128_f32 >= v7) {
            return 0;
        }
    }
    v8 = ((char *)((void *)a1)) + (v3 << 7) + 192;
    if ((uint8_t)sub_1416dce90(((struct s_1416dce90_0 *)(v8)), ((struct s_1416dce90_1 *)(local_68)), v7, v1->f0x114_32, v1->f0x118_32) != 0) {
        return 0;
    }
    v9 = a3 + 6;
    if (__builtin_expect(!!(v1->f0x157_8 == 1), 0)) {
        v10 = (struct s_1416dce00_1 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), v9, 0);
    } else {
        v10 = (struct s_1416dce00_1 *)sub_1411ace20(((struct s_14036ec40_0 *)(a1)), v9);
    }
    v11 = sub_1416dce00(((struct s_1416dce00_0 *)(v8)), v10, a1->f0x48_32, v1->f0x12c_32, v1->f0x124_32, v1->f0x13c_32);
    return (uint8_t)v11 ^ 1;
}

uint64_t sub_1416dcda0(struct s_144efb860_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144f62370(a1);
    return VCALL(v1, 30)(v1);
}

float sub_1416dcdc0(struct class_14669d2f0 *a1)
{
    float v1, v2, v3;

    if (a1->f0x138_8 != 0) {
        v1 = -1.0f;
    } else {
        v1 = a1->f0x130_f32;
    }
    v2 = f32_max_x86(-1.0f, v1);
    if (a1->f0x1b8_8 != 0) {
        v3 = -1.0f;
    } else {
        v3 = a1->f0x1b0_f32;
    }
    return f32_max_x86(v2, v3);
}

int32_t sub_1416dce00(struct s_1416dce00_0 *a1, struct s_1416dce00_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint64_t rsi;
    float v1, v2;
    uint32_t v3;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    if (__builtin_expect(!!(a1->f0x58_32 != 3), 1)) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v3;
    }
    if ((uint8_t)sub_1457b73e0(a2->f0x28_32) != 0) {
        return v3;
    }
    if ((a4 >= 0.0f && a3 >= a4 + a1->f0x74_f32) || a1->f0x60_f32 > v2) {
        return v3;
    }
    if (a1->f0x64_f32 > v1) {
        return v3;
    }
    return 0;
}

int8_t sub_1416dce90(struct s_1416dce90_0 *a1, struct s_1416dce90_1 *a2, float a3, float a4, uint32_t a5)
{
    uint64_t rax;
    float v1;
    struct s_1416dce90_32 *v2;
    uint32_t v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint64_t v5;
    uint8_t local_118[64];
    uint8_t local_d8[48];
    uint8_t local_98[64];

    if (__builtin_expect(!!(a1->f0x58_32 != 1), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a4 >= 0.0f && a3 - a1->f0x5c_f32 > a4), 0)) {
        return 1;
    }
    v1 = as_f32(a5);
    if (!(v1 >= 0.0f)) {
        return 0;
    }
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    *(uint128_t *)&local_118[48] = 0;
    sub_1416dd0c0(((struct s_1416dd0c0_0 *)(a1)), local_118);
    v2 = (struct s_1416dce90_32 *)a2->f0x0_64;
    v3 = a2->f0x8_32;
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        v4 = 0;
    } else {
        v5 = VCALL(v2, 30)(v2, v3);
        VCALL(v2, 33)(v2, (uint32_t)v5, local_d8);
        v4 = *(uint128_t *)&local_d8[16];
    }
    VCALL(v2, 17)(v2, local_d8);
    v6 = *(uint128_t *)&local_d8[16];
    v7 = v_fmul32x4(v4, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v6, v_shuffle32x4(v6, *(uint128_u *)&local_d8[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    VCALL(v2, 17)(v2, local_98,   &rax);
    v8 = *(uint128_t *)&local_98[48];
    v9 = (uint32_t)v7;
    v10 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_98[16], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_98, v8)));
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_shuffle32x4(v10, v8, 0, 1, 2, 7);
    v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v12));
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    v15 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = *(uint128_t *)&local_118[48];
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v15), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v18, v18, 1, 3), v_fneg32x4(v17)));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > v1 * v1)) {
        return 0;
    }
    return 1;
}
