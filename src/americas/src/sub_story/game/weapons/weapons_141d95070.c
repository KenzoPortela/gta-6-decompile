#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95070.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141d95070(void)
{
    struct s_141d95070_32 *v1;
    v256_t v2, v8, v9, v12;
    uint128_t v3, v4, v5, v7, v10, v11;
    uint64_t v6;

    *(uint32_u *)&g_149a43840 = 1024;
    *(uint32_u *)&g_149a43804 = 0x6000;
    v1 = (struct s_141d95070_32 *)sub_144d9c140(8, 0x6000);
    v2 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
    v3 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(ptr_u *)&g_149a43810 = v1;
    *(ptr_u *)&g_149a43808 = v1;
    v4 = u128(0x1, 0x0);
    v5 = u128(0x3, 0x2);
    v6 = 72;
    do {
        v7 = v_sgt64x2(v4 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000003fe, 0x80000000000003fe));
        v8 = concat256_128(v5, v4);
        v9 = v_sub64x4(v8, v_eq32x8(v2, v2));
        if (((uint8_t)~(uint32_t)v7 & 1) != 0) {
            *(ptr_u *)((void *)v1 + v6 - 72) = (void *)v1 + trunc64_256(v9) * 24;
        }
        if (((uint8_t)((v_shuffle32x4(v7, v7, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(ptr_u *)((void *)v1 + v6 - 48) = (void *)v1 + extract64_256(v9, 64) * 24;
        }
        v10 = (uint64_t)v5;
        if (((uint8_t)((v_sgt64x2(v_shuffle64x2(v10, v10, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000003fe, 0x80000000000003fe)) ^ v3) >> 64) & 1) != 0) {
            *(ptr_u *)((void *)v1 + v6 - 24) = (void *)v1 + extract64_256(v9, 128) * 24;
        }
        v11 = v_sgt64x2(v5 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000003fe, 0x80000000000003fe));
        if (((uint8_t)((v_shuffle32x4(v11, v11, 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(ptr_u *)((void *)v1 + v6) = (void *)v1 + extract64_256(v9, 192) * 24;
        }
        v12 = v_add64x4(v8, v256(0x4, 0x4, 0x4, 0x4));
        v4 = trunc128_256(v12);
        v5 = extract128_256(v12, 128);
        v6 = v6 + 96;
    } while (v6 != 0x6048);
    v1->f0x5fe8_64 = 0;
    sub_141d95200(1024, 0); return;
}

void sub_141d95200(uint32_t a1, uint8_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1400f6200(a1);
    *(uint32_u *)&g_149a43820 = v1;
    *(uint64_u *)&g_149a43818 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_149a43818 + (v2 << 3)) = 0;
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    *(uint8_t *)&g_149a43838 = a2;
    return;
}
