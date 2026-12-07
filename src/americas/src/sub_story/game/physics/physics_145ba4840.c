#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ba4840.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/scene/scene_141dad670.h"
#include "americas/src/sub_story/game/task/ai_142d0e090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"

int32_t sub_145ba4840(void)
{
    struct s_145ba48c0_0 *v1;

    if (*(uint64_u *)&g_1498f6ad8 == 0) {
        *(uint64_u *)&g_1498f6ad8 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1, 1);
    }
    if (*(uint64_u *)&g_149aa53b0 == 0) {
        v1 = (struct s_145ba48c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
        if (v1 != NULL) {
            sub_145ba48c0(v1);
        }
        *(ptr_u *)&g_149aa53b0 = v1;
    }
    sub_145ba48b0();
    sub_145ba49b0();
    return sub_141dad670();
}

void sub_145ba48b0(void)
{
    sub_145ba4930(); return;
}

struct s_145ba48c0_0 *sub_145ba48c0(struct s_145ba48c0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x18_64 = 127;
    a1->f0x10_64 = 0xffffffff00000000;
    a1->f0x20_32 = 0;
    a1->f0x2c_32 = 1000;
    a1->f0x47_8 = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    a1->f0x40_32 = 0;
    if (a1->f0x0_32 * 1392 <= 1599) {
        sub_145ba4af0(a1, 16);
    }
    return a1;
}

void sub_145ba4930(void)
{
    struct s_145ba4930_32 *v1;
    struct s_145ba4930_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ba4930_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x454320a6, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 80);
    }
    v4 = local_10;
    *(ptr_u *)&g_147c30a20 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ba49b0(void)
{
    struct s_145ba49b0_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5, v7, v9, v11, v13, v15;
    void *v6, *v8, *v10, *v12, *v14, *v16;

    v1 = (struct s_145ba49b0_32 *)&g_147c30a90;
    v2 = 0;
    do {
        v1->f0x4_32 = 0;
        v3 = v1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x8_64 = 0;
        v1->f0x0_32 = 0;
        v4 = (uint32_t)(uint8_t)v2 - 1;
        if (v4 > 5) goto continue_b10;
        switch ((uint64_t)v4) {
        case 0:
            sub_14571fe80(v1, 2);
            v6 = (void *)v1->f0x8_64;
            v5 = v1->f0x4_32;
            v1->f0x4_32 = v5 + 1;
            *(uint32_u *)(v6 + ((uint64_t)v5 << 2)) = 0x3485ca1f;
            v8 = (void *)v1->f0x8_64;
            v7 = v1->f0x4_32;
            v1->f0x4_32 = v7 + 1;
            *(uint32_u *)(v8 + ((uint64_t)v7 << 2)) = 0x35344d2b;
            goto continue_b10;
        case 1:
            sub_14571fe80(v1, 1);
            v10 = (void *)v1->f0x8_64;
            v9 = v1->f0x4_32;
            v1->f0x4_32 = v9 + 1;
            *(uint32_u *)(v10 + ((uint64_t)v9 << 2)) = 0x94fdae17;
            break;
        case 2:
            sub_14571fe80(v1, 1);
            v12 = (void *)v1->f0x8_64;
            v11 = v1->f0x4_32;
            v1->f0x4_32 = v11 + 1;
            *(uint32_u *)(v12 + ((uint64_t)v11 << 2)) = 0xeb1fe70;
            goto continue_b10;
        case 3:
            sub_14571fe80(v1, 1);
            v14 = (void *)v1->f0x8_64;
            v13 = v1->f0x4_32;
            v1->f0x4_32 = v13 + 1;
            *(uint32_u *)(v14 + ((uint64_t)v13 << 2)) = 0xc7928b7e;
            goto continue_b10;
        case 4:
            goto continue_b10;
        case 5:
            sub_14571fe80(v1, 1);
            v15 = v1->f0x4_32;
            v1->f0x4_32 = v15 + 1;
            v16 = (void *)v1->f0x8_64;
            *(uint32_u *)(v16 + ((uint64_t)v15 << 2)) = 0xec032add;
            break;
        default:
            __unreachable();
        }
        *(uint8_t *)((void *)v1 - 8) = 1;
    continue_b10:
        v2 = v2 + 1;
        v1 = (void *)v1 + 104;
    } while (v2 != 7);
    return;
}

void sub_145ba4af0(struct s_145ba4af0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v19;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = v9 + (v10 << 4);
            v13 = *(uint32_u *)v12;
            v18 = (void *)a1->f0x8_64;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = v18 + v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            *(uint128_u *)(v20 + (v23 << 4) + 16) = *(uint128_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 272;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
