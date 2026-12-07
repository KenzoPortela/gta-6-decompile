#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141232b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140ba1240.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141232b70(struct s_141232b70_0 *a1, struct s_141232b70_1 *a2)
{
    struct s_141232b70_35 *v1;
    struct s_141232b70_36 *v2;
    float v3, v4, v6, v8, v10, v14, v17, v18, v25, v26, v27, v32;
    uint64_t v5, v29, v33, v34, v36, v38, v40, v42, v43, v46, v47, v48, v49;
    uint128_t v7, v9, v11, v12, v13, v20, v21, v22, v23, v31;
    uint32_t v15, v16;
    uint16_t v19, v35, v39, v44;
    int64_t v24;
    struct s_141232b70_37 *v28;
    struct s_141232b70_39 *v30;
    struct s_141232b70_42 *v37, *v41, *v45;
    struct s_1454793f0_0 *v50;
    uint8_t local_108[140];

    sub_141233110();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    if (__builtin_expect(!!(v1->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_108 = 0x3f800000;
        *(uint64_u *)&local_108[8] = 0;
        *(uint64_u *)&local_108[24] = 0;
        *(uint64_u *)&local_108[16] = 0x3f80000000000000;
        *(uint64_u *)&local_108[32] = 0;
        *(uint64_u *)&local_108[40] = 0x3f800000;
        *(uint128_t *)&local_108[48] = 0;
        sub_144e3d5c0(v1, local_108, 0);
    }
    v1->f0x715_8 = 1;
    v2 = (struct s_141232b70_36 *)sub_1450cd090(0xb660425c);
    *(uint32_u *)&local_108[136] = 0;
    v4 = a1->f0x8_f32;
    v3 = a2->f0x8_f32;
    v5 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    v6 = (float)*(int32_u *)&g_1499fecfc;
    v7 = insert128(__clobbered_xmm4, as_u32((float)*(int32_u *)&g_1499fecf8), 0, 32);
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v3 <= v4), insert128(0x3f800000, as_u32(1.0f / (v3 - v4)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    *(float_u *)&local_108[24] = v8;
    v9 = v_shuffle32x4(v_shuffle32x4(v7, insert128(__clobbered_xmm4, as_u32(v6), 0, 32), 0, 4, 2, 3), v7, 0, 1, 4, 4);
    v10 = v6 * *(float_u *)&g_149165000;
    *(float_u *)&local_108[8] = v8 * v4;
    v11 = a2->f0x0_64;
    v12 = a1->f0x0_64;
    v13 = v_select32x4(v_fcmp_ugt32x4(v11, v12), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fsub32x4(v11, v12)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = *(float_u *)(g_14a94c2a0 + v5);
    *(uint64_u *)&local_108[16] = v13;
    v15 = *(uint32_u *)&g_149164fc8;
    *(uint64_u *)local_108 = v_fmul32x4(v13, v12);
    v16 = *(uint32_u *)&g_149164fb4;
    *(uint32_u *)&local_108[28] = v15;
    v17 = *(float_u *)&g_14ab4b9c8;
    *(float_u *)&local_108[36] = v17;
    *(uint32_u *)&local_108[40] = v16;
    v18 = *(float_u *)&g_149164fac;
    *(float_u *)&local_108[32] = v18;
    *(float_u *)&local_108[44] = v14;
    v19 = v2->f0x38_16;
    v20 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)v19), 0, 32);
    v21 = v_shuffle32x4(v_shuffle32x4(v20, insert128(__clobbered_xmm4, as_u32((float)(int32_t)(uint32_t)v2->f0x3a_16), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v20, 0, 1, 4, 4);
    v22 = rcpps(v21);
    v23 = rcpps(v9);
    *(uint128_u *)&local_108[112] = v_fmul32x4(insert128(v_fmuladd32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), (uint64_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), 64, 64), insert128(u128(0xbf000000bf000000, 0xbf000000bf000000), ((uint64_t)as_u32(v10) << 32) | as_u32(v10), 64, 64));
    v24 = *(uint32_u *)&g_14abbef40;
    *(float_u *)&local_108[128] = v6 * *(float_u *)&g_149165004 / *(float_u *)(g_14a94c2a4 + v5);
    *(float_u *)&local_108[132] = *(float_u *)&g_149165008 * 0.001f;
    v25 = *(float_u *)&g_149164fa4;
    *(float_u *)&local_108[12] = v25;
    v26 = *(float_u *)&g_149164fd0;
    *(float_u *)&local_108[48] = v14 * (v17 * v18) / (v25 * 1024.0f);
    *(float_u *)&local_108[64] = (float)v24 * 0.00390625f * *(float_u *)&g_149164fb8;
    *(uint32_u *)&local_108[68] = *(uint32_u *)&g_149164fbc;
    v27 = *(float_u *)&g_149164fcc;
    *(float_u *)&local_108[72] = v27;
    *(float_u *)&local_108[76] = 1.0f / (v26 - v27);
    v28 = (struct s_141232b70_37 *)((void * (*)(FD_ANYARGS))sub_144e9db60)(176);
    v29 = *(uint64_u *)&g_14a943aa8;
    *(uint32_u *)&local_108[56] = (uint32_t)((*(uint64_u *)(v28->f0x28_64 + 24) - v29) >> 5);
    v30 = (struct s_141232b70_39 *)((void * (*)(FD_ANYARGS))sub_144e9db70)(176);
    v31 = *(uint128_u *)&g_149164fe0;
    *(uint32_u *)&local_108[60] = (uint32_t)((*(uint64_u *)(v30->f0x28_64 + 24) - v29) >> 5);
    *(uint128_u *)&local_108[80] = v31;
    v32 = *(float_u *)&g_149164ff0;
    *(uint32_u *)&local_108[96] = as_u32(v32) ^ 0x80000000;
    v33 = *(uint64_u *)&g_149164ff8;
    *(float_u *)&local_108[100] = 1.0f / (*(float_u *)&g_149164ff4 - v32);
    *(float_u *)&local_108[52] = *(float_u *)&g_149164fd8 * *(float_u *)&g_149164fd4 * *(float_u *)&g_149164fdc;
    *(uint64_u *)&local_108[104] = v33;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v34 = __clobbered_r8;
    } else {
        v34 = v19;
    }
    v35 = *(uint16_u *)&g_149164f56;
    v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v35 != 0) {
        v37 = *(ptr_u *)v36;
        v38 = (uint32_t)v35 >> 2;
        sub_144da8e20(v37, v35, sub_144e3d460(v37, v35, local_108, 144));
        *(uint16_u *)((void *)v37 + (v38 << 1) + 0x70c0) = 0;
        v34 = __clobbered_r8;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v34 = __clobbered_r8;
    }
    v39 = *(uint16_u *)&g_149164f52;
    if (v39 != 0) {
        v41 = *(ptr_u *)v36;
        v40 = v2->f0x28_64;
        v42 = (uint32_t)v39 >> 2;
        v43 = (uint64_t)v41 + (v42 << 3) + 64;
        if (*(uint64_u *)v43 != v40) {
            *(uint64_u *)v43 = v40;
            v41->f0x20_64 = v41->f0x20_64 | ((uint64_t)1 << ((uint8_t)v39 & 3));
            sub_144d9dcb0(v41, v39, 0);
            *(uint16_u *)((void *)v41 + (v42 << 1) + 0x6200) = 0;
            v34 = __clobbered_r8;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v34 = __clobbered_r8;
    }
    v44 = *(uint16_u *)&g_149164f54;
    if (v44 != 0) {
        v45 = *(ptr_u *)v36;
        v46 = (uint32_t)v44 >> 2;
        v47 = *(uint64_u *)(*(uint64_u *)&g_1491ac9e0 + 40);
        v48 = (uint64_t)v45 + (v46 << 3) + 64;
        if (*(uint64_u *)v48 != v47) {
            *(uint64_u *)v48 = v47;
            v45->f0x20_64 = v45->f0x20_64 | ((uint64_t)1 << ((uint8_t)v44 & 3));
            sub_144d9dcb0(v45, v44, 0);
            *(uint16_u *)((void *)v45 + (v46 << 1) + 0x6200) = 0;
            v34 = __clobbered_r8;
        }
    }
    v49 = (v34 & 0xffffffffffffff00) | *(uint8_t *)&g_149164f50;
    v50 = *(ptr_u *)&g_149164f48;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v49 = (uint32_t)v49;
    }
    sub_1454793f0(v50, *(uint64_u *)v36, v49, 0);
    return;
}

void sub_141233110(void)
{
    uint16_t v1, v8;
    uint64_t v2, v6, v7;
    struct s_141233110_35 *v3;
    void *v4;
    uint8_t v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_149164f40;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v3->f0x12378_16 != v1), 0)) {
        v3->f0x12378_16 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = (void *)v3 + 0x12310;
    if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint64_u *)v4 = 0x3f8000003f800000;
        *(uint64_u *)(v4 + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (__builtin_expect(!!(v3->f0x12360_64 != -1), 0)) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v5 = *(uint8_t *)&g_149164f42;
    if (v3->f0x1236c_8 != v5) {
        v3->f0x1236c_8 = v5;
        v6 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123ec_8 == v5), 0)) {
            v7 = v6 & 0xfffffffffff7ffff;
        } else {
            v7 = v6 | 0x80000;
        }
        v3->f0x12520_64 = v7;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v8 = *(uint16_u *)&g_149164f44;
    if (__builtin_expect(!!(v3->f0x1236e_16 != v8), 0)) {
        v3->f0x1236e_16 = v8;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v8) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (__builtin_expect(!!(v3->f0x12368_32 != 255), 0)) {
        v3->f0x12368_32 = 255;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    return;
}
