#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144488730.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/camera/camera_141089770.h"
#include "americas/src/sub_story/game/camera/camera_14139e130.h"
#include "americas/src/sub_story/game/renderer/renderer_144469730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144488730(struct s_144488730_0 *a1, uint8_t a2)
{
    uint128_t v1;
    uint16_t v2;
    uint64_t v3, v6;
    void *v4, *v5;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[32];

    if ((a2 & 1) == 0) {
        return;
    }
    if (*(uint8_t *)&g_149df78f0 != 1) {
        return;
    }
    v1 = v_shuffle32x4(*(uint128_t *)&g_149df7900, 0x3dcccccd, 0, 1, 2, 4);
    local_88 = v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
    local_78 = v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[20] = 0x100000002;
    *(uint8_t *)&local_48[28] = 1;
    v2 = a1->f0x8_16;
    if (v2 != a1->f0xa_16) {
        v3 = v2;
    } else {
        sub_141089770(a1, (uint64_t)v2 + 16, v2);
        v3 = a1->f0x8_16;
    }
    v4 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v3 + 1;
    v5 = v4 + ((uint32_t)((uint64_t)(uint16_t)v3 * 3) << 5);
    *(uint128_t *)v5 = local_88;
    *(uint128_t *)(v5 + 16) = local_78;
    *(v256_u *)(v5 + 32) = *(v256_u *)local_68;
    sub_14139e130(v5 + 64, local_48);
    *(uint128_t *)(v5 + 80) = *(uint128_t *)&local_48[16];
    *(uint32_u *)&local_48[4] = 0;
    v6 = *(uint64_u *)&local_48[8];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint8_t *)&g_149df78f0 = 0;
    return;
}
