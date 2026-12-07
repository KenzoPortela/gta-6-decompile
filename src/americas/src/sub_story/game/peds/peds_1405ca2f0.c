#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb220.h"
#include "americas/src/sub_story/game/stats/stats_140d9a400.h"
#include "americas/src/sub_story/game/control/control_140df7db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/peds/peds_144f63f40.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_145315440.h"
#include "americas/src/sub_story/game/peds/peds_1453154d0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_1453159d0.h"
#include "americas/src/sub_story/game/peds/peds_1454a6dc0.h"
#include "americas/src/sub_story/game/peds/peds_145ec0e50.h"

int8_t sub_1405ca2f0(void)
{
    sub_1405ca300();
    return 1;
}

void sub_1405ca300(void)
{
    struct s_1405ca320_0 *v1;

    v1 = (struct s_1405ca320_0 *)sub_145315440();
    sub_1405ca320(v1); return;
}

void sub_1405ca320(struct s_1405ca320_0 *a1)
{
    struct s_1405ca320_32 *v1;
    struct s_1405ca320_33 *v2;
    struct s_1405ca320_34 *v3;
    struct s_1405ca320_35 *v4;
    struct s_1405ca320_36 *v5;
    struct s_1405ca320_37 *v6;
    struct s_1405ca320_38 *v7;
    struct s_1405ca320_39 *v8;

    v1 = (struct s_1405ca320_32 *)a1->f0x88_64;
    if (v1 != NULL && v1->f0x34_8 == 1) {
        sub_1453154d0(v1);
    }
    v2 = (struct s_1405ca320_33 *)a1->f0x90_64;
    if (v2 != NULL && v2->f0x34_8 == 1) {
        sub_1453154d0(v2);
    }
    v3 = (struct s_1405ca320_34 *)a1->f0x98_64;
    if (__builtin_expect(!!(v3 != NULL && v3->f0x34_8 == 1), 0)) {
        sub_1453154d0(v3);
    }
    v4 = (struct s_1405ca320_35 *)a1->f0xa0_64;
    if (__builtin_expect(!!(v4 != NULL && v4->f0x34_8 == 1), 0)) {
        sub_1453154d0(v4);
    }
    v5 = (struct s_1405ca320_36 *)a1->f0xa8_64;
    if (v5 != NULL && v5->f0x34_8 == 1) {
        sub_1453154d0(v5);
    }
    v6 = (struct s_1405ca320_37 *)a1->f0xb0_64;
    if (__builtin_expect(!!(v6 != NULL && v6->f0x34_8 == 1), 0)) {
        sub_1453154d0(v6);
    }
    v7 = (struct s_1405ca320_38 *)a1->f0xb8_64;
    if (v7 != NULL && v7->f0x34_8 == 1) {
        sub_1453154d0(v7);
    }
    v8 = (struct s_1405ca320_39 *)a1->f0x80_64;
    if (v8 == NULL || v8->f0x34_8 != 1) {
        return;
    }
    sub_1405cabf0(v8); return;
}

struct s_1405ca410_0 *sub_1405ca410(struct s_1405ca410_0 *a1)
{
    sub_144f63f40(a1, sub_144febb80(a1));
    *(uint128_t *)((void *)a1 + 1184) = 0;
    *(uint128_u *)((void *)a1 + 1194) = 0;
    a1->f0x4bf_8 = a1->f0x4bf_8 & 0xc0;
    *(v256_u *)((void *)a1 + 1232) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1248) = v256(0, 0, 0, 0);
    a1->f0x4be_8 = 4;
    return a1;
}

void sub_1405ca470(struct s_1405ca470_0 *a1, void *a2, struct s_1405ca470_2 *a3, void *a4)
{
    uint128_t v1, v7, v9, v11, v18, v19, v20, v21;
    float v2, v6, v12, v13, v14, v15, v16, v17;
    struct s_1405ca470_32 *v3;
    void *v4;
    uint8_t v5;
    struct s_1405ca470_33 *v8;
    struct s_1405ca470_34 *v10;

    v1 = *(uint128_t *)a4;
    v2 = a3->f0x0_f32;
    v3 = (struct s_1405ca470_32 *)sub_144f96b80();
    v4 = (void *)a1->f0x8_64;
    v5 = *(uint8_t *)(v4 + 48);
    if (__builtin_expect(!!(((v3 == NULL) | (v5 ^ 1)) == 0), 0)) {
        v6 = v3->f0x58_f32;
        if (!(v6 > -1.0f)) {
            v7 = 0xbfc90fdb;
        } else if (!(1.0f > v6)) {
            v7 = 0x3fc90fdb;
        } else {
            v7 = asinf(v6);
        }
    } else {
        v7 = a3->f0x4_32;
    }
    v8 = (struct s_1405ca470_33 *)sub_1453159d0();
    if (__builtin_expect(!!(*(uint8_t *)(v4 + 51) != 1), 1)) {
        v9 = (uint128_t)as_u32(v2);
    } else if (v8->f0x44_32 == 1) {
        v10 = (struct s_1405ca470_34 *)sub_145ec0e50(v8->f0x40_32);
        if (v10 == NULL) {
            v9 = (uint128_t)as_u32(v2);
        } else {
            v11 = atan2f(v10->f0x44_32, v10->f0x54_32);
            v12 = as_f32((uint32_t)v11) + 3.1415927f;
            v13 = v2 + as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v11) + 6.2831855f), insert128(v11, as_u32(v12), 0, 32), insert128(v11, as_u32(as_f32((uint32_t)v11) + 9.424778f), 0, 32)), insert128(v11, as_u32(as_f32((uint32_t)v11) + -3.1415927f), 0, 32)));
            v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + 3.1415927f), (uint128_t)as_u32(v13), (uint128_t)as_u32(v13 + 6.2831855f)), (uint128_t)as_u32(v13 + -6.2831855f));
        }
    } else {
        v9 = (uint128_t)as_u32(v2);
    }
    if (__builtin_expect(!!(*(uint8_t *)(v4 + 52) == 1), 0)) {
        v14 = *(float_u *)&g_14a02cf58;
        v15 = v2 + as_f32(~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14) + -1.0f) & (uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)&g_14a02cf50 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&g_14a02cf54)));
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15 + 3.1415927f), (uint128_t)as_u32(v15), (uint128_t)as_u32(v15 + 6.2831855f)), (uint128_t)as_u32(v15 + -6.2831855f));
    }
    v16 = a3->f0x8_f32;
    if (v5 != 0) {
        v17 = a1->f0x6c_f32;
        if (__builtin_expect(!!(v17 > 1e-6f), 0)) {
            v16 = v16 * v17 * a1->f0x64_f32;
        }
    }
    v18 = sinf(v9);
    v19 = cosf(v7);
    v20 = insert128(v18, as_u32(as_f32((uint32_t)v18) * as_f32((uint32_t)v19 ^ 0x80000000)), 0, 32);
    v21 = insert128(v19, as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)as_u128(cosf(v9)))), 0, 32);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v20, v21, 0, 4, 2, 3), as_u128(sinf(v7)), 0, 1, 4, 3), v20, 0, 1, 2, 4), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v1);
    return;
}

void sub_1405ca730(struct s_1405ca730_0 *a1, struct s_1405ca730_1 *a2, struct s_1405ca730_2 *a3, void *a4)
{
    void *v1, *v26;
    struct s_1405ca730_32 *v2;
    bool v3;
    uint32_t v4, v6, v8;
    struct s_1405caa50_0 *v5;
    struct s_144ec0a70_0 *v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_1405ca730_33 *v20;
    uint64_t v21, v24;
    float v22, v23, v25;
    struct s_1405ca730_34 *v27;
    uint8_t local_118[64];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = (void *)a3 + 112;
    local_a8 = *(uint128_t *)v1;
    sub_144dc3790(&local_a8, a2);
    v2 = (struct s_1405ca730_32 *)a1->f0x8_64;
    v3 = a4 != NULL;
    if (__builtin_expect(!!(v3 && v2->f0x30_8 == 1), 0)) {
        local_b8 = *(uint128_t *)(a4 + 112);
        sub_144dc3790(&local_b8, local_118);
        *(uint128_t *)a2 = *(uint128_t *)local_118;
    }
    if (__builtin_expect(!!(v2->f0x31_8 == 1), 0)) {
        v4 = a3->f0x9c_32;
        v5 = (struct s_1405caa50_0 *)sub_1450f21c0(v4);
        if (v5 == NULL) {
            v6 = v4;
        } else {
            sub_1405caa50(v5, a2);
            v6 = a3->f0x9c_32;
        }
        *(uint64_u *)local_118 = 0x3f800000;
        *(uint64_u *)&local_118[8] = 0;
        *(uint64_u *)&local_118[24] = 0;
        *(uint64_u *)&local_118[16] = 0x3f80000000000000;
        *(uint64_u *)&local_118[32] = 0;
        *(uint64_u *)&local_118[40] = 0x3f800000;
        *(uint128_t *)&local_118[48] = 0;
        sub_140df9190(v6, local_118);
        v7 = (struct s_144ec0a70_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a3);
        if (v7 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3)   != 0) {
                sub_14006e840(VCALL(a3, 21)(a3), local_98, 0x8133de19);
                if (*(uint8_t *)local_98 != 0) {
                    v8 = *(uint32_u *)&local_98[4];
                    if (v8 != -1) {
                        sub_144ec0a70(v7, v8, local_98);
                        v9 = *(uint128_t *)local_118;
                        v10 = *(uint128_t *)&local_118[48];
                        v11 = *(uint128_t *)&local_118[16];
                        v12 = *(uint32_u *)&local_98[36];
                        v13 = *(uint128_t *)&local_118[32];
                        v14 = *(uint32_u *)&local_98[40];
                        v15 = *(uint32_u *)&local_98[56];
                        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v17 = *(uint32_u *)&local_98[32];
                        v19 = *(uint32_u *)&local_98[52];
                        v18 = *(uint32_u *)&local_98[48];
                        *(uint128_t *)&local_98[32] = v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v9)));
                        *(uint128_t *)&local_98[48] = v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v10))));
                        *(uint128_t *)a2 = *(uint128_t *)&local_98[48];
                    }
                }
            }
        }
        v2 = (struct s_1405ca730_32 *)a1->f0x8_64;
    }
    v20 = (struct s_1405ca730_33 *)sub_1453159d0();
    if (__builtin_expect(!!(v2->f0x33_8 == 1 && v20->f0x44_32 == 1), 0)) {
        v21 = sub_145ec0e50(v20->f0x40_32);
        if (v21 != 0) {
            local_c8 = *(uint128_t *)(v21 + 112);
            sub_144dc3790(&local_c8, local_118);
            v22 = a2->f0x8_f32;
            *(uint128_t *)a2 = *(uint128_t *)local_118;
            local_d8 = *(uint128_t *)v1;
            sub_144dc3790(&local_d8, local_118);
            a2->f0x8_f32 = f32_fma(*(float_u *)&local_118[8] - v22, v2->f0x38_f32, v22);
        }
    }
    v23 = v2->f0x28_f32;
    v24 = sub_144f4a070(0);
    if (__builtin_expect(!!(v3 || v24 == 0), 0)) {
        v25 = v23;
    } else if (v2->f0x32_8 != 0) {
        v26 = (void *)(v24 + 408);
        if (__builtin_expect(!!((uint8_t)sub_140d9a400(v26) == 0), 1)) {
            v25 = v23;
        } else {
            v27 = (struct s_1405ca730_34 *)sub_1454a6dc0(v26);
            v25 = f32_min_x86(v27->f0x18_f32 - a2->f0x8_f32, v23);
        }
    } else {
        v25 = v23;
    }
    a2->f0x8_f32 = v25 + a2->f0x8_f32;
    return;
}

void sub_1405caa50(struct s_1405caa50_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v10, v11, v13, v18, v19;
    void *v2;
    uint64_t v6, v8, v12;
    float v7;
    uint32_t v9;
    struct s_1405caa50_33 *v14;
    struct s_1405caa50_35 *v15;
    uint16_t v16, v17;
    uint8_t local_60[6];

    *(uint128_t *)a2 = 0;
    if (*(uint16_u *)&g_149e38f60 == 0) {
        v1 = 0;
        v2 = (void *)a1->f0x28_64;
        v3 = *(uint128_t *)(v2 + 128);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = (uint32_t)v1;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)(v2 + 112), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)(v2 + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v2 + 80), v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3))));
        return;
    }
    v6 = 0;
    v7 = 0.0f;
    do {
        v8 = v6 << 3;
        sub_14016a100(local_60, a1->f0x8_64 & 0xfffffffffffffff0, *(uint32_u *)(*(uint64_u *)&g_149e38f58 + v8));
        v9 = *(uint32_u *)local_60;
        v10 = *(uint32_u *)(*(uint64_u *)&g_149e38f58 + v8 + 4);
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(v12 + 8) != (uint16_t)(v9 >> 16)) {
            v13 = 0;
            goto continue_b10;
        }
        v14 = *(ptr_u *)v12;
        if (v14 == NULL) {
            v13 = 0;
            goto continue_b10;
        }
        v15 = *(ptr_u *)(v14->f0x8_64 + 32);
        if (v15 == NULL) {
            v13 = 0;
            goto continue_b10;
        }
        if (v15->f0x10_8 != 6) {
            v13 = 0;
            goto continue_b10;
        }
        v16 = *(uint16_u *)&local_60[4];
        if (v16 == 0xfffe) {
            v13 = 0;
            goto continue_b10;
        }
        v17 = (uint16_t)sub_1403dc2f0(v14, v16);
        if (v17 == 0xffff || v17 >= v15->f0x9a_16) {
            v13 = 0;
        } else {
            v13 = *(uint128_t *)(v15->f0x78_64 + ((uint32_t)v17 << 6) + 48);
        }
    continue_b10:
        v1 = v_fmuladd32x4(v11, v13, *(uint128_u *)a2);
        v7 = as_f32((uint32_t)v11) + v7;
        v6 = v6 + 1;
        *(uint128_t *)a2 = v1;
    } while (v6 < *(uint16_u *)&g_149e38f60);
    if (v7 != 0.0f) {
        v18 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
        v19 = rcpps(v18);
        v1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v1);
        *(uint128_t *)a2 = v1;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = *(uint128_t *)(v2 + 128);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = (uint32_t)v1;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)(v2 + 112), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)(v2 + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v2 + 80), v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3))));
    return;
}

void sub_1405cabf0(struct s_1405cabf0_0 *a1)
{
    struct s_1405cabf0_32 *v1, *v33, *v35;
    uint64_t v2, v3, v4, v7, v29, v32, v39;
    struct s_1405cabf0_34 *v5;
    uint32_t v6;
    v256_t v8, v9, v10, v11, v12, v13;
    uint8_t v14;
    void *v15, *v23, *v34, *v38;
    uint128_t v16, v19, v20, v21, v24, v25, v26, v27, v28, v30, v36, v37;
    struct s_1405cabf0_36 *v17;
    float v18;
    struct s_1405cabf0_38 *v22;
    uint16_t v31;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1240];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    sub_144e71130(a1->f0x58_32);
    a1->f0x5e_16 = 0;
    a1->f0x60_32 = 0;
    v1 = (struct s_1405cabf0_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x5c_16 << 6);
        if (a1->f0x5c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x40_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x5c_16);
        }
    }
    v5 = *(ptr_u *)(sub_145073c10() + 2320);
    if (v5 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x1f13c983)   == 0) {
        return;
    }
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    sub_1405ca410(local_de8);
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8e8, local_de8, 1280);
    } else {
        v6 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_8e8[32] = v6;
            }
            memcpy(local_8c0, local_dc0, v7);
            *(uint32_u *)&local_8e8[36] = v6;
        }
        v8 = *(v256_u *)&local_dc0[1024];
        v9 = *(v256_u *)&local_dc0[1101];
        v10 = *(v256_u *)&local_dc0[1088];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_dc0[1056];
        v11 = *(v256_u *)&local_dc0[1144];
        *(v256_u *)&local_8c0[1101] = v9;
        *(v256_u *)&local_8c0[1088] = v10;
        *(v256_u *)&local_8c0[1024] = v8;
        v12 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)local_448 = v11;
        v13 = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_448[32] = v12;
        *(v256_u *)&local_448[64] = v13;
    }
    *(ptr_u *)local_8e8 = local_448;
    *(uint64_u *)&local_8c0[1096] = 0x80000;
    *(uint32_u *)&local_2b8[568] = 256;
    v14 = *(uint8_t *)&local_448[31] & 0xdc;
    *(uint64_u *)&local_448[8] = sub_1452b3730(256);
    *(uint8_t *)&local_448[31] = v14 | 0x22;
    v15 = (void *)v5 + 408;
    v16 = *(uint128_t *)(((v5->f0x29c_8 & 2) == 0 ? (uint64_t)v5 + 32 : (uint64_t)v5 + 208) + 16);
    v17 = (struct s_1405cabf0_36 *)sub_1405cb220(v15);
    v18 = v17->f0x8_f32;
    v19 = *(uint128_t *)(sub_1454a6dc0(v15) + 16);
    v20 = *(uint32_u *)(sub_1405cb100(v15) + 24);
    local_e08 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v21 = v_shuffle32x4(v19, local_e08, 0, 1, 6, 3);
    v22 = (struct s_1405cabf0_38 *)a1->f0x8_64;
    if (__builtin_expect(!!(a1->f0x68_8 == 1), 0)) {
        v23 = (void *)v22 + 28;
        v18 = (v17->f0x84_f32 + v17->f0x64_f32) * v17->f0x74_f32 * v22->f0x20_f32 * *(float_u *)(*(uint64_u *)(v17->f0x2a8_64 + 24) + 4);
    } else {
        v23 = (void *)v22 + 24;
    }
    v24 = *(uint32_u *)v23;
    local_e18 = v21;
    v25 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0)), v16, v21), local_e18, 0, 1, 2, 7);
    *(ptr_u *)&local_448[376] = (void *)a1 + 64;
    v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v27 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26), v25));
    v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
    if (a1->f0x60_32 == 3) {
        sub_144e710b0((void *)a1 + 64);
    }
    v29 = a1->f0x40_64;
    v30 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v25), 0, 1, 2, 7);
    if (__builtin_expect(!!(v29 == 0), 0)) {
        sub_144ec6720();
        v31 = a1->f0x5c_16;
        v32 = (uint32_t)v31 << 6;
        v33 = (struct s_1405cabf0_32 *)sub_144f97130(v32);
        if (v31 != 0 && v33 != NULL) {
            v34 = (void *)v33 + v32;
            v35 = v33;
            do {
                *(v256_u *)((void *)v35 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v35 = v256(0, 0, 0, 0);
                v35->f0x20_64 = 0xffffffff00000000;
                v35->f0x28_16 = 0xffff;
                v35 = (void *)v35 + 64;
            } while (v35 != v34);
        }
        a1->f0x40_64 = (uint64_t)v33;
        sub_144ec6670();
        a1->f0x64_8 = 1;
        v29 = a1->f0x40_64;
    }
    sub_144f65500(*(uint64_u *)local_8e8, v29, a1->f0x5c_16, 0);
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = (void *)a1 + 64;
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v38 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_de8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v37, v37, 1, 3), v21);
    local_df8 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v36, v36, 1, 3), v30);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v38, local_de8, &local_df8, 0);
    sub_1400d0610(local_8e8, 1);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v39 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v39 && v39 != 0), 0)) {
        sub_144d9c130(v39);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return;
}
