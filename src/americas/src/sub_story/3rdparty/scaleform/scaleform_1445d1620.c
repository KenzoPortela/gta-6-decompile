#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d1620.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/network/network_14059cdb0.h"
#include "americas/src/sub_story/game/network/network_14059d080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_1445d1620(struct s_1445d1620_0 *a1, struct s_1445d1620_1 *a2)
{
    uint64_t v1, v5;
    uint128_t v2, v3;
    double v4;
    v256_t v6;
    uint8_t local_b8[32];
    uint8_t local_98[64];

    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 0x4059000000000000;
    *(uint64_u *)&local_b8[16] = 0x4059000000000000;
    *(uint64_u *)&local_b8[24] = 0;
    sub_14538eaf0(local_98);
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x4059000000000000;
    *(uint128_t *)&local_98[48] = 0;
    sub_1445b6610(a1, local_b8, 0);
    v1 = *(uint64_u *)&local_b8[24];
    v2 = *(uint128_u *)&local_b8[8];
    v3 = v_fmul64x2(v_sitof32to64x2(*(uint64_u *)local_b8), u128(0x3fa999999999999a, 0x3fa999999999999a));
    v4 = (double)(*(float_u *)(sub_14059d080(a1->f0x48_64) + 12) * 100.0f);
    v5 = VCALL(a1, 60)(a1, u128(0x3fa999999999999a, 0x3fa999999999999a));
    *(uint128_t *)a2 = v3;
    a2->f0x10_64 = v1;
    *(uint128_u *)((void *)a2 + 24) = v2;
    a2->f0x28_f64 = v4;
    a2->f0xd6_8 = v5;
    v6 = *(v256_u *)&local_98[32];
    *(v256_u *)((void *)a2 + 48) = v_shuffle64x4(v6, v6, 0, 2, 3, 1);
    a2->f0xd4_16 = a2->f0xd4_16 | 0x7ff;
    return;
}
