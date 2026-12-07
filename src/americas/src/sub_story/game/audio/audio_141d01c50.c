#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d01c50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/control/control_1417f49b0.h"

void sub_141d01c50(struct s_141d01c50_0 *a1)
{
    int32_t v1;
    struct s_141d01c50_32 *v2;
    uint64_t v3, v4;
    int32_t v5, v7;
    bool v6;
    uint8_t local_100[96];
    uint8_t local_a0[96];

    if (__builtin_expect(!!(a1->f0xd0_16 == 0), 1)) {
        return;
    }
    v1 = 0;
    v2 = (void *)a1 + 192;
    for (;;) {
        v3 = (uint64_t)v1 * 196;
        v4 = v2->f0x8_64 + v3;
        if (*(uint32_u *)v4 != 0) {
            memcpy(local_100, a1, 192);
            sub_141d01d20(local_100, v4 + 4);
            sub_141d01d20(local_a0, v4 + 100);
            memcpy(v2->f0x8_64 + v3 + 4, local_100, 192);
        }
        v5 = v1 + 1;
        v6 = v5 >= v2->f0x10_16;
        v2 = v6 ? NULL : v2;
        v7 = v6 ? 0 : v5;
        if (v7 != 0) {
            v1 = v7;
            continue;
        }
        if (v2 == NULL) break;
        v1 = v7;
    }
    return;
}

void sub_141d01d20(struct s_141d01d20_0 *a1, struct s_141d01d20_1 *a2)
{
    float v1, v6;
    v256_t v2;
    uint128_t v3, v5;
    void *v4;

    v1 = a2->f0x20_f32;
    a1->f0x20_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 != 1.0f), (uint128_t)as_u32(v1), (uint128_t)a1->f0x20_32);
    v2 = *(v256_u *)a2;
    *(v256_u *)a1 = v_select32x8(v_fcmp_une32x8(v2, *(v256_u *)&g_14615ab60), v2, *(v256_u *)a1);
    v3 = a2->f0x24_64;
    a1->f0x24_64 = v_select32x4(v_fcmp_une32x4(v3, 0x3f80000041200000), v3, (uint128_t)a1->f0x24_64);
    v4 = (void *)a1 + 44;
    v5 = v_shuffle32x4(*(uint128_u *)((void *)a2 + 40), *(uint128_u *)((void *)a2 + 52), 0, 2, 4, 5);
    *(uint128_u *)v4 = v_select32x4(v_fcmp_une32x4(v5, u128(0x3f800000, 0x3f8000003f800000)), v5, *(uint128_u *)v4);
    a1->f0x3c_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)a2->f0x3c_32, 0xbf800000) & (uint32_t)v_fcmp_une32x4((uint128_t)a2->f0x40_32, 0xbf800000)) & 1) != 0 ? (uint64_t)&a2->f0x3c_32 : (uint64_t)&a1->f0x3c_64);
    a1->f0x44_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)a2->f0x44_32, 0xbf800000) & (uint32_t)v_fcmp_une32x4((uint128_t)a2->f0x48_32, 0xbf800000)) & 1) != 0 ? (uint64_t)&a2->f0x44_32 : (uint64_t)&a1->f0x44_64);
    a1->f0x4c_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)a2->f0x4c_32, 0xbf800000) & (uint32_t)v_fcmp_une32x4((uint128_t)a2->f0x50_32, 0xbf800000)) & 1) != 0 ? (uint64_t)&a2->f0x4c_32 : (uint64_t)&a1->f0x4c_64);
    a1->f0x54_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)a2->f0x54_32, 0xbf800000) & (uint32_t)v_fcmp_une32x4((uint128_t)a2->f0x58_32, 0xbf800000)) & 1) != 0 ? (uint64_t)&a2->f0x54_32 : (uint64_t)&a1->f0x54_64);
    v6 = a2->f0x5c_f32;
    a1->f0x5c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 != 0.0f), (uint128_t)as_u32(v6), (uint128_t)a1->f0x5c_32);
    return;
}
