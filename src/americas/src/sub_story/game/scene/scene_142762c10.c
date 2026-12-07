#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142762c10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/camera/camera_141089770.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142762c10(struct s_142762c10_0 *a1, uint8_t a2)
{
    uint16_t v1, v5;
    void *v2, *v4, *v8, *v9, *v10;
    uint64_t v3, v7, v11;
    uint128_t v6;

    if ((a2 & 0x18) == 0) {
        return;
    }
    v1 = *(uint16_u *)&g_14788f8b8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14788f8b0;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (*(uint32_u *)v4 == 2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = a1->f0x8_16;
    v6 = v_shuffle32x4(*(uint128_t *)(v4 + 16), 0x3dcccccd, 0, 1, 2, 4);
    if (v5 == a1->f0xa_16) {
        sub_141089770(a1, (uint64_t)v5 + 16, v5);
        v7 = a1->f0x8_16;
    } else {
        v7 = v5;
    }
    v8 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v7 + 1;
    v9 = v8 + ((uint32_t)((uint64_t)(uint16_t)v7 * 3) << 5);
    v10 = v9 + 64;
    *(uint128_t *)v9 = v_fadd32x4(v6, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
    *(uint128_t *)(v9 + 16) = v_fadd32x4(v6, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    *(uint32_u *)(v9 + 68) = 0;
    v11 = *(uint64_u *)(v9 + 72);
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)(v9 + 80) = 0;
    *(uint128_u *)v10 = 0;
    *(uint64_u *)(v9 + 84) = 0x1800000003;
    *(uint8_t *)(v9 + 92) = 1;
    return;
}
