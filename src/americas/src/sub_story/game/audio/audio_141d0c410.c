#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0c410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141d0c410_0 *sub_141d0c410(struct s_141d0c410_0 *a1)
{
    a1->f0x10_16 = 0xffff;
    a1->f0x8_64 = (((uint64_t)a1 + 0xfffffffeb56dbf18) >> 3) * 0x5555555555555570 + (uint64_t)g_149af2a10;
    a1->f0x0_64 = 10;
    return a1;
}

void sub_141d0c450(uint64_t a1, uint128_t a2)
{
    uint128_t ymm1h;
    v256_t v1, v5, v6;
    uint128_t v2, v3;
    uint64_t v4;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = __clobbered_xmm1;
        ymm1h = __clobbered_ymm1h;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&g_149aeb6b0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_149aeb690 = v256(0, 0, 0, 0);
        *(v256_u *)&g_149aeb670 = v256(0, 0, 0, 0);
        *(v256_u *)&g_149aeb650 = v256(0, 0, 0, 0);
        *(v256_u *)g_149aeb630 = v256(0, 0, 0, 0);
    }
    v1 = concat256_128(ymm1h, a2);
    *(uint32_u *)&g_149aeb6d4 = 0;
    *(uint32_u *)&g_149aeb6d0 = 0;
    v2 = u128(0x7000600050004, 0x3000200010000);
    v3 = u128(0xf000e000d000c, 0xb000a00090008);
    v4 = 84;
    do {
        v5 = concat256_128(v3, v2);
        v6 = v_add16x16(v5, v256(0x10001000100010, 0x10001000100010, 0x10001000100010, 0x10001000100010));
        *(v256_u *)(g_149aeb630 + (v4 << 1)) = v_sub16x16(v5, v_eq32x8(v1, v1));
        v2 = trunc128_256(v6);
        v3 = extract128_256(v6, 128);
        v4 = v4 + 16;
    } while (v4 != 1364);
    *(uint64_u *)&g_149af29e0 = 127;
    *(uint64_u *)&g_149af29d8 = 0xffffffff00000000;
    *(uint32_u *)&g_149af29e8 = 0;
    *(uint32_u *)&g_149af29f4 = 1000;
    *(uint64_u *)&g_149af29f8 = 0;
    return;
}
