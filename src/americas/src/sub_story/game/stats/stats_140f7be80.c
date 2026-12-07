#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f7be80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_1409c8710.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/network/network_140bc5950.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/system/system_1452e7790.h"

void sub_140f7be80(struct s_140f7be80_0 *a1, struct s_140f20b70_1 *a2, struct s_140f7be80_2 *a3, struct s_140902f30_1 *a4)
{
    uint64_t v1;
    uint16_t v2;
    uint128_t v3;
    uint32_t v4;
    int32_t v5, v6;
    struct s_140f7be80_32 *v7;
    uint8_t local_40[16];

    sub_140f20b70((void *)a1 + 9904, a2);
    a1->f0x278c_32 = 1;
    a1->f0x7b4_16 = 0;
    a1->f0x7b0_16 = 0;
    a1->f0x7d4_16 = 256;
    *(v256_u *)((void *)a1 + 1520) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1552) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 1976) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1984) = 0xffffffffffffffff;
    a1->f0x7c8_64 = 0xffffffff00000000;
    sub_140a6a930(a1);
    sub_1405a65e0(a1);
    if (__builtin_expect(!!(a1->f0x2a70_8 == 1), 0)) {
        if ((int32_t)a1->f0x2a20_32 > -1 && a1->f0x2a28_8 != 1) {
            sub_1418159e0((void *)a1 + 0x2910);
        } else {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 0x2a30))) & 7) != 0) {
                if ((int32_t)a1->f0x2a4c_32 >= 0 && (int32_t)a1->f0x2a44_32 >= 0 && a1->f0x2a50_8 != 1) {
                    sub_1418159e0((void *)a1 + 0x2910);
                    goto L_b2;
                }
            }
            if (__builtin_expect(!!(a1->f0x2a87_8 == 0), 1)) {
                sub_1418159e0((void *)a1 + 0x2910);
            }
        }
    } else {
        sub_1418159e0((void *)a1 + 0x2910);
    }
L_b2:
    if ((uint8_t)sub_140902f00(a3) != 0) {
        sub_140902f30(a1, a4);
        sub_140904a20(a1, a4, 0);
        if (__builtin_expect(!!((uint8_t)sub_140916420(a1->f0x0_64, a4, local_40) != 0), 0)) {
            v1 = a1->f0x8_64 + 16;
            *(uint32_u *)v1 = *(uint32_u *)v1 | 8;
        }
        a1->f0x28f8_16 = 0;
        v2 = (uint16_t)sub_14090ce00(a1, a3);
        a1->f0x28f8_16 = v2;
        v3 = *(uint32_u *)&g_14a94f9a0;
        *(uint128_t *)((void *)a1 + 0x2800) = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x28e8_32 = v4;
        a1->f0x28ec_32 = 0x186a0;
        a1->f0x2b08_32 = 0;
        sub_1409c8710(a1, a3, 1);
        a1->f0x2768_8 = a1->f0x2af0_32 != 2;
        a1->f0x2b04_32 = v4;
        a1->f0x2767_8 = 0;
        a1->f0x2765_8 = 0;
        ((void (*)(FD_ANYARGS))sub_1411f2ab0)(a1, a3, 1);
        a1->f0x28fa_16 = v2;
        v5 = a3->f0x14_32 - 1;
        a1->f0x2790_32 = 0;
        v6 = (int32_t)(int16_t)a1->f0x28f8_16 + 2;
        *(uint128_t *)((void *)a1 + 0x27a0) = *(uint128_t *)((void *)a3 + ((uint64_t)(uint32_t)(v6 >= v5 ? v5 : v6) << 6) + 32);
        sub_1450bc1b0((void *)a1 + 16, 0);
        sub_140f7c190(a1, a3, a4, 0);
        v7 = (struct s_140f7be80_32 *)a1->f0x8_64;
        v7->f0x446_8 = 0;
        sub_140bc5950((void *)v7 + 560, 0);
        v7->f0x441_16 = 0;
        v7->f0x443_8 = 0;
        v7->f0x2c4_32 = 0;
        v7->f0x330_32 = 0;
        *(uint128_t *)((void *)v7 + 800) = 0;
        v7->f0x334_64 = 0xffffffffffffffff;
        v7->f0x33c_8 = 0;
        *(uint128_t *)((void *)v7 + 832) = 0;
        v7->f0x350_32 = 0;
        v7->f0x354_64 = 0xffffffffffffffff;
        v7->f0x35c_8 = 0;
        v7->f0x3a8_8 = 0;
        v7->f0x314_8 = 0;
        v7->f0x448_64 = 0;
        v7->f0x2b8_32 = 0x42480000;
        v7->f0x3d0_64 = 0x1ffff00000000;
        v7->f0x3e0_32 = 0;
        v7->f0x3e8_8 = 0;
        v7->f0x3f0_32 = 0x1ffff;
        v7->f0x3ec_32 = 0;
        v7->f0x3fc_32 = 0;
        v7->f0x404_8 = 0;
    }
    return;
}

void sub_140f7c190(struct s_140f7c190_0 *a1, struct s_140f7c380_1 *a2, struct s_140f7c190_2 *a3, uint8_t a4)
{
    uint8_t local_40[28];

    if (a1->f0x278c_32 != 1) {
        return;
    }
    if (sub_140f7c270(a1->f0x8_64) == 0) {
        return;
    }
    *(uint64_u *)&local_40[8] = 0;
    *(uint64_u *)local_40 = 0x3f00000000000000;
    if ((void *)local_40 != a3) {
        *(uint64_u *)local_40 = a3->f0x0_64;
        *(uint64_u *)&local_40[8] = a3->f0x8_64;
    }
    *(uint32_u *)&local_40[16] = (int16_t)a1->f0x28f8_16;
    *(uint8_t *)&local_40[21] = a1->f0x276e_8;
    *(uint8_t *)&local_40[22] = 0;
    *(uint8_t *)&local_40[20] = a4;
    if ((*(uint8_t *)(a1->f0x8_64 + 16) & 2) != 0 && (~a1->f0x28e0_64 & 0x8000040000) == 0) {
        *(uint8_t *)&local_40[22] = 1;
        *(uint32_u *)&local_40[24] = a1->f0x420_32;
    }
    sub_140f7c290((void *)a1 + 2400, a2, local_40);
    return;
}

void *sub_140f7c270(struct s_140f7c270_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x13b8_64;
    if (v1 == NULL) {
        return sub_140f7c6c0(a1);
    }
    return v1;
}

void sub_140f7c290(struct s_140f7c290_0 *a1, struct s_140f7c380_1 *a2, struct s_140f7c290_2 *a3)
{
    if (a3->f0x14_8 == 0) {
        sub_140f7c320(a1);
        sub_140f7c380(a1, a2, a3);
        if ((void *)&a1->f0xd50_64 != a3) {
            a1->f0xd50_64 = a3->f0x0_64;
            a1->f0xd58_64 = a3->f0x8_64;
        }
        *(uint128_t *)((void *)a1 + 3440) = 0;
        a1->f0xd80_64 = 0xffffffffffffffff;
        a1->f0xd90_32 = 0x41a00000;
        a1->f0xc60_32 = (uint32_t)sub_14090eed0(a1->f0xb2b_8, 0);
    }
    return;
}

void sub_140f7c320(struct s_140f7c320_0 *a1)
{
    struct s_144e2cca0_0 *v1;
    struct s_14090f910_0 *v2;

    v1 = (struct s_144e2cca0_0 *)a1->f0xda0_64;
    if (v1 != NULL) {
        sub_140f7c370(v1);
    }
    a1->f0xda8_64 = 32;
    a1->f0xf30_64 = 32;
    v2 = (struct s_14090f910_0 *)a1->f0x1940_64;
    if (v2 != NULL) {
        sub_14090f910(v2);
    }
    a1->f0x0_64 = 32;
    return;
}

void sub_140f7c370(struct s_144e2cca0_0 *a1)
{
    sub_144e2cca0(a1); return;
}

void sub_140f7c380(struct s_140f7c380_0 *a1, struct s_140f7c380_1 *a2, struct s_140f7c380_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v4, v8, v13, v16, v19, v20, v21, v22;
    uint8_t v3;
    uint64_t v5, v6, v7, v9, v10, v11, v12, v14;
    float v15, v17, v18, v23;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3->f0x10_32;
    v2 = sub_140f7c5d0(a2, v1);
    if (__builtin_expect(!!(a3->f0x15_8 == 1), 0)) {
        a1->f0x1a20_32 = v2;
        if (a3->f0x16_8 == 1) {
            v3 = *(uint8_t *)&g_146b43660;
            if (__builtin_expect(!!(v3 != 1), 0)) {
                if (!(as_f32((uint32_t)v2) > 0.5f)) {
                    v4 = 0;
                } else {
                    v5 = *(uint64_u *)&g_146df5b88;
                    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7;
                    v7 = v5 >> 32;
                    v8 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 3.051851e-5f), 0, 32);
                    v9 = v6 + v7;
                    *(uint64_u *)&g_146df5b88 = v9;
                    v4 = insert128(v8, as_u32(as_f32((uint32_t)v8) * (float)(int32_t)((uint32_t)v9 & 0x7fff)), 0, 32);
                }
            } else if (0.5f > as_f32((uint32_t)v2)) {
                v10 = *(uint64_u *)&g_146df5b88;
                v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7;
                v12 = v10 >> 32;
                v13 = insert128(0x38000100, as_u32(f32_fma(-as_f32((uint32_t)v2), 3.051851e-5f, 3.051851e-5f)), 0, 32);
                v14 = v11 + v12;
                *(uint64_u *)&g_146df5b88 = v14;
                v4 = insert128(v13, as_u32(as_f32((uint32_t)v13) * (float)(int32_t)((uint32_t)v14 & 0x7fff)), 0, 32);
            } else {
                v4 = 0;
            }
            v15 = a3->f0x18_f32;
            if (v3 != 0) {
                v16 = (uint128_t)as_u32(v15 * as_f32((uint32_t)v4));
            } else {
                v16 = insert128(v4, as_u32(f32_fma(-v15, as_f32((uint32_t)v4), -0.0f)), 0, 32);
            }
            v17 = *(float_u *)&g_14a94fd00;
            v18 = as_f32((uint32_t)v16) + as_f32((uint32_t)v2);
            v2 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v18 < v17), 0, 32), (uint128_t)as_u32(v17), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a94fd04, v18)));
            a1->f0x1a20_32 = v2;
        }
    } else {
        v19 = sub_140f7c5d0(a2, a2->f0x14_32 - 1);
        v2 = insert128(v19, as_u32((as_f32((uint32_t)v19) + as_f32((uint32_t)v2)) * 0.5f), 0, 32);
        a1->f0x1a20_32 = v2;
    }
    sub_140f7c550(a2, &local_58, v1, v2, 0);
    sub_140f7c550(a2, &local_68, v1, 0.5f, 0);
    v20 = v_fsub32x4(local_58, local_68);
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = as_f32(rsqrtss((uint32_t)v22));
    a1->f0x1a28_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)), 0, 32) & insert128(v22, as_u32(f32_fma(f32_fma(v23 * v23 * as_f32((uint32_t)v22), -0.5f, 0.5f), v23, v23) * as_f32((uint32_t)v22)), 0, 32);
    return;
}

void sub_140f7c550(void *a1, void *a2, uint32_t a3, float a4, uint32_t a5)
{
    float v1, v5, v6;
    uint64_t v2, v4;
    uint128_t v3, v7;

    v1 = as_f32(a5);
    v2 = (uint64_t)a3 << 6;
    v3 = *(uint128_t *)(a1 + v2 + 32);
    if (!(0.0f > a4)) {
        v4 = (uint64_t)a1 + 32 + v2;
        v5 = (float)(int32_t)(uint32_t)*(uint8_t *)(v4 + 46) * 0.0625f;
        v6 = f32_fma(0.0625f, (float)(int32_t)(uint32_t)*(uint8_t *)(v4 + 47), v5);
        v7 = (uint128_t)as_u32(f32_max_x86(v1, f32_min_x86(v6 - v1, v6 * a4)) - v5);
        v3 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v4 + 50) << 4)), v3);
    }
    *(uint128_t *)a2 = v3;
    return;
}

float sub_140f7c5d0(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    float v3, v8, v9, v11, v12;
    uint32_t v4;
    uint128_t v5, v6, v7, v10;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (uint64_t)a2 << 6;
    v2 = a1 + v1;
    v3 = ((float)(int32_t)(uint32_t)*(uint8_t *)(v2 + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(v2 + 78)) * 0.0625f;
    if (__builtin_expect(!!(!(v3 > 1e-6f)), 0)) {
        v4 = 0x3f000000;
    } else {
        v5 = *(uint128_t *)(a1 + 32 + v1);
        sub_1452e7790(a1, a2, &local_38, local_48, 0);
        v6 = v_fsub32x4(v5, local_38);
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
        v11 = *(float_u *)&g_14a94fd00;
        v12 = as_f32((uint32_t)v10) / v3;
        v4 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v12 < v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a94fd04, v12)));
    }
    return as_f32(v4);
}

uint64_t sub_140f7c6c0(struct s_140f7c6c0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v9, v12;
    struct s_140f7c6c0_32 *v2;
    bool v7;
    uint32_t v8;
    void *v10;
    struct s_140e1a120_0 *v11;

    v1 = a1->f0x13b8_64;
    if (v1 != 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_1492de8f0;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = v10 + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            sub_140e1a120(v11);
            a1->f0x13b8_64 = (uint64_t)v11;
            v12 = sub_140a69640(a1);
            if (v12 != 0) {
                sub_140a2b240(v12 + 2400, a1->f0x13b8_64, (void *)a1 + 5056);
            }
            sub_140f7c370(a1->f0x13b8_64);
            sub_14090f910((void *)a1 + 5056);
            return a1->f0x13b8_64;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
