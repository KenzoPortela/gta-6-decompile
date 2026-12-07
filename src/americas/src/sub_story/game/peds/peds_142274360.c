#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142274360.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/camera/camera_141089770.h"
#include "americas/src/sub_story/game/camera/camera_14139e130.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_142274360(struct s_142274360_0 *a1, uint8_t a2)
{
    void *v1, *v5, *v6;
    uint128_t v2;
    uint16_t v3;
    uint64_t v4, v7;
    uint8_t local_a8[80];
    uint8_t local_58[32];
    uint128_t local_38;

    if ((a2 & 1) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_147455738;
    if (v1 == NULL || *(uint8_t *)&g_147455740 != 1) {
        return;
    }
    *(uint128_t *)local_a8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(local_a8, &local_38);
    v2 = v_shuffle32x4(local_38, 0x3f800000, 0, 1, 2, 4);
    *(uint128_t *)&local_a8[16] = v_fadd32x4(v2, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)&local_a8[32] = v_fadd32x4(v2, u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint32_u *)&local_58[16] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[20] = 0x100010000000b;
    *(uint8_t *)&local_58[28] = 1;
    v3 = a1->f0x8_16;
    if (v3 != a1->f0xa_16) {
        v4 = v3;
    } else {
        sub_141089770(a1, (uint64_t)v3 + 16, v3);
        v4 = a1->f0x8_16;
    }
    v5 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v4 + 1;
    v6 = v5 + ((uint32_t)((uint64_t)(uint16_t)v4 * 3) << 5);
    *(uint128_t *)v6 = *(uint128_t *)&local_a8[16];
    *(uint128_t *)(v6 + 16) = *(uint128_t *)&local_a8[32];
    *(v256_u *)(v6 + 32) = *(v256_u *)&local_a8[48];
    sub_14139e130(v6 + 64, local_58);
    *(uint128_t *)(v6 + 80) = *(uint128_t *)&local_58[16];
    *(uint32_u *)&local_58[4] = 0;
    v7 = *(uint64_u *)&local_58[8];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    return;
}
