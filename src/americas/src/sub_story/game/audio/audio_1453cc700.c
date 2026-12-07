#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453cc700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/peds/peds_144e91e30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1453cc700(struct s_1453cc700_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1453cc700_33 *v2;
    uint128_t v3, v5, v6;
    uint32_t v4;

    if (a1 == NULL || (a1->f0x4_32 & *(uint32_u *)&g_148d4752c) == 0) {
        return 0;
    }
    v1 = sub_1407a03d0(a1->f0x8c_32, a1->f0x90_64, (void *)a1 + 8, (void *)a1 + 40, 0x424ec6e2, 255, a2);
    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (v2->f0x8_8 == 0) {
        sub_1455db994();
        v1 = (uint32_t)v1;
        v2 = (struct s_1453cc700_33 *)__clobbered_rcx;
    }
    v3 = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    v5 = (uint32_t)v1;
    v6 = v_eq32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0) & u128(0x40020000040004, 0x8000200000001), u128(0x40020000040004, 0x8000200000000));
    if ((~v_shuffle32x4(v6 ^ v3, v6, 4, 1, 2, 3) & v3 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return v4;
    }
    if (((uint32_t)v1 & 0x108000) == 0x108000) {
        return v4;
    }
    return 0;
}
