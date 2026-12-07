#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b43a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006bbb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f50.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/renderer/renderer_140b42600.h"
#include "americas/src/sub_story/game/camera/camera_140b440c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b44100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b444f0.h"
#include "americas/src/sub_story/game/audio/audio_140b44540.h"
#include "americas/src/sub_story/game/audio/audio_141036930.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/audio/audio_1451d8810.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/camera/camera_1453ebea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14547a4b0.h"

void sub_140b43a90(void)
{
    sub_140b43ab0();
    sub_140b43b30(); return;
}

void sub_140b43ab0(void)
{
    float v1, v2, v3, v4, v5;
    bool v6;

    if (*(uint8_t *)&g_149aea534 != 0) {
        v1 = *(float_u *)(g_149e58128 + ((uint64_t)*(uint8_t *)&g_149e58134 << 2));
        *(uint8_t *)&g_14764b760 = f32_lessgreater(0.0f, v1) | f32_unordered(0.0f, v1);
        return;
    }
    v2 = *(float_u *)&g_146909910;
    v4 = *(float_u *)&g_14abbef4c;
    v3 = *(float_u *)&g_146cee0b0;
    if (__builtin_expect(!!(v2 > v3), 0)) {
        v5 = v3 + v4;
        v6 = !(v5 > v2);
    } else {
        if (__builtin_expect(!!(!(v3 > v2)), 1)) {
            v1 = *(float_u *)(g_149e58128 + ((uint64_t)*(uint8_t *)&g_149e58134 << 2));
            *(uint8_t *)&g_14764b760 = f32_lessgreater(0.0f, v1) | f32_unordered(0.0f, v1);
            return;
        }
        v5 = v3 - v4;
        v6 = !(v2 > v5);
    }
    *(float_u *)&g_146cee0b0 = v5;
    if (!v6) {
        *(float_u *)&g_146cee0b0 = v2;
    }
    v1 = *(float_u *)(g_149e58128 + ((uint64_t)*(uint8_t *)&g_149e58134 << 2));
    *(uint8_t *)&g_14764b760 = f32_lessgreater(0.0f, v1) | f32_unordered(0.0f, v1);
    return;
}

void sub_140b43b30(void)
{
    void *v1, *v8, *v9, *v10, *v35, *v36, *v37;
    struct s_140b43b30_32 *v2;
    struct s_140b43b30_33 *v3;
    uint64_t v4, v21, v34;
    struct s_140b43b30_34 *v5;
    uint8_t v6, v7;
    bool v11, v38;
    v256_t v12, v16;
    struct s_140b43b30_35 *v13;
    uint128_t v14, v15, v22, v23, v24, v28, v29, v30, v31, v32;
    float v17, v18, v19, v20, v25, v26;
    uint32_t v27, v33;
    uint8_t local_c8[16];
    uint8_t local_b8[85];
    uint8_t local_58[16];

    *(uint32_u *)&g_14ab75db8 = 0x1ffff;
    v1 = (void *)sub_144f4a070(1);
    if (v1 != NULL) {
        if (VCALL(v1, 4)(v1)   != 0) {
            v2 = (struct s_140b43b30_32 *)VCALL(v1, 4)(v1);
            if (v2->f0x30_8 == 3) {
                v3 = *(ptr_u *)&g_14abbe7d8;
                v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
                *(uint32_u *)&g_14ab75db8 = v4 + ((*(uint32_u *)(v3->f0x28_64 + (v4 << 2)) << 5) & 0xffc00000) + 0x60000;
            }
        }
    }
    v5 = *(ptr_u *)(g_14ab74ce0 + (int64_t)*(int8_t *)&g_14ab75f2c * 4272);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (v5->f0x5_8 & 0xc) != 0;
    }
    v7 = (*(uint32_u *)&g_14ab75da8 & 0x8800) == 0;
    if (__builtin_expect(!!((uint8_t)sub_144dacd70() != 0), 0)) {
        if ((uint8_t)sub_144f862f0() == 0) {
            sub_144da3570(local_b8);
            if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_b8[8]) == 0 && (v6 & v7) != 0), 0)) {
                sub_140b444f0(local_b8);
                if (__builtin_expect(!!((uint8_t)sub_144fa7490() != 0), 0)) {
                    v8 = (void *)&g_149e5351c;
                    v9 = (void *)&g_149e53510;
                } else {
                    v10 = (void *)sub_144e76200();
                    v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10)   != 0;
                    v9 = v11 ? (void *)&g_149e53510 : (void *)&g_149e53500;
                    v8 = v11 ? (void *)&g_149e5351c : (void *)&g_149e5350c;
                }
                *(uint32_u *)&local_b8[80] = f32_to_i64_trunc(*(float_u *)(v9 + ((uint64_t)*(uint8_t *)v8 << 2)) * 1000.0f);
                *(uint8_t *)&local_b8[84] = *(uint8_t *)&local_b8[84] | 4;
                sub_140b44540(local_b8);
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144dacd70() == 0 && *(uint64_u *)&g_14ab43f90 == 0), 1)) {
        if (__builtin_expect(!!(*(uint32_u *)&g_14ab43f08 != 0), 0)) {
            if ((uint8_t)sub_141036a10() != 0) goto L_140b43ca7;
        }
        sub_14520bd90(local_b8);
        v12 = *(v256_u *)local_b8;
        v13 = *(ptr_u *)&g_14ab56e38;
        *(v256_u *)&g_14ab75de0 = *(v256_u *)&local_b8[32];
        *(v256_u *)&g_14ab75dc0 = v12;
        if (v13 != NULL) {
            v14 = *(uint128_t *)((void *)v13 + 112);
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = *(v256_u *)((void *)v13 + 64);
            *(v256_u *)&g_14ab75e00 = v16;
            *(uint64_u *)&g_14ab75e20 = v13->f0x60_64;
            *(uint64_u *)&g_14ab75e28 = v13->f0x68_64;
            *(uint128_t *)&g_14ab75e30 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
        }
    }
L_140b43ca7:
    sub_144f2b0e0(local_c8);
    *(uint128_t *)local_b8 = 0;
    sub_140b44070(0, local_b8, local_58);
    v17 = f32_max_x86(-100000000.0f, *(float_u *)&local_b8[8]);
    sub_140b44070(1, local_b8, local_58);
    v18 = f32_max_x86(v17, *(float_u *)&local_b8[8]);
    sub_140b44070(2, local_b8, local_58);
    v19 = f32_max_x86(v18, *(float_u *)&local_b8[8]);
    sub_140b44070(3, local_b8, local_58);
    v20 = f32_max_x86(v19, *(float_u *)&local_b8[8]);
    *(float_u *)&g_14ab75f24 = v20;
    if ((*(uint8_t *)&g_14ab75da9 & 0x20) == 0) {
        *(float_u *)&g_14ab75f20 = *(float_u *)&local_c8[8] - v20;
    }
    v21 = *(uint8_t *)&g_149e5352c;
    *(uint128_t *)&g_14ab75f00 = *(uint128_t *)local_c8;
    v22 = *(uint128_t *)&g_149e58200;
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v26 = as_f32(rsqrtss(as_u32(v25)));
    *(uint32_u *)&g_14ab75f10 = (uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25);
    sub_14547a4b0(0x4000, 0.0f != *(float_u *)(g_149e53520 + (v21 << 2)));
    sub_1453ebea0(&g_14ab43be0);
    v27 = *(uint32_u *)&g_14ab75da8;
    if (!((v27 >> 8) & 1)) {
        v28 = *(uint128_t *)&g_14ab75eb0;
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        if (__builtin_expect(!!((v_fcmp_une32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31), 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            *(uint64_u *)&g_14ab75e80 = 0x3f800000;
            *(uint64_u *)((void *)&g_14ab75e80 + 8) = 0;
            *(uint64_u *)&g_14ab75e90 = 0x3f80000000000000;
            *(uint64_u *)((void *)&g_14ab75e90 + 8) = 0;
            *(uint64_u *)&g_14ab75ea0 = 0;
            *(uint64_u *)((void *)&g_14ab75ea0 + 8) = 0x3f800000;
            *(uint128_t *)&g_14ab75eb0 = 0;
        }
    }
    if ((v27 & 0x8800) != 0 || *(uint64_u *)&g_14ab43f90 != 0) {
        return;
    }
    if (*(uint32_u *)&g_14ab43f08 != 0) {
        if ((uint8_t)sub_141036a10() != 0) {
            return;
        }
        v33 = *(uint32_u *)&g_14ab75da8;
    } else {
        v33 = v27;
    }
    if ((uint8_t)sub_140b440c0() != 0 || (v33 & 0x100) != 0) {
        return;
    }
    v34 = sub_140b44100();
    if (v34 == *(uint64_u *)(g_14ab74ce0 + (int64_t)*(int8_t *)&g_14ab75f2c * 4272)) {
        return;
    }
    sub_140b444f0(local_b8);
    if (__builtin_expect(!!((uint8_t)sub_144fa7490() != 0), 0)) {
        v35 = (void *)&g_149e5351c;
        v36 = (void *)&g_149e53510;
    } else {
        v37 = (void *)sub_144e76200();
        v38 = ((uint8_t (*)(FD_ANYARGS))VCALL(v37, 5))(v37)   != 0;
        v36 = v38 ? (void *)&g_149e53510 : (void *)&g_149e53500;
        v35 = v38 ? (void *)&g_149e5351c : (void *)&g_149e5350c;
    }
    *(uint32_u *)&local_b8[80] = f32_to_i64_trunc(*(float_u *)(v36 + ((uint64_t)*(uint8_t *)v35 << 2)) * 1000.0f);
    *(uint64_u *)&local_b8[64] = v34;
    sub_140b44540(local_b8);
    return;
}

void sub_140b44070(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = ((uint64_t)a1 << 6) + (((uint32_t)sub_1451d8810(8) << 8) + (uint64_t)g_149ed88d0);
    *(uint128_t *)a2 = *(uint128_t *)(v1 + 9280);
    *(uint128_t *)a3 = *(uint128_t *)(v1 + 9296);
    return;
}
