#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d7830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_1412d4460.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_141b7e490.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9f90.h"

void sub_1444d7830(void *a1, void *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v3, v4;
    struct s_1444d7830_32 *v2;
    struct s_1444d7830_33 *v5;
    uint64_t v6, v7, v8, v9, v12, v16, v17, v18, v19, v22;
    bool v10, v20;
    uint32_t v11, v21;
    void *v13, *v14, *v23, *v24;
    struct s_1444d7830_34 *v15;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[305];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_1d8 = v1;
    *(uint64_u *)&local_1d8[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444d7830_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1d8)));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)(v2->f0xfa_8 - 9) > 2) {
        return;
    }
    *(uint32_u *)&local_1d8[40] = 0;
    *(v256_u *)&local_1d8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1d8 = (void *)&g_146714218;
    *(uint128_t *)&local_1d8[48] = 0;
    *(uint32_u *)&local_1d8[64] = 0x104083;
    *(uint128_u *)&local_1d8[72] = 0;
    *(uint32_u *)&local_1d8[88] = 0;
    *(uint64_u *)&local_1d8[92] = 0xbf800000;
    *(uint8_t *)&local_1d8[100] = 0;
    *(v256_u *)&local_1d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1d8[168] = 0;
    *(uint8_t *)&local_1d8[184] = 0;
    *(uint128_t *)&local_1d8[192] = 0;
    *(uint32_u *)&local_1d8[208] = 0;
    *(uint64_u *)&local_1d8[212] = 0x42700000;
    *(uint8_t *)&local_1d8[220] = 0;
    *(uint128_t *)&local_1d8[224] = 0;
    *(uint32_u *)&local_1d8[244] = 0;
    *(v256_u *)&local_1d8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[92] = 0x40800000;
    *(uint32_u *)&local_1d8[212] = 0x42700000;
    *(uint32_u *)&local_1d8[240] = 0x1ffff;
    local_98 = 0;
    local_88 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_88, &local_98) == 0) {
        *(uint32_u *)&local_1d8[244] = 0;
    }
    v3 = a6;
    v4 = a5;
    *(uint128_t *)&local_1d8[272] = 0;
    *(uint128_t *)&local_1d8[128] = 0;
    sub_1453e5f00(((struct s_14184df20_33 *)(local_1d8)), a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_1d8[64] = a4;
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1466b1110 *)((struct class_1466b1110 *)v14))->ctor_2(v4, v3, ((struct s_140fdecc0_1 *)(local_1d8)));
            v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            local_1e8 = (uint64_t)v14;
            v16 = v15->f0x20_64;
            for (;;) {
                if ((uint32_t)v16 == 0x1fffe) break;
                v17 = (uint64_t)(uint32_t)v16 << 2;
                v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
                v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
                v20 = v16 == v19;
                if (v16 == v19) {
                    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                    v22 = v15->f0x28_64 + v17;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                    v23 = (void *)v15->f0x0_64;
                    if (v23 == NULL) break;
                    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
                    if (v15->f0x18_64 != 0) {
                        sub_14004c030(v15, v24);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v24))->ctor(v2, 2, 0);
                    local_1e0 = (uint64_t)v24;
                    local_78 = *(uint128_u *)a1;
                    sub_141b7e490(v2, &local_1e8, &local_1e0, ((struct s_14007c4d0_32 *)(&local_78)), 0, 0, 211);
                    return;
                }
                v16 = v20 ? v16 : v19;
            }
            __trap("bp");
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}
