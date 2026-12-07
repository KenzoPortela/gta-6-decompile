#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c55760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140548f00.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/task/ai_1413c5a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void sub_141c55760(struct class_146660100 *a1, struct s_141c55760_1 *a2)
{
    struct s_141c55760_32 *v1;
    uint32_t v2, v3, v5, v6, v12, v13, v15, v18, v21, v23;
    uint64_t v4, v16, v19;
    int32_t v7;
    void *v8, *v10;
    float v9;
    uint128_t v11, v22;
    struct s_141c55dc0_0 *v14;
    struct s_141c55dc0_0 *v17;
    uint8_t v20;
    uint32_t local_2ac;
    uint8_t local_2a8[12];
    uint8_t local_298[68];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[260];

    if ((uint8_t)sub_14501bbd0(a1->f0x1a0_32, a1->f0x1f0_8) == 0) {
        sub_141c55c50(a1); return;
    }
    if ((uint8_t)sub_1413c4a20(a1->f0xd0_32) != 0) {
        sub_141c55c50(a1); return;
    }
    v1 = (struct s_141c55760_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0 && v1->f0x898_64 != 0) {
        sub_141c55c50(a1); return;
    }
    v2 = a1->f0x93c_32;
    v3 = a1->f0x510_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        if (a1->f0x388_8 == 1) {
            if (a1->f0x389_8 != 0) {
                v5 = *(uint32_u *)&g_14abbef40;
                a1->f0x380_32 = v5;
                a1->f0x389_8 = 0;
                v6 = v5;
                v7 = v5;
            } else {
                v6 = a1->f0x380_32;
                v7 = *(uint32_u *)&g_14abbef40;
            }
            if ((int32_t)(v6 + a1->f0x384_32) > v7) goto L_b10;
        }
        v8 = (void *)a1 + 320;
        sub_141c55c50(a1);
        v9 = f32_fma(as_f32((uint32_t)sub_1413c6710(a2, v8)), 3000.0f, 2000.0f);
        a1->f0x380_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x384_32 = f32_to_i64_trunc(v9);
        a1->f0x388_8 = 1;
        if (a1->f0x93c_32 == -1) {
            *(uint64_u *)local_298 = 0;
            *(uint64_u *)&local_298[8] = 0xffffffffffff;
            *(uint32_u *)&local_298[16] = 0;
            *(uint32_u *)&local_168[256] = 0;
            *(uint8_t *)&local_168[101] = 0;
            *(uint8_t *)&local_168[133] = 0;
            *(uint8_t *)&local_168[165] = 0;
            *(uint8_t *)&local_168[197] = 0;
            *(uint8_t *)&local_168[229] = 0;
            *(v256_u *)local_168 = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[16] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_168[48] = 0xffffffff;
            *(v256_u *)&local_298[24] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_298[56] = 0;
            *(uint8_t *)&local_298[60] = 1;
            *(uint32_u *)&local_298[64] = 0xffffffff;
            *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
            v10 = (void *)a2 + 112;
            local_228 = *(uint128_t *)v10;
            sub_144dc3790(&local_228, &local_178);
            sub_141159b80(v8, &local_188);
            v11 = v_fsub32x4(local_188, local_178);
            local_238 = *(uint128_t *)v10;
            sub_144dc3790(&local_238, local_198);
            local_248 = v11;
            if ((uint32_t)sub_140aad090(local_198, &local_248, local_298, local_168) != 0) {
                v12 = 2;
                a1->f0x93c_32 = v12;
                return;
            }
            a1->f0x93c_32 = 0;
            sub_141159b80(v8, local_2a8);
            v13 = a1->f0x1a0_32;
            v14 = (struct s_141c55dc0_0 *)sub_144de7c70(v13);
            if (v14 == NULL) {
                v15 = v13;
            } else {
                sub_140edad60(v8, local_1a8);
                *(uint32_u *)&local_2a8[8] = (uint32_t)sub_141c55dc0(v14, local_1a8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                v15 = a1->f0x1a0_32;
            }
            local_1b8 = *(uint128_t *)local_168;
            if ((uint8_t)sub_141c55c90(v15, a1->f0x1f0_8, &local_1b8, local_2a8) == 0) {
                return;
            }
            v12 = 1;
            a1->f0x93c_32 = v12;
            return;
        }
        local_2ac = 0;
        sub_141c562a0(a1, local_168, &local_2ac);
        v16 = local_2ac;
        sub_141159b80(v8, local_1c8);
        local_218 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_218, local_1d8);
        a1->f0x510_32 = (uint32_t)sub_1403be610(local_1d8, local_1c8, v16, local_168);
        sub_141159b80(v8, local_298);
        v17 = (struct s_141c55dc0_0 *)sub_144de7c70(a1->f0x1a0_32);
        if (v17 != NULL) {
            sub_140edad60(v8, local_1e8);
            *(uint32_u *)&local_298[8] = (uint32_t)sub_141c55dc0(v17, local_1e8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
        *(uint128_t *)((void *)a1 + 1312) = *(uint128_t *)local_298;
        v18 = a1->f0x510_32;
        if (v18 == 0) goto L_b10;
        v4 = v18;
    }
    if ((uint32_t)sub_140b8fe70(v4, 1) != 0) {
        *(uint128_t *)local_168 = 0;
        *(uint8_t *)local_298 = 0;
        v19 = sub_140548f00(a1->f0x510_32, local_298, local_168);
        v20 = *(uint8_t *)local_298;
        if ((uint32_t)v19 != 0) {
            a1->f0x93c_32 = 0;
            if ((v20 & 1) != 0) goto L_b24;
        } else {
            if ((v20 & 1) != 0) {
                v21 = 2;
                a1->f0x93c_32 = v21;
                goto L_b24;
            }
            a1->f0x93c_32 = 0;
        }
        v22 = *(uint128_t *)local_168;
        local_1f8 = *(uint128_t *)((void *)a1 + 1312);
        local_208 = v22;
        if ((uint8_t)sub_141c55c90(a1->f0x1a0_32, a1->f0x1f0_8, &local_208, &local_1f8) != 0) {
            v23 = 1;
            a1->f0x93c_32 = v23;
        }
    L_b24:
        a1->f0x510_32 = 0;
        *(uint128_t *)((void *)a1 + 1312) = 0;
    }
L_b10:
    if (v2 != 2 || a1->f0x93c_32 != 0) {
        return;
    }
    sub_140ea2230(a1);
    return;
}

uint64_t sub_141c55c50(struct class_146660100 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x510_32;
    if (v1 != 0) {
        v2 = sub_140255b70();
        a1->f0x510_32 = 0;
        *(uint128_t *)((void *)a1 + 1312) = 0;
    } else {
        v2 = v1;
    }
    return v2;
}

uint64_t sub_141c55c90(uint32_t a1, uint8_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v18;
    uint32_t v10, v11, v13, v14;
    struct s_141c55c90_32 *v12;
    void *v15, *v17;
    struct s_141c55c90_33 *v16;

    if ((uint8_t)sub_14501bbd0(a1, a2) == 0) {
        v1 = 0x3f400000;
        v2 = *(uint128_t *)a4;
        v3 = *(uint128_t *)a3;
        v4 = v_fsub32x4(v3, v2);
        v5 = v_fsub32x4(v2, v3);
        v6 = v_fmul32x4(v4, v4);
        v7 = v_shuffle64x2(v5, v5, 1, 2);
        v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v10 = v_fcmp_ole32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), insert128(v1, as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)v1)), 0, 32)) & v_fcmp_ole32x4(insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v7))), 0, 32), 0x3e800000);
        return ((uint64_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
    }
    v11 = a1 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v1 = 0x3f400000;
        v2 = *(uint128_t *)a4;
        v3 = *(uint128_t *)a3;
        v4 = v_fsub32x4(v3, v2);
        v5 = v_fsub32x4(v2, v3);
        v6 = v_fmul32x4(v4, v4);
        v7 = v_shuffle64x2(v5, v5, 1, 2);
        v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v10 = v_fcmp_ole32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), insert128(v1, as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)v1)), 0, 32)) & v_fcmp_ole32x4(insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v7))), 0, 32), 0x3e800000);
        return ((uint64_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
    }
    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v12 == NULL) {
        v1 = 0x3f400000;
        v2 = *(uint128_t *)a4;
        v3 = *(uint128_t *)a3;
        v4 = v_fsub32x4(v3, v2);
        v5 = v_fsub32x4(v2, v3);
        v6 = v_fmul32x4(v4, v4);
        v7 = v_shuffle64x2(v5, v5, 1, 2);
        v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v10 = v_fcmp_ole32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), insert128(v1, as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)v1)), 0, 32)) & v_fcmp_ole32x4(insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v7))), 0, 32), 0x3e800000);
        return ((uint64_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
    }
    v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v11 << 2));
    if (((v13 >> 17) & 0x3ff) != a1 >> 22) {
        v1 = 0x3f400000;
        v2 = *(uint128_t *)a4;
        v3 = *(uint128_t *)a3;
        v4 = v_fsub32x4(v3, v2);
        v5 = v_fsub32x4(v2, v3);
        v6 = v_fmul32x4(v4, v4);
        v7 = v_shuffle64x2(v5, v5, 1, 2);
        v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v10 = v_fcmp_ole32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), insert128(v1, as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)v1)), 0, 32)) & v_fcmp_ole32x4(insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v7))), 0, 32), 0x3e800000);
        return ((uint64_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
    }
    v14 = v12->f0x30_32;
    if ((v13 & v14) != v14) {
        v1 = 0x3f400000;
        v2 = *(uint128_t *)a4;
        v3 = *(uint128_t *)a3;
        v4 = v_fsub32x4(v3, v2);
        v5 = v_fsub32x4(v2, v3);
        v6 = v_fmul32x4(v4, v4);
        v7 = v_shuffle64x2(v5, v5, 1, 2);
        v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v10 = v_fcmp_ole32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), insert128(v1, as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)v1)), 0, 32)) & v_fcmp_ole32x4(insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v7))), 0, 32), 0x3e800000);
        return ((uint64_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
    }
    v15 = (void *)v12->f0x0_64;
    if (v15 == NULL) {
        v1 = 0x3f400000;
    } else {
        v16 = (struct s_141c55c90_33 *)sub_144e63d10(*(uint32_u *)(v15 + v11 * v12->f0x8_32 + 156));
        if (v16 == NULL) {
            v1 = 0x3f400000;
        } else {
            v17 = (void *)v16->f0x928_64;
            if (v17 == NULL) {
                v1 = 0x3f400000;
            } else {
                v18 = VCALL(v17, 8)(v17, v15, v14);
                v1 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18), 0.75f)), 0, 32);
            }
        }
    }
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a3;
    v4 = v_fsub32x4(v3, v2);
    v5 = v_fsub32x4(v2, v3);
    v6 = v_fmul32x4(v4, v4);
    v7 = v_shuffle64x2(v5, v5, 1, 2);
    v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_fcmp_ole32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), insert128(v1, as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)v1)), 0, 32)) & v_fcmp_ole32x4(insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v7))), 0, 32), 0x3e800000);
    return ((uint64_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
}

float sub_141c55dc0(struct s_141c55dc0_0 *a1, struct s_141c55dc0_1 *a2, uint32_t a3)
{
    uint64_t v1, v11, v23, v28;
    float v2;
    bool v3, v9;
    uint32_t v4, v10;
    void *v5, *v21, *v25;
    v256_t v6, v12, v13, v14, v15, v16, v17;
    uint128_t v7, v8, v18, v19, v20;
    uint16_t v22;
    struct s_141c55dc0_33 *v24, *v26;
    struct s_141c55dc0_1 *v27;
    uint8_t local_e08[12];
    uint64_t local_df0;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[16];
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[1173];
    uint8_t local_428[400];
    uint8_t local_298[572];

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = sub_144e63d10(a1->f0x9c_32);
        if (v1 != 0) {
            sub_1406e5a30(v1 + 1600, local_8c8);
            v2 = *(float_u *)&local_8c8[8];
            v3 = f32_unordered(v2, -1000000.0f);
            if (f32_lessgreater(v2, -1000000.0f) || v3) {
                v4 = as_u32(v2);
            } else {
                *(uint128_t *)local_db8 = 0;
                if ((uint8_t)sub_140ea2340(a1, local_db8) == 0) {
                    v5 = (void *)sub_144e63cf0(a1->f0x20_64, a1->f0x9c_32);
                    if (v5 == NULL) {
                        v4 = 0xc9742400;
                    } else {
                        local_df0 = 0xffffffff00000000;
                        v6 = *(v256_u *)((void *)a1 + 64);
                        *(v256_u *)&local_8c8[16] = *(v256_u *)((void *)a1 + 80);
                        *(v256_u *)local_8c8 = v6;
                        v7 = *(uint128_t *)((void *)a1 + 112);
                        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_8c8[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 14))(v5, local_e08, local_dc8, &local_df0, a1, local_8c8, 0x41200000, 0)   != 0) {
                            v4 = *(uint32_u *)&local_e08[8];
                        } else {
                            v4 = 0xc9742400;
                        }
                    }
                } else {
                    v4 = *(uint32_u *)&local_db8[8];
                }
            }
            v9 = f32_unordered(as_f32(v4), -1000000.0f);
            if (f32_lessgreater(as_f32(v4), -1000000.0f) || v9) {
                return as_f32(v4);
            }
        }
    }
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v10 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v10 != 0) {
            v11 = (uint64_t)v10 << 2;
            if (v10 >= 257) {
                *(uint32_u *)&local_8c8[32] = v10;
            }
            memcpy(&local_8c8[40], local_d90, v11);
            *(uint32_u *)&local_8c8[36] = v10;
        }
        v12 = *(v256_u *)&local_d90[1024];
        v13 = *(v256_u *)&local_d90[1101];
        v14 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8c8[1096] = *(v256_u *)&local_d90[1056];
        v15 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8c8[1141] = v13;
        *(v256_u *)&local_8c8[1128] = v14;
        *(v256_u *)&local_8c8[1064] = v12;
        v16 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v15;
        v17 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v16;
        *(v256_u *)&local_428[48] = v17;
    }
    *(uint64_u *)&local_db8[16] = 0;
    *(uint128_t *)local_db8 = 0;
    *(uint64_u *)&local_db8[24] = 0x1ffffffff;
    *(uint32_u *)&local_db8[32] = 0;
    *(ptr_u *)local_8c8 = local_428;
    *(uint8_t *)&local_db8[36] = 0;
    v18 = *(uint128_t *)a2;
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    v21 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v20;
    local_de8 = v_fadd32x4(v20, u128(0xc1200000, 0x0));
    sub_1451ae4b0(v21, &local_dd8, &local_de8);
    *(uint64_u *)&local_8c8[1136] = 0x20020c4;
    sub_144f64030(local_8c8, a1, 0);
    *(ptr_u *)&local_428[376] = local_db8;
    sub_144ec6720();
    v22 = *(uint16_u *)&local_db8[28];
    v23 = (uint32_t)v22 << 6;
    v24 = (struct s_141c55dc0_33 *)sub_144f97130(v23);
    if (v22 != 0 && v24 != NULL) {
        v25 = (void *)v24 + v23;
        v26 = v24;
        do {
            *(v256_u *)((void *)v26 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v26 = v256(0, 0, 0, 0);
            v26->f0x20_64 = 0xffffffff00000000;
            v26->f0x28_16 = 0xffff;
            v26 = (void *)v26 + 64;
        } while (v26 != v25);
    }
    *(ptr_u *)local_db8 = v24;
    sub_144ec6670();
    *(uint8_t *)&local_db8[36] = 1;
    sub_144f65500(*(uint64_u *)local_8c8, *(uint64_u *)local_db8, *(uint16_u *)&local_db8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_db8;
    if ((uint8_t)sub_1400d0610(local_8c8, 0) == 0) {
        if ((uint8_t)a3 == 0) {
            v4 = 0xc9742400;
        } else {
            v4 = a2->f0x8_32;
        }
    } else {
        v27 = *(ptr_u *)local_db8;
        v4 = v27->f0x8_32;
    }
    sub_144e510e0(local_db8);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v28 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v28 && v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return as_f32(v4);
}

void sub_141c562a0(struct class_146660100 *a1, struct s_141c562a0_1 *a2, void *a3)
{
    uint64_t v1, v3, v5, v6, v8, v14, v21, v26, v30;
    uint32_t v2, v4, v13, v16, v17, v25, v28, v29, v32, v33, v34;
    struct s_141c562a0_32 *v7;
    struct s_141c562a0_37 *v9;
    struct s_145454950_0 *v10;
    void *v11, *v12, *v18, *v19, *v22, *v24, *v35;
    struct s_141c562a0_34 *v15;
    struct s_144fe0120_1 *v20;
    int32_t v23;
    struct s_141c562a0_35 *v27;
    struct s_141c562a0_36 *v31;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a1->f0x10_64;
    *(uint32_u *)a3 = 1;
    a2->f0x0_64 = v1;
    local_60 = v1;
    v2 = a1->f0x1a0_32;
    v3 = sub_14501bbd0(v2, a1->f0x1f0_8);
    local_70 = (uint64_t)a3;
    local_68 = (uint64_t)a2;
    if ((uint8_t)v3 == 0) {
        v4 = 2;
        v5 = 0;
        v6 = 8;
    } else {
        v7 = (struct s_141c562a0_32 *)sub_144de7c70(v2);
        *(uint32_u *)a3 = 2;
        a2->f0x8_64 = (uint64_t)v7;
        if (v7 == NULL || v7->f0x30_8 != 3) goto L_b4;
        v8 = sub_144e23bb0(v7->f0x9c_32);
        if (v8 == 0) goto L_b4;
        v9 = (struct s_141c562a0_37 *)sub_145130f80(v8 + 24, 0);
        if (v9 == NULL) goto L_b4;
        v5 = sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v9->f0x1c_8, v9->f0x20_64);
        v4 = 3;
        v6 = 16;
    }
    *(uint32_u *)local_70 = v4;
    *(uint64_u *)(local_68 + v6) = v5;
L_b4:
    v10 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)(local_60 + 156));
    if (v10 == NULL) {
        return;
    }
    sub_145454950(v10, local_58);
    v11 = *(ptr_u *)&local_58[8];
    v12 = *(ptr_u *)&local_58[16];
    if (v11 == v12) {
        return;
    }
    do {
        v13 = *(uint32_u *)v11;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) goto continue_141c5650b;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v15 == NULL) goto continue_141c5650b;
        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_141c5650b;
        v17 = v15->f0x30_32;
        if ((v16 & v17) != v17) goto continue_141c5650b;
        v18 = (void *)v15->f0x0_64;
        if (v18 == NULL) goto continue_141c5650b;
        v19 = (void *)local_70;
        *(ptr_u *)local_58 = v11;
        if (*(int32_u *)v19 > 31) break;
        v20 = v18 + (uint32_t)v14 * v15->f0x8_32;
        do {
            v21 = sub_144fe0120(local_60, v20, 1, ((uint64_t)v15 & 0xffffffffffffff00) | 1, 1, 1);
            v22 = (void *)local_70;
            if ((uint8_t)v21 != 0) {
                v23 = *(uint32_u *)v22;
                v24 = (void *)local_68;
                *(uint32_u *)v22 = v23 + 1;
                *(ptr_u *)(v24 + ((int64_t)v23 << 3)) = v20;
            }
            v11 = v11 + 4;
            for (;;) {
                if (v11 == v12) {
                    return;
                }
                v25 = *(uint32_u *)v11;
                v26 = (uint64_t)v25 & 0x1ffff;
                if (v26 != 0x1ffff) {
                    v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
                    if (v27 != NULL) {
                        v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                        if (((v28 >> 17) & 0x3ff) == v25 >> 22) {
                            v29 = v27->f0x30_32;
                            if ((v28 & v29) != v29) {
                                v30 = 0;
                                goto continue_b22;
                            }
                            v30 = v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64;
                            goto continue_b22;
                        }
                    }
                }
                v30 = 0;
            continue_b22:
                if (v30 == 0) {
                    v11 = v11 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v26 == 0x1ffff) {
                return;
            }
            v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
            if (v31 == NULL) {
                return;
            }
            v32 = *(uint32_u *)(v31->f0x28_64 + (v26 << 2));
            v33 = (v32 >> 17) & 0x3ff;
            if (v33 != v25 >> 22) {
                return;
            }
            v34 = v31->f0x30_32;
            if ((v32 & v34) != v34) {
                return;
            }
            v35 = (void *)v31->f0x0_64;
            if (v35 == NULL) {
                return;
            }
            v20 = v35 + v31->f0x8_32 * (uint32_t)v26;
            v15 = (struct s_141c562a0_34 *)(uint64_t)v33;
        } while (*(int32_u *)v22 < 32);
        break;
    continue_141c5650b:
        v11 = v11 + 4;
    } while (v11 != v12);
    return;
}
