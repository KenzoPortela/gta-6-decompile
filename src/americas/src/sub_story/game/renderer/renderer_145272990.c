#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145272990.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ff0.h"

void sub_145272990(struct s_145272990_0 *a1, uint32_t a2, void *a3)
{
    v256_t v1;
    uint32_t v2, v10;
    uint8_t v3, v6, v8;
    uint64_t v4;
    uint128_t v5, v7, v9;
    uint8_t local_a8[96];
    uint8_t local_48[16];
    uint8_t local_38[56];

    *(uint32_u *)local_a8 = 0x18000000;
    *(uint64_u *)&local_a8[12] = 0;
    *(uint32_u *)&local_a8[4] = a2;
    v1 = *(v256_u *)(a3 + 32);
    *(v256_u *)&local_a8[64] = v1;
    *(uint8_t *)&local_a8[8] = 0;
    *(v256_u *)&local_a8[32] = *(v256_u *)a3;
    if (__builtin_expect(!!((v_fcmp_une32x4(0, *(uint128_u *)&local_a8[32]) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint8_t *)&local_a8[8] = 1;
        v2 = 0;
        v3 = 1;
        v4 = (uint64_t)local_38;
    } else {
        v2 = 16;
        v3 = 0;
        v4 = (uint64_t)local_48;
    }
    v5 = *(uint128_t *)&local_a8[48];
    if (__builtin_expect(!!((v_fcmp_une32x4(v5, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v6 = v3 | 2;
        *(uint128_t *)v4 = v5;
        *(uint8_t *)&local_a8[8] = v6;
        v3 = v6;
        v4 = v4 + 16;
    } else {
        v2 = v2 + 16;
    }
    v7 = *(uint128_t *)&local_a8[64];
    if (__builtin_expect(!!((v_fcmp_une32x4(v7, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v8 = v3 | 4;
        *(uint128_t *)v4 = v7;
        *(uint8_t *)&local_a8[8] = v8;
        v3 = v8;
        v4 = v4 + 16;
    } else {
        v2 = v2 + 16;
    }
    v9 = *(uint128_t *)&local_a8[80];
    if (__builtin_expect(!!((v_fcmp_une32x4(v9, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint128_t *)v4 = v9;
        *(uint8_t *)&local_a8[8] = v3 | 8;
    } else {
        v2 = v2 + 16;
    }
    v10 = *(uint32_u *)local_a8;
    *(uint32_u *)local_a8 = (v10 & 0x3fffff) | ((v10 - (v2 << 22)) & 0xffc00000);
    ((void (*)(FD_ANYARGS))sub_145272ae0)(a1->f0x7d4_32, local_a8, __noarg, __noarg);
    return;
}

void sub_145272ae0(uint32_t a1, void *a2)
{
    *(uint32_u *)a2 = ((a1 << 11) & 0x3ff800) + (uint64_t)(*(uint32_u *)a2 & 0xffc007f8) + 1;
    sub_144dcae20(a2); return;
}
