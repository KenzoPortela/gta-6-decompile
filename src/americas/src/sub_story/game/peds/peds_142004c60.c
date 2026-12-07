#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142004c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1407f40c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142004c60(void *a1, uint32_t a2, struct s_142004c60_2 *a3, struct s_142004c60_3 *a4)
{
    uint32_t v1, v2;
    v256_t v3;
    uint128_t v4, v5;

    if (__builtin_expect(!!(a3->f0x190_32 == 0), 1)) {
        return;
    }
    if (*(uint8_t *)(sub_1407f4380(a1, a2) + 32) != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a3->f0x0_32;
    v2 = a4->f0x74_32;
    v3 = or256(or256(v_eq32x8(and256(v_shuffle32x8(zext256_32(v1), zext256_32(v1), 0, 0, 0, 0, 0, 0, 0, 0), v256(0x8000000040, 0x2000000010, 0x800000004, 0x200000001)), v256(0, 0, 0, 0)), v_eq32x8(and256(v_shuffle32x8(zext256_32(v2), zext256_32(v2), 0, 0, 0, 0, 0, 0, 0, 0), v256(0x8000000040, 0x2000000010, 0x800000004, 0x200000001)), v256(0, 0, 0, 0))), *(v256_u *)&g_14616c420);
    v4 = trunc128_256(v3) & extract128_256(v3, 128);
    v5 = v4 & v_shuffle32x4(v4, v4, 2, 3, 2, 3);
    if (((uint32_t)(v5 & v_shuffle32x4(v5, v5, 1, 1, 1, 1)) & (-(uint32_t)(!((v2 >> 8) & 1) | !((v1 >> 8) & 1)) | 0xfffffeff) & (a4->f0x70_32 & a3->f0x4_32)) != 0) {
        a3->f0x18c_64 = 0xbf800000;
        a3->f0x0_64 = 0;
    }
    return;
}
