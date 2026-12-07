#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145385490.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/stats/stats_1418f43b0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_145385490(struct s_145385490_0 *a1, struct s_1401cff30_0 *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    void *v4, *v7, *v9;
    uint128_t v6, v8;
    uint8_t local_58[16];

    if (a2 == NULL || a1 == NULL) {
        return;
    }
    if (a1->f0x24_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (uint32_t)*(uint8_t *)(a1->f0x28_64 + v1) - 1;
        if (v3 > 9) {
            sub_1406e9ba0();
            goto continue_b5;
        }
        switch ((uint64_t)v3) {
        case 0:
            *(uint32_u *)local_58 = 0;
            sub_1406e9ce0(a2, *(uint64_u *)(a1->f0x8_64 + (v1 << 3)), local_58);
            goto L_b11;
        case 1:
            sub_1406e9ba0();
            goto continue_b5;
        case 2:
            *(uint32_u *)local_58 = 0;
            sub_1406e9bc0(a2, *(uint64_u *)(a1->f0x8_64 + (v1 << 3)), local_58);
            goto L_b11;
        case 3:
            sub_1406e9ba0();
            goto continue_b5;
        case 4:
            *(uint32_u *)local_58 = 0;
            sub_144efd710(a2, *(uint64_u *)(a1->f0x8_64 + (v1 << 3)), local_58);
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(a1->f0x18_64 + ((uint64_t)(uint32_t)v2 << 1)) << 2)) = *(uint32_u *)local_58;
            v2 = (uint32_t)v2 + 1;
            goto continue_b5;
        case 5:
            sub_1406e9ba0();
            goto continue_b5;
        case 6:
            *(uint64_u *)local_58 = 0;
            sub_1401cff30(a2, *(uint64_u *)(a1->f0x8_64 + (v1 << 3)), local_58);
            v4 = (void *)a1->f0x18_64;
            v5 = *(uint32_u *)&local_58[4];
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + ((uint64_t)(uint32_t)v2 << 1)) << 2)) = *(uint32_u *)local_58;
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + ((uint64_t)(uint32_t)(v2 + 1) << 1)) << 2)) = v5;
            v2 = (uint32_t)v2 + 2;
            goto continue_b5;
        case 7:
            *(uint128_t *)local_58 = 0;
            sub_144ee3e10(a2, *(uint64_u *)(a1->f0x8_64 + (v1 << 3)), local_58);
            v6 = *(uint128_t *)local_58;
            v7 = (void *)a1->f0x18_64;
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v7 + ((uint64_t)(uint32_t)v2 << 1)) << 2)) = v6;
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v7 + ((uint64_t)(uint32_t)(v2 + 1) << 1)) << 2)) = (uint32_t)(v6 >> 32);
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v7 + ((uint64_t)(uint32_t)(v2 + 2) << 1)) << 2)) = (uint32_t)(v6 >> 64);
            v2 = (uint32_t)v2 + 3;
            goto continue_b5;
        case 8:
            *(uint128_t *)local_58 = 0;
            sub_1406e9e00(a2, *(uint64_u *)(a1->f0x8_64 + (v1 << 3)), local_58);
            break;
        case 9:
            *(uint64_u *)local_58 = 0;
            *(uint64_u *)&local_58[8] = 0x3f80000000000000;
            sub_14508e510(a2, *(uint64_u *)(a1->f0x8_64 + (v1 << 3)), local_58);
            break;
        default:
            __unreachable();
        }
        v8 = *(uint128_t *)local_58;
        v9 = (void *)a1->f0x18_64;
        *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v9 + ((uint64_t)(uint32_t)v2 << 1)) << 2)) = v8;
        *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v9 + ((uint64_t)(uint32_t)(v2 + 1) << 1)) << 2)) = (uint32_t)(v8 >> 32);
        *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v9 + ((uint64_t)(uint32_t)(v2 + 2) << 1)) << 2)) = (uint32_t)(v8 >> 64);
        *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v9 + ((uint64_t)(uint32_t)(v2 + 3) << 1)) << 2)) = (uint32_t)(v8 >> 96);
        v2 = (uint32_t)v2 + 4;
        goto continue_b5;
    L_b11:
        *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(a1->f0x18_64 + ((uint64_t)(uint32_t)v2 << 1)) << 2)) = *(uint32_u *)local_58;
        v2 = (uint32_t)v2 + 1;
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < a1->f0x24_32);
    return;
}
