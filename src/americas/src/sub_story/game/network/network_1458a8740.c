#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a8740.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbc9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d33f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d5190.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d5260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d85f0.h"

uint64_t sub_1458a8740(uint64_t a1, struct s_1458a8740_1 *a2, struct s_1458a8740_2 *a3, uint32_t a4)
{
    void *v1;

    v1 = (void *)a2->f0x40_64;
    return sub_1458a8770((uint64_t)a4 * 56 + a3->f0x30_64, a2->f0x50_32, a2->f0x48_64, v1);
}

uint64_t sub_1458a8770(struct s_1458a8770_0 *a1, uint128_t a2, void *a3, void *a4)
{
    uint8_t v1;
    int32_t v2, v6, v7, v8, v10, v13;
    uint64_t v3;
    int32_t v4, v5;
    void *v9;
    struct s_1425d3fd0_0 *v11;
    struct s_1425d5190_0 *v12;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0xd_8;
    v2 = a1->f0x0_32;
    v3 = sub_1457d8610(v2, v1);
    if (0.0f >= as_f32((uint32_t)a2)) {
        return v3;
    }
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = a1->f0x8_32;
    v5 = v4 < 9 ? v4 : 9;
    v6 = ~(v5 >> 31) & v5;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v7 = a1->f0x18_32;
        v9 = *(ptr_u *)&g_149aae570;
        v8 = a1->f0x14_32;
        local_58 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v7 > 5 ? (uint64_t)a1 + 16 : (uint64_t)a4 + ((int64_t)(int32_t)v7 << 2)))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        sub_1425d40f0(v9, v6, &local_58, v8, (uint32_t)a2);
    } else {
        v10 = a1->f0x4_32;
        v11 = *(ptr_u *)&g_149aae570;
        if (__builtin_expect(!!(((v10 == v2) | (v10 == 0)) == 0), 0)) {
            sub_1425d40e0(v11, v6, v2, v10, (uint32_t)a2);
        } else {
            sub_141bbc9f0(v11, v6, v2, a2);
        }
    }
    v12 = *(ptr_u *)&g_149aae570;
    local_68 = *(uint128_u *)((void *)a1 + 28);
    sub_1458a8920(v12, v6, &local_68);
    if (a1->f0xc_8 == 1) {
        sub_1458a8950(v12, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a2)), 0, 32));
    }
    v13 = a1->f0x34_32;
    if (v13 < 4) {
        sub_1425d5190(v12, *(uint32_u *)(a3 + ((uint64_t)v13 << 2)), a1->f0x2c_32, a1->f0x30_32, (uint32_t)a2);
        v3 = a1->f0x34_32;
    } else {
        v3 = v13;
    }
    if (((uint32_t)v3 & 0xfffffffc) == 4) {
        v3 = sub_1425d5260(v12, *(uint32_u *)(a3 + ((uint64_t)(uint32_t)v3 << 2)), a1->f0x2c_32, a1->f0x30_32, (uint32_t)a2);
    }
    return v3;
}

void sub_1458a8920(struct s_1458a8920_0 *a1, uint32_t a2, void *a3)
{
    if (__builtin_expect(!!(a1->f0x9780_8 == 0), 1)) {
        *(uint128_t *)((void *)a1 + (uint64_t)a2 * 2208 + 5040) = *(uint128_t *)a3;
    }
    return;
}

void sub_1458a8950(struct s_1458a8950_0 *a1, uint128_t a2)
{
    if (a1->f0x44_f32 > as_f32((uint32_t)a2)) {
        a1->f0x44_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    }
    return;
}
