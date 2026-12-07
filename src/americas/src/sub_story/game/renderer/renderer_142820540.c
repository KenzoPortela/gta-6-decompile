#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142820540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/physics/physics_1403dc190.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dc0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141612b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14181b6d0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9530.h"
#include "americas/src/sub_story/game/peds/peds_141fae230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_1452eff50.h"
#include "americas/src/sub_story/game/task/ai_1452f0250.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_142820540(struct class_1462f70a0 *a1, uint128_t a2, void *a3, struct s_142820540_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t rbp;
    struct s_142820540_32 *v1, *v13;
    struct s_142820540_33 *v2;
    uint128_t v3, v4, v6, v7, v12;
    float v5, v8, v9, v14;
    uint64_t v10;
    uint32_t v11, v15;
    uint8_t v16, v17;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_142820540_32 *)a1->f0xb0_64;
    v2 = (struct s_142820540_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_141fa9530(v1, &local_e8, 0);
        sub_141204260(a1->f0xb0_64, &local_78);
        v3 = v_shuffle32x4(v_fmul32x4(local_e8, local_78), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (0.6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            return 0;
        }
        if ((v2->f0x175_8 & 0x40) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1452eff50(v2->f0x1d70_64, v2->f0x1d78_16, 10.0f) != 0) {
            return 0;
        }
    }
    if (*(uint32_u *)&g_14abbef40 > a1->f0x11c_32) {
        if (a1->f0x140_32 != 0) {
            sub_140255b70();
            a1->f0x140_32 = 0;
        }
        a1->f0x23d_16 = 0;
        a1->f0x23f_8 = 0;
        return 0;
    }
    v5 = as_f32(a5);
    if (as_f32((uint32_t)a2) > 100.0f) {
        local_c8 = *(uint128_t *)(a1->f0xb0_64 + 112);
        sub_144dc3790(&local_c8, &local_88);
        v6 = v_fsub32x4(*(uint128_t *)((void *)a1 + 432), local_88);
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        a2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    }
    v10 = a10;
    if (v5 > as_f32((uint32_t)a2)) {
        local_98 = *(uint128_t *)v10;
        if ((uint8_t)sub_1415dc0b0(a1, a2, &local_98, &local_e8) != 0) {
            v11 = 0;
            v5 = as_f32((uint32_t)a2);
            goto L_b15;
        }
    }
    if (__builtin_expect(!!(!(3.4028235e38f > v5)), 0)) {
        return 0;
    }
    local_e8 = *(uint128_t *)a9;
    v11 = (rbp & 0xffffffffffffff00) | 1;
L_b15:
    v12 = *(uint128_t *)v10;
    v13 = (struct s_142820540_32 *)a1->f0xb0_64;
    v14 = as_f32((uint32_t)sub_141613580(v13, v13));
    if ((uint8_t)v11 != 0) {
        v14 = f32_min_x86(as_f32(a6), v14);
    }
    if (!(100.0f > v5)) {
        v15 = 0;
    } else if (!(v5 > 0.0f)) {
        if (((uint8_t)v11 & (v14 > 0.0f)) == 0) {
            v15 = 0;
        } else {
            v15 = f32_to_i32_trunc(v5 * 1000.0f / v14) + *(uint32_u *)&g_14abbef40;
        }
    } else if (v14 > 0.0f) {
        v15 = f32_to_i32_trunc(v5 * 1000.0f / v14) + *(uint32_u *)&g_14abbef40;
    } else {
        v15 = 0;
    }
    local_d8 = local_e8;
    if ((uint8_t)sub_141612b40(a1, v10, &local_d8, v11, v15) == 0) {
        return 0;
    }
    v16 = a7;
    if (((a4 == NULL) | ((uint8_t)v11 ^ 1) | v16) == 0) {
        if ((uint8_t)sub_141fae230(a4->f0x9c_32) == 0) {
            return (v10 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, *(uint128_u *)v10)) & 7) != 0);
        }
    }
    v17 = a8;
    local_a8 = *(uint128_t *)a3;
    local_b8 = *(uint128_t *)v10;
    sub_142821700(a1, &local_b8, &local_a8, (uint8_t)v11, v16, v17, v15);
    return (v10 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, *(uint128_u *)v10)) & 7) != 0);
}

int8_t sub_142820880(struct class_1462f70a0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v8, v9, v11, v12, v13;
    uint64_t v6;
    struct s_140066b50_0 *v7;
    bool v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a1 + 512;
    v2 = *(uint128_t *)v1;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))), 0)) {
        return 0;
    }
    v5 = v_fmul32x4(v2, (uint128_t)*(uint64_u *)a2);
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 0.95f), 1)) {
        return 0;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v6 == 0) {
        return 0;
    }
    v7 = (struct s_140066b50_0 *)sub_144e6e9f0(v6);
    v8 = sub_1401ff510(v7, 0x216dc3c);
    if (__builtin_expect(!!((uint8_t)sub_140066b50(v7, 0x11fa70530) == 0), 0)) {
        v9 = sub_1401ff510(v7, 0xc2499d5a);
        v10 = f32_unordered(as_f32((uint32_t)v8), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v8), 0.0f) && !v10) {
            if (!f32_lessgreater(as_f32((uint32_t)v9), 0.0f) && !f32_unordered(as_f32((uint32_t)v9), 0.0f)) {
                return 0;
            }
        }
    }
    v12 = *(uint128_t *)a2;
    v11 = *(uint128_t *)v1;
    v13 = (uint32_t)as_u128(exp2f(as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) != 0.0f), 0, 32), u128(0xc1700000c1700000, 0xc1700000c1700000), u128(0xc0000000c0000000, 0xc0000000c0000000))) * *(float_u *)&g_14abbef4c));
    local_88 = v12;
    local_98 = v11;
    local_78 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    sub_145180510(&local_68, &local_78, &local_88, &local_98);
    *(uint128_t *)a2 = local_68;
    return 1;
}

uint64_t sub_142820a10(struct class_1462f70a0 *a1)
{
    uint32_t v1, v5, v7;
    struct s_142820a10_33 *v2;
    uint64_t v3, v6;
    struct s_142820a10_34 *v4;
    struct s_142820a10_35 *v8;
    struct s_142820a10_36 *v9;
    uint8_t local_1c[4];

    v1 = *(uint32_u *)(a1->f0xb0_64 + 156);
    v2 = (struct s_142820a10_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = (uint64_t)(uint8_t)sub_140d48ad0(v1) * 3 + 3;
        return v3;
    }
    v4 = (struct s_142820a10_34 *)sub_144edcaf0(v2);
    v5 = v4->f0xc_32;
    if (v5 <= 2) {
        v3 = (uint64_t)(uint8_t)sub_140d48ad0(v1) * 3 + 3;
        return v3;
    }
    if (__builtin_expect(!!(v5 - 3 > 1), 0)) {
        v6 = sub_140a422f0(sub_144e2d5a0(v4, v2->f0x8_64 & 0xfffffffffffffff0, local_1c, 0, 0));
        v3 = (uint64_t)(uint8_t)sub_140d48ad0(*(uint32_u *)(a1->f0xb0_64 + 156)) * 3 + 3;
        if ((uint8_t)v6 < 3) {
            return v3;
        }
    } else {
        v3 = (uint64_t)(uint8_t)sub_140d48ad0(v1) * 3 + 3;
    }
    v7 = *(uint32_u *)(a1->f0xb0_64 + 156);
    v8 = (struct s_142820a10_35 *)sub_144eda820(v7);
    if (v8 != NULL) {
        if ((v8->f0x36a_8 & 1) != 0) {
            return 10;
        }
    }
    v9 = (struct s_142820a10_36 *)sub_144f68b80(v7);
    if (v9 != NULL) {
        if ((int32_t)v9->f0xcc84_32 > 0) {
            return 10;
        }
    }
    return (uint32_t)v3;
}

void sub_142820b10(struct class_1462f70a0 *a1)
{
    struct s_140079270_0 *v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_144eea730(v1, 1, 0) == 0) {
            sub_142820c50(a1);
            sub_1428210d0(a1); return;
        }
    }
    sub_144e71130(a1->f0x100_32);
    a1->f0x106_16 = 0;
    a1->f0x108_32 = 0;
    v2 = (void *)a1->f0xe8_64;
    if (v2 != NULL) {
        memset(v2, 0, (uint32_t)a1->f0x104_16 << 6);
        if (a1->f0x104_16 != 0) {
            v3 = 0;
            v4 = 42;
            do {
                v3 = v3 + 1;
                v5 = a1->f0xe8_64 + v4;
                *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                *(uint8_t *)v5 = 0;
                *(uint16_u *)(v5 - 2) = 0xffff;
                v4 = v4 + 64;
            } while (v3 < a1->f0x104_16);
        }
    }
    return;
}

void sub_142820bf0(uint32_t a1)
{
    uint64_t v1;
    struct s_1400b25e0_0 *v2;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v1);
    sub_1402191e0(v2, 0xd907a452);
    sub_1400b25e0(v2, 0xc2499d5a);
    sub_1400b25e0(v2, 0x216dc3c); return;
}

void sub_142820c50(struct class_1462f70a0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v18, v20, v21, v22, v23, v25, v29;
    v256_t v4, v5, v6, v7, v8, v9;
    struct s_1400d0320_1 *v10;
    uint128_t v11, v12, v13, v14, v15, v16;
    void *v17, *v27;
    struct s_142820c50_35 *v19, *v26, *v28;
    uint16_t v24;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    if (a1->f0x108_32 - 3 < 2) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0x134_32 < 100) {
        return;
    }
    a1->f0x134_32 = v1;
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
        v2 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8c8[32] = v2;
            }
            memcpy(local_8a0, local_d90, v3);
            *(uint32_u *)&local_8c8[36] = v2;
        }
        v4 = *(v256_u *)&local_d90[1024];
        v5 = *(v256_u *)&local_d90[1101];
        v6 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v7 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v5;
        *(v256_u *)&local_8a0[1088] = v6;
        *(v256_u *)&local_8a0[1024] = v4;
        v8 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v7;
        v9 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v8;
        *(v256_u *)&local_428[48] = v9;
    }
    v10 = (struct s_1400d0320_1 *)a1->f0xb0_64;
    *(ptr_u *)local_8c8 = local_428;
    local_dd8 = *(uint128_t *)((void *)v10 + 112);
    sub_144dc3790(&local_dd8, local_db8);
    sub_144f7ac60(&local_dc8);
    v11 = *(uint128_t *)((void *)v10 + 80);
    v12 = v_fmuladd32x4(v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), local_dc8), v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v11, *(uint128_u *)((void *)v10 + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)local_db8);
    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = (void *)sub_144febb80(local_8c8);
    local_de8 = v12;
    local_df8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v_fmul32x4(v11, u128(0x3fc000003fc00000, 0x3fc000003fc00000)), v12);
    sub_1451ae4b0(v17, &local_de8, &local_df8);
    *(uint64_u *)&local_8a0[1104] = 0x800000;
    *(uint64_u *)&local_8a0[1096] = 0x2a46;
    v18 = *(uint64_u *)local_8c8 + 31;
    *(uint8_t *)v18 = *(uint8_t *)v18 & 0xdf;
    sub_1400d0320(local_8c8, a1->f0xb0_64, 0);
    *(ptr_u *)&local_428[376] = (void *)a1 + 232;
    if (a1->f0x108_32 == 3) {
        sub_144e71130(a1->f0x100_32);
        a1->f0x106_16 = 0;
        a1->f0x108_32 = 0;
        v19 = (struct s_142820c50_35 *)a1->f0xe8_64;
        if (v19 == NULL) goto L_b21;
        memset(v19, 0, (uint32_t)a1->f0x104_16 << 6);
        if (a1->f0x104_16 != 0) {
            v20 = 0;
            v21 = 42;
            do {
                v20 = v20 + 1;
                v22 = a1->f0xe8_64 + v21;
                *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                *(uint8_t *)v22 = 0;
                *(uint16_u *)(v22 - 2) = 0xffff;
                v21 = v21 + 64;
            } while (v20 < a1->f0x104_16);
        }
    }
    v23 = a1->f0xe8_64;
    if (v23 == 0) {
    L_b21:
        sub_144ec6720();
        v24 = a1->f0x104_16;
        v25 = (uint32_t)v24 << 6;
        v26 = (struct s_142820c50_35 *)sub_144f97130(v25);
        if (v24 != 0 && v26 != NULL) {
            v27 = (void *)v26 + v25;
            v28 = v26;
            do {
                *(v256_u *)((void *)v28 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v28 = v256(0, 0, 0, 0);
                v28->f0x20_64 = 0xffffffff00000000;
                v28->f0x28_16 = 0xffff;
                v28 = (void *)v28 + 64;
            } while (v28 != v27);
        }
        a1->f0xe8_64 = (uint64_t)v26;
        sub_144ec6670();
        a1->f0x10c_8 = 1;
        v23 = a1->f0xe8_64;
    }
    sub_144f65500(*(uint64_u *)local_8c8, v23, a1->f0x104_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = (void *)a1 + 232;
    sub_1400d0610(local_8c8, 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v29 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v29 && v29 != 0), 1)) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return;
}

void sub_1428210d0(struct class_1462f70a0 *a1)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v5, v7, v8, v9;

    if (a1->f0x108_32 != 4) {
        return;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - a1->f0x134_32 < 501), 0)) {
        v1 = (void *)sub_144e6ea40(*(uint32_u *)(a1->f0xb0_64 + 156));
        if (v1 != NULL) {
            if (a1->f0x106_16 == 0) {
                sub_1402191e0(sub_144e6e9f0(v1), 0xa2af45b6);
            } else {
                sub_140c5aec0(v1, 0xa2af45b6, 1, 500);
            }
        }
        sub_144e71130(a1->f0x100_32);
        a1->f0x106_16 = 0;
        a1->f0x108_32 = 0;
        v2 = (void *)a1->f0xe8_64;
        if (v2 != NULL) {
            memset(v2, 0, (uint32_t)a1->f0x104_16 << 6);
            if (a1->f0x104_16 != 0) {
                v3 = 0;
                v4 = 42;
                do {
                    v3 = v3 + 1;
                    v5 = a1->f0xe8_64 + v4;
                    *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v5 = 0;
                    *(uint16_u *)(v5 - 2) = 0xffff;
                    v4 = v4 + 64;
                } while (v3 < a1->f0x104_16);
            }
        }
    } else {
        sub_144e71130(a1->f0x100_32);
        a1->f0x106_16 = 0;
        a1->f0x108_32 = 0;
        v6 = (void *)a1->f0xe8_64;
        if (v6 == NULL) {
            return;
        }
        memset(v6, 0, (uint32_t)a1->f0x104_16 << 6);
        if (a1->f0x104_16 != 0) {
            v7 = 0;
            v8 = 42;
            do {
                v7 = v7 + 1;
                v9 = a1->f0xe8_64 + v8;
                *(uint64_u *)(v9 - 10) = 0xffffffff00000000;
                *(uint8_t *)v9 = 0;
                *(uint16_u *)(v9 - 2) = 0xffff;
                v8 = v8 + 64;
            } while (v7 < a1->f0x104_16);
        }
    }
    return;
}

__regs_t sub_142821270(struct s_142821270_0 *a1, struct s_142821270_1 *a2, float a3, uint64_t a4)
{
    void *v1;
    uint128_t v2, v8, v9, v10, v11, v12, v13, v14, v15;
    float v3, v16;
    struct s_142821270_32 *v4;
    uint32_t v5, v7;
    uint64_t v6;
    uint8_t v17;
    struct s_14017c310_0 *v18;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    *(uint64_u *)local_d8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_d8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_d8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_d8[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a2, local_d8);
    *(uint64_u *)local_b8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_b8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_b8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_b8[24] = 0xff7fffffff7fffff;
    ((void * (*)(FD_ANYARGS))sub_144f412b0)(a1->f0xb0_64, local_b8,   &v1,   &v2);
    if (__builtin_expect(!!(a2->f0x30_8 != 3), 0)) {
        if (1.0f > a3) {
            return __regs(  (uint64_t)v1,   0x3f800000);
        }
    } else {
        v1 = (void *)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
        if ((uint8_t)(uint64_t)v1 == 0) {
            if (9.0f > a3) {
                return __regs(  (uint64_t)v1,   0x41100000);
            }
            v3 = *(float_u *)&local_d8[24];
            if (0.4f >= v3 - *(float_u *)&local_d8[8]) {
                if (*(float_u *)&local_b8[8] + 1.0f >= v3) {
                    return __regs(  (uint64_t)v1,   (uint128_t)as_u32(v3));
                }
            }
        } else {
            v1 = (void *)sub_1428216d0(a2->f0x9c_32);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return __regs(  (uint64_t)v1,   v2);
            }
        }
    }
    v1 = (void *)((void * (*)(FD_ANYARGS))sub_14026a8d0)(a1->f0xb0_64, 0, 0, (a4 & 0xffffffffffffff00) | 1,   &v2);
    if (v1 == a2) {
        return __regs(  (uint64_t)v1,   v2);
    }
    v4 = (struct s_142821270_32 *)a1->f0xb0_64;
    v5 = v4->f0x9c_32;
    v6 = sub_144e6ea40(v5);
    if (v6 == 0) {
        v7 = v5;
    } else {
        v8 = *(uint128_t *)((void *)v4 + 80);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        local_88 = *(uint128_t *)((void *)a2 + 112);
        v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
        sub_144dc3790(&local_88, local_e8);
        local_98 = *(uint128_t *)((void *)v4 + 112);
        sub_144dc3790(&local_98, &local_78);
        v14 = *(uint128_t *)local_e8;
        local_f4 = 0x9681ded9;
        v15 = v_fmul32x4(v_fsub32x4(v14, local_78), v_shuffle32x4(v13, v13, 1, 0, 6, 7));
        v16 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        *(uint32_u *)local_e8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v16), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = a2->f0x30_8;
        if (v17 == 3) {
            local_f4 = 0x34d90761;
            *(uint32_u *)local_e8 = as_u32(v16) ^ 0x80000000;
        } else if (v17 == 2) {
            local_f4 = 0xdd245b9c;
        }
        local_ec = as_u32(*(float_u *)&local_d8[24] - *(float_u *)&local_b8[8]);
        v18 = (struct s_14017c310_0 *)sub_144e6e9f0(v6);
        sub_14017c310(v18, 0xc2499d5a, local_e8, 2);
        sub_1404b8950(v18, 0xc5a1d00e, &local_f4, 2);
        local_f0 = as_u32(f32_sqrt(a3));
        sub_14017c310(v18, 0xdff426b8, &local_f0, 2);
        ((uint64_t (*)(FD_ANYARGS))sub_14017c310)(v18, 0x70e07af, &local_ec, 2,   &v2);
        v7 = *(uint32_u *)(a1->f0xb0_64 + 156);
    }
    v1 = (void *)sub_144d9f7c0(v7);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_140bd3520(v1 + 8144));
}

int8_t sub_1428215c0(void *a1)
{
    int32_t v1;
    uint64_t v2, v6, v7;
    v256_t v3;
    uint32_t v4;
    uint128_t v5, v8, v9, v10;
    bool v11;

    v1 = *(uint32_u *)&g_1478afab0;
    if (__builtin_expect(!!(v1 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1478afab0);
        if (*(uint32_u *)&g_1478afab0 != -1) {
            v2 = __clobbered_rax;
        } else {
            v3 = *(v256_u *)&g_1462f70c0;
            *(uint64_u *)g_1478afa80 = 0x200000002;
            *(v256_u *)&g_1478afa90 = v3;
            atexit(sub_1428216c0);
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_1478afab0,   &v2);
        }
    } else {
        v2 = (uint32_t)v1;
    }
    v4 = *(uint32_u *)&g_1478afa84;
    if (v4 == 0) {
        v2 = 0;
    } else {
        v5 = *(uint128_t *)a1;
        v6 = (uint64_t)v4 << 4;
        v7 = 16;
        for (;;) {
            v8 = v_fsub32x4(*(uint128_t *)(g_1478afa80 + v7), v5);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = 1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v11;
            if (__builtin_expect(!!(v11), 0)) {
                return v2;
            }
            if (v6 != v7) {
                v7 = v7 + 16;
            } else {
                break;
            }
        }
    }
    return v2;
}

void sub_1428216c0(void)
{
    *(uint64_u *)&g_1478afa80 = 2;
    return;
}

int32_t sub_1428216d0(uint32_t a1)
{
    if ((uint8_t)sub_145226d60(a1) == 0) {
        return sub_141fae230(a1);
    }
    return 0;
}

void sub_142821700(struct class_1462f70a0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1, v4;
    uint8_t v2, v20, v22;
    uint64_t v3;
    struct s_142821700_33 *v5;
    float v6, v7, v15, v19, v21, v23, v43, v44, v46;
    uint128_t v8, v9, v10, v11, v12, v16, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v45, v47;
    struct s_142821700_34 *v13;
    struct s_142821700_35 *v14;
    int32_t v17;
    struct s_14027f120_0 *v18;
    struct s_140264ac0_0 *v48;
    uint8_t local_9e;
    uint8_t local_9d;
    uint32_t local_9c;

    v1 = a7;
    v2 = a6;
    v3 = a1->f0xb0_64 + 156;
    v4 = *(uint32_u *)v3;
    local_9e = a5;
    v5 = (struct s_142821700_33 *)sub_144e6ea40(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = (float)(int64_t)(uint64_t)(v1 - *(uint32_u *)&g_14abbef40);
    v7 = v6 * 0.001f;
    if (a1->f0x11c_32 < v1) {
        a1->f0x11c_32 = v1;
    }
    if (__builtin_expect(!!(!(0.9f > v7)), 0)) {
        v8 = 0;
    } else {
        v9 = *(uint64_u *)a3;
        v10 = v_fmul32x4(v_shuffle32x4(v9, v9, 1, 0, 6, 7), (uint128_t)*(uint64_u *)a2);
        v11 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v8 = insert128(0xbf666666, (uint32_t)-(int32_t)(-0.9f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))), 0, 32) & v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3))), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (a4 != 0) {
            v13 = (struct s_142821700_34 *)sub_144d9f7c0(*(uint32_u *)v3);
            if (v13 == NULL) goto L_b11;
            v14 = (struct s_142821700_35 *)v13->f0x1db8_64;
            if (v14 == NULL || v14->f0x18_32 != 0x784d94ad) goto L_b11;
            if (v14->f0x1fe_8 != 0) {
                v8 = 0xbf800000;
                goto L_b11;
            }
            v8 = 0x3f800000;
            goto L_b11;
        }
    }
    if ((!(v7 > 0.0f) & (a4 ^ 1)) != 0) {
        return;
    }
L_b11:
    if (v2 != 0) {
        v15 = 0.8f;
    } else {
        v15 = 0.0f;
    }
    if (a4 != 0) {
        if (f32_lessgreater(as_f32((uint32_t)v8), 0.0f) || f32_unordered(as_f32((uint32_t)v8), 0.0f)) {
            if (sub_144d9f7c0(*(uint32_u *)v3) != 0) {
                ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v16);
                if (a1->f0x13c_f32 >= as_f32((uint32_t)v16) * 0.7f) {
                    v17 = f32_to_i32_trunc((v15 + v7) * 1000.0f);
                    v18 = (struct s_14027f120_0 *)sub_144e6e9f0(v5);
                    local_9c = 0;
                    if ((uint8_t)sub_14027f120(v18, 0x216dc3c, &local_9c) != 0) {
                        v19 = as_f32(local_9c);
                        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v19), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), v8));
                    }
                    if ((int32_t)sub_1403dc190(v5->f0x4124_32, v5->f0x4128_64, 0x216dc3c) < v17) {
                        v20 = local_9e;
                        if (((v2 ^ 1) | v20) == 0) {
                            v21 = as_f32(local_9c);
                            v22 = f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21) == 1.0f;
                        } else {
                            v22 = 0;
                        }
                        if (v20 != 0) {
                            v23 = 1.0f;
                        } else {
                            v23 = 0.5f;
                        }
                        if (v22 != 0) {
                            v23 = 1.0f;
                        }
                        sub_140917780(v5, 0x216dc3c, insert128(v8, as_u32(as_f32((uint32_t)v8) * v23), 0, 32), (uint32_t)v17);
                    }
                }
            }
        }
    }
    v24 = *(uint128_t *)a2;
    v25 = v_fmul32x4(v24, v24);
    v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = rsqrtps(v27);
    v29 = v_fmul32x4(v24, 0x3f800000);
    v30 = (uint64_t)v24;
    v31 = v_fmul32x4(v_shuffle64x2(v30, v30, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v32 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v29, v29, 1, 2, 4, 7)));
    v33 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v34 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v35 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34);
    v36 = rsqrtps(v35);
    v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
    v38 = v_fmul32x4(v33, v33);
    v39 = v_fmuladd32x4(v_fmul32x4(v38, v38), v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v40 = v_select32x4(v33, v_fmuladd32x4(v_fneg32x4(v39), v37, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v39, v37));
    v41 = v_select32x4(v_shuffle64x2(v32, v32, 1, 3), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
    ((void (*)(FD_ANYARGS))sub_140be3690)(  &v42);
    v43 = as_f32((uint32_t)v41) + as_f32((uint32_t)v42);
    v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v45 = fmodf(v44 + v43, 6.2831855f);
    v46 = as_f32((uint32_t)v45) - v44;
    v47 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v46), 0, 32));
    if (0.1f > f32_max_x86(as_f32((uint32_t)(v47 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v47))) {
        if (0.2f > v7) {
            sub_140c5aec0(v5, 0x578aa875, 1, (uint32_t)f32_to_i64_trunc(v6 + 500.0f) >> 1); return;
        }
        v48 = (struct s_140264ac0_0 *)sub_144e6e9f0(v5);
        local_9d = 1;
        sub_140264ac0(v48, 0x578aa875, &local_9d, 2);
    }
    return;
}
