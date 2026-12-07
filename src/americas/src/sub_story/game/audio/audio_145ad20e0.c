#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ad20e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fc120.h"
#include "americas/src/sub_story/game/scene/scene_1400fc1b0.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/audio/audio_1414373a0.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/network/network_141a743b0.h"
#include "americas/src/sub_story/game/network/network_141a744e0.h"
#include "americas/src/sub_story/game/network/network_141a74500.h"
#include "americas/src/sub_story/game/audio/audio_141ad8370.h"
#include "americas/src/sub_story/game/audio/audio_141d2e030.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145ad20e0(void)
{
    sub_145ad20f0(); return;
}

void sub_145ad20f0(void)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_29;

    sub_145ad21c0(&g_149ab8170, 4);
    local_29 = 0;
    v1 = 0;
    v2 = 1;
    do {
        *(uint64_u *)(g_149ab8130 + v1) = sub_141662430(0);
        *(uint64_u *)(g_149ab8150 + v1) = sub_1419ecd00();
        sub_141d2e030(&local_29);
        local_29 = v2;
        v1 = v1 + 8;
        v2 = v2 + 1;
    } while (v1 != 32);
    sub_145ad2170(); return;
}

void sub_145ad2170(void)
{
    uint16_t v1;
    struct s_141a74500_0 *v2;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_149ab8100;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_149ab80f8;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 5;
        for (;;) {
            sub_141a744e0(v2);
            v2 = (void *)v2 + 40;
            v4 = v3 - 40;
            if (v3 == 40) break;
            v3 = v4;
        }
    }
    *(uint16_u *)&g_149ab8100 = 0;
    return;
}

void sub_145ad21c0(struct s_145ad21c0_0 *a1, uint32_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v4, v5, v6;
    uint64_t v3, v7, v9, v10, v13;
    v256_t v8, v11, v12, v16, v17, v18, v20, v21;
    uint128_t v14, v15, v19;

    v1 = a2 - 1;
    v2 = a1->f0x0_32;
    v3 = a1->f0x10_64;
    v4 = (v1 >> 1) | v1;
    v5 = (v4 >> 2) | v4;
    v6 = v5 + 1;
    if (v2 <= v5) {
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        v7 = a1->f0x18_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        v3 = sub_144f97130((uint64_t)v6 << 2);
        a1->f0x10_64 = v3;
        a1->f0x18_64 = sub_144f97130(v6);
        a1->f0x0_32 = v6;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v8 = concat256_128(ymm5h, xmm5);
    v9 = v2 > v6 ? v2 : v6;
    v10 = (v9 + 7) & 0xfffffffffffffff8;
    v11 = zext256_64(v9 - 1);
    v12 = xor256(v_shuffle64x4(v11, v11, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v13 = 0;
    v14 = u128(0x300000002, 0x100000000);
    v15 = u128(0x700000006, 0x500000004);
    do {
        v16 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
        v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
        v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v_eq32x8(v8, v8));
        v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
        v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v13,   v3,   v14,   trunc128_256(v20),   v15,   extract128_256(v20, 128));
        v13 = v13 + 8;
        v21 = v_add32x8(concat256_128(v15, v14), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v14 = trunc128_256(v21);
        v15 = extract128_256(v21, 128);
    } while (v10 != v13);
    a1->f0x4_32 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x8_32, 0));
    return;
}
