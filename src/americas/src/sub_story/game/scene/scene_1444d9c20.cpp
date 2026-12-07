#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1444d9c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_141b7e490.h"
#include "americas/src/sub_story/game/task/ai_1449e44b0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444d9c20(struct s_1444d9c20_0 *a1, void *a2, struct s_1444d9c20_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v11;
    struct s_1444d9c20_32 *v2;
    uint64_t v3, v4, v12, v13, v14, v17, v18, v20, v21, v22, v23, v26;
    struct s_14126a770_1 *v5;
    struct s_1444d9c20_33 *v6;
    uint32_t v7, v9, v10, v25;
    struct s_1444d9c20_34 *v8;
    struct s_1444d9c20_35 *v15;
    struct s_144f02e30_0 *v16;
    struct s_1444d9c20_36 *v19;
    bool v24;
    void *v27, *v28;
    uint64_t local_1f8;
    uint8_t local_1e0[16];
    uint64_t local_1d0;
    uint8_t local_1c8[305];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_1c8 = v1;
    *(uint64_u *)&local_1c8[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444d9c20_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1c8)));
    if (v2 == NULL) {
        return;
    }
    v3 = a3->f0x0_64;
    v4 = a3->f0x8_64;
    *(uint64_u *)local_1c8 = v3;
    *(uint64_u *)&local_1c8[8] = v4;
    if (v3 == 0) {
        return;
    }
    v5 = (struct s_14126a770_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_1c8)));
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1444d9c20_33 *)sub_144eb3750(v2->f0x9c_32);
    if (v6 != NULL) {
        v7 = v6->f0x9c_32;
        v8 = (struct s_1444d9c20_34 *)sub_144dd7540(v7);
        if ((uint8_t)sub_144db7b20(v7) != 0 || (v8 != NULL && (v8->f0x12_8 & 0x20) != 0)) {
            return;
        }
    }
    v9 = a6;
    *(uint32_u *)&local_1c8[40] = 0;
    *(v256_u *)&local_1c8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1c8 = (void *)&g_146714218;
    *(uint128_t *)&local_1c8[48] = 0;
    *(uint32_u *)&local_1c8[64] = 0x104083;
    *(uint128_u *)&local_1c8[72] = 0;
    *(uint32_u *)&local_1c8[88] = 0;
    *(uint64_u *)&local_1c8[92] = 0xbf800000;
    *(uint8_t *)&local_1c8[100] = 0;
    *(v256_u *)&local_1c8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1c8[168] = 0;
    *(uint8_t *)&local_1c8[184] = 0;
    *(uint128_t *)&local_1c8[192] = 0;
    *(uint32_u *)&local_1c8[208] = 0;
    *(uint64_u *)&local_1c8[212] = 0x42700000;
    *(uint8_t *)&local_1c8[220] = 0;
    *(uint128_t *)&local_1c8[224] = 0;
    *(uint32_u *)&local_1c8[244] = 0;
    *(v256_u *)&local_1c8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1c8[92] = 0x40800000;
    *(uint32_u *)&local_1c8[212] = 0x42700000;
    *(uint32_u *)&local_1c8[240] = 0x1ffff;
    local_88 = 0;
    local_78 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_78, &local_88) == 0) {
        *(uint32_u *)&local_1c8[244] = 0;
    }
    v10 = a5;
    *(uint128_t *)&local_1c8[272] = 0;
    *(uint128_t *)&local_1c8[128] = 0;
    if (v9 != 0x104083) {
        *(uint32_u *)&local_1c8[64] = v9;
    }
    v11 = a7;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_1c8)), v5);
    *(uint32_u *)&local_1c8[212] = v10;
    if (a4 != 3) {
        local_1f8 = 0;
        v12 = a4;
    } else {
        v13 = a1->f0x0_64;
        v14 = a1->f0x8_64;
        *(uint64_u *)local_1e0 = v13;
        *(uint64_u *)&local_1e0[8] = v14;
        if (v13 == 0) {
            return;
        }
        v15 = (struct s_1444d9c20_35 *)sub_14526e340(((struct s_1404372d0_0 *)(local_1e0)));
        if (v15 == NULL) {
            return;
        }
        v16 = (struct s_144f02e30_0 *)sub_144f02de0(v15->f0x9c_32);
        if (v16 == NULL) {
            return;
        }
        v17 = sub_144f02e30(v16, 0);
        if (v17 == 0) {
            return;
        }
        local_1f8 = v17;
        v12 = 3;
    }
    v18 = sub_1449e44b0(v2, ((struct s_140fdecc0_1 *)(local_1c8)), v12, v11, local_1f8);
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)local_1e0 = v18;
    v20 = v19->f0x20_64;
    for (;;) {
        if ((uint32_t)v20 == 0x1fffe) break;
        v21 = (uint64_t)(uint32_t)v20 << 2;
        v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
        v24 = v20 == v23;
        if (v20 == v23) {
            v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
            v26 = v19->f0x28_64 + v21;
            *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
            v27 = (void *)v19->f0x0_64;
            if (v27 == NULL) break;
            v28 = ((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20;
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v28);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v28))->ctor(v2, 2, 0);
            local_1d0 = (uint64_t)v28;
            local_68 = *(uint128_u *)a1;
            sub_141b7e490(v2, local_1e0, &local_1d0, ((struct s_14007c4d0_32 *)(&local_68)), 0, 0, 211);
            return;
        }
        v20 = v24 ? v20 : v23;
    }
    __trap("bp");
}
