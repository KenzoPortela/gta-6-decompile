#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d459f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133b300.h"
#include "americas/src/sub_story/game/network/network_14190f1d0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/physics/physics_142e7e590.h"
#include "americas/src/sub_story/game/physics/physics_142e7e730.h"
#include "americas/src/sub_story/game/scene/scene_142e7e900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/vfx/vfx_145c44440.h"

int32_t sub_141d459f0(void *a1, struct s_141d459f0_1 *a2, void *a3, struct s_141d459f0_3 *a4, uint64_t a5)
{
    uint64_t v1, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19;
    struct s_141d459f0_32 *v2;
    v256_t v3, v4;
    uint32_t v5, v15, v17;
    void *v6;
    struct s_141d459f0_33 *v7;
    uint32_t local_1ac;
    uint8_t local_1a8[64];
    uint8_t local_168[16];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[168];

    sub_14068de80(local_d8, 0x3fffff, 4);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14133b300)(a2->f0x88_32, local_d8, 4)   == 0) {
        return 0xffffffff;
    }
    v1 = sub_14190f1d0(a1, 0, a2);
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (struct s_141d459f0_32 *)a5;
    *(ptr_u *)local_f8 = local_168;
    *(ptr_u *)&local_f8[8] = (void *)sub_142e7e590;
    *(ptr_u *)&local_f8[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_168 = a1;
    *(uint64_u *)&local_168[8] = v1;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    *(ptr_u *)local_1a8 = a1;
    *(uint64_u *)&local_1a8[8] = v1;
    v3 = *(v256_u *)a3;
    v4 = *(v256_u *)(a3 + 16);
    *(ptr_u *)local_118 = local_1a8;
    *(ptr_u *)&local_118[8] = (void *)sub_142e7e730;
    *(ptr_u *)&local_118[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
    *(v256_u *)&local_1a8[16] = v3;
    *(v256_u *)&local_1a8[32] = v4;
    v5 = (uint32_t)sub_141276fa0(local_d8, local_118, local_f8, local_158, local_138);
    local_1ac = v5;
    if (v5 != -1) {
        v6 = a1 + 1424;
        sub_140004b40(v6);
        v7 = (struct s_141d459f0_33 *)sub_144f97130(720);
        if (v7 != NULL) {
            memset(v7, 0, 720);
        }
        v8 = a4->f0x0_64;
        if (v8 != 0) {
            ((fn_t)a4->f0x10_64)(((uint64_t)v7 + 15) & 0xfffffffffffffff0, v8);
            *(uint128_u *)&v7->f0x150_64 = *(uint128_u *)&a4->f0x8_64;
            v7->f0x160_64 = a4->f0x18_64;
        } else {
            v9 = a4->f0x8_64;
            if (v9 != 0) {
                *(uint64_u *)(((uint64_t)v7 + 15) & 0xfffffffffffffff0) = v9;
                v7->f0x150_64 = (uint64_t)sub_142e7e900;
                v7->f0x158_64 = (uint64_t)sub_145220e00;
            } else {
                *(uint128_u *)&v7->f0x150_64 = 0;
            }
            v7->f0x160_64 = 0;
        }
        v10 = v7->f0x2c8_64;
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)v7 + 375) & 0xfffffffffffffff0);
        }
        v11 = v2->f0x0_64;
        if (v11 != 0) {
            ((fn_t)v2->f0x10_64)(((uint64_t)v7 + 375) & 0xfffffffffffffff0, v11);
            *(uint128_u *)&v7->f0x2b8_64 = *(uint128_u *)&v2->f0x8_64;
            v7->f0x2c8_64 = v2->f0x18_64;
        } else {
            v12 = v2->f0x8_64;
            if (v12 != 0) {
                *(uint64_u *)(((uint64_t)v7 + 375) & 0xfffffffffffffff0) = v12;
                v7->f0x2b8_64 = (uint64_t)sub_1406127e0;
                v7->f0x2c0_64 = (uint64_t)sub_145220e00;
            } else {
                *(uint128_u *)&v7->f0x2b8_64 = 0;
            }
            v7->f0x2c8_64 = 0;
        }
        sub_145c44440(a1 + 1408, local_1a8, &local_1ac);
        if (*(uint8_t *)&local_1a8[16] != 1) {
            v13 = v7->f0x2c8_64;
            if (v13 != 0) {
                ((fn_t)v13)(((uint64_t)v7 + 375) & 0xfffffffffffffff0);
            }
            v14 = v7->f0x160_64;
            if (v14 != 0) {
                ((fn_t)v14)(((uint64_t)v7 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 208);
        } else {
            v15 = *(uint32_u *)&local_1a8[12];
            v16 = ((v15 & 0xf) << 4) + ((uint64_t)(v15 >> 4) * 272 + *(uint64_u *)local_1a8);
            *(uint32_u *)(v16 + 16) = v5;
            *(ptr_u *)(v16 + 24) = v7;
        }
        sub_144d9dab0(v6);
        v17 = v5;
    } else {
        v18 = v2->f0x0_64;
        v19 = v2->f0x8_64;
        if (v18 == 0) {
            ((fn_t)v19)(0xffffffff);
            v17 = 0xffffffff;
        } else {
            ((fn_t)v19)(v18, 0xffffffff);
            v17 = 0xffffffff;
        }
    }
    return v17;
}
