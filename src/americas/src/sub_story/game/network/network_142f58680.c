#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f58680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_140f620a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"

struct s_142f58680_0 *sub_142f58680(struct s_142f58680_0 *a1, struct s_142f58680_1 *a2)
{
    uint32_t v1, v3, v4, v6, v8, v9, v11, v13, v14;
    struct s_142f58680_32 *v2;
    uint64_t v5, v10;
    struct s_142f58680_34 *v7;
    struct s_142f58680_33 *v12;
    uint128_t v15;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x10_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v5 = 0;
    }
    v6 = a1->f0x10_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14abbe2e8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    } else {
        v10 = 0;
    }
    if (v10 != v5) {
        if (v5 == 0) {
            v11 = 0x1ffff;
        } else {
            v12 = *(ptr_u *)&g_14abbe2e8;
            v13 = (uint32_t)((v5 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        a1->f0x10_32 = v11;
    }
    v14 = a2->f0x14_32;
    v15 = a1->f0x14_32;
    local_38 = v14;
    local_28 = v15;
    if ((uint8_t)sub_144fdb170(&local_28, &local_38) != 0) {
        a1->f0x14_32 = v14;
    }
    return a1;
}
