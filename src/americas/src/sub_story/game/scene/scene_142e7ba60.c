#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7ba60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142e7ba60(struct s_142e7ba60_0 *a1)
{
    uint128_t v1, v3, v4;
    uint64_t v2, v7, v9, v13, v14;
    struct s_140740520_0 *v5;
    struct s_142e7ba60_33 *v6;
    uint32_t v8, v11, v12;
    void *v10;
    uint8_t local_2120[16];
    uint8_t local_2108[208];
    uint8_t local_2038[8192];

    __chkstk();
    v1 = *(uint128_t *)a1;
    v2 = *(uint64_u *)&g_14abbf348;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = a1->f0x10_32;
    *(uint32_u *)&local_2108[128] = 0;
    *(uint128_t *)local_2108 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v1);
    *(uint128_t *)&local_2108[16] = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint64_u *)&local_2108[144] = 0x2002ac0;
    *(uint64_u *)&local_2108[152] = 0;
    *(uint64_u *)&local_2108[160] = 0xffffffffffffffff;
    *(uint8_t *)&local_2108[168] = 6;
    *(uint32_u *)&local_2108[172] = 0;
    *(uint16_u *)&local_2108[176] = 1;
    *(ptr_u *)&local_2108[200] = local_2038;
    *(uint64_u *)&local_2108[192] = 1024;
    sub_1453b1680(local_2120, v2, local_2108);
    v5 = *(ptr_u *)&local_2120[8];
    v6 = (struct s_142e7ba60_33 *)sub_1453b1570(*(uint64_u *)(*(uint64_u *)local_2120 + 0x141a8), v5);
    while (v6 != NULL) {
        v7 = v6->f0x48_64;
        if (((v7 == 0) | ((v6->f0x154_8 & 1) == 0)) != 0) goto continue_b11;
        v8 = a1->f0x1c_32;
        if (v8 != a1->f0x18_32) {
            v9 = v8;
            v10 = (void *)a1->f0x20_64;
        } else {
            v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
            v10 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
            v12 = a1->f0x1c_32;
            if (v12 != 0) {
                memcpy(v10, a1->f0x20_64, (uint64_t)v12 << 3);
            }
            v13 = a1->f0x20_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a1->f0x20_64 = (uint64_t)v10;
            a1->f0x18_32 = v11;
            v9 = a1->f0x1c_32;
        }
        a1->f0x1c_32 = v9 + 1;
        *(uint64_u *)(v10 + ((uint64_t)(uint32_t)v9 << 3)) = v7;
    continue_b11:
        v6 = (struct s_142e7ba60_33 *)sub_140740520(v5);
    }
    sub_140740bc0(local_2120);
    *(uint32_u *)&local_2108[196] = 0;
    v14 = *(uint64_u *)&local_2108[200];
    if ((uint64_t)local_2038 != v14 && v14 != 0) {
        sub_144d9c130(v14);
    }
    return;
}
