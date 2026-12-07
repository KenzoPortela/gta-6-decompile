#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d7470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_141b7e490.h"
#include "americas/src/sub_story/game/task/ai_1449f83f0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f00.h"

void sub_1444d7470(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1;
    struct s_1444d7470_32 *v2;
    uint32_t v3, v4, v14, v24;
    struct s_1444d7470_33 *v5;
    struct s_140fdecc0_0 *v6;
    struct s_1444d7470_34 *v7;
    uint8_t v8;
    uint64_t v9, v10, v11, v12, v15, v19, v20, v21, v22, v25;
    bool v13, v23;
    void *v16, *v17, *v26, *v27;
    struct s_1444d7470_35 *v18;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[305];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_1e8 = v1;
    *(uint64_u *)&local_1e8[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444d7470_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1e8)));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)(v2->f0xfa_8 - 9) > 2) {
        return;
    }
    v3 = a6;
    v4 = a5;
    *(uint32_u *)&local_1e8[40] = 0;
    *(v256_u *)&local_1e8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1e8 = (void *)&g_146714218;
    *(uint128_t *)&local_1e8[48] = 0;
    *(uint32_u *)&local_1e8[64] = 0x104083;
    *(uint128_u *)&local_1e8[72] = 0;
    *(uint32_u *)&local_1e8[88] = 0;
    *(uint64_u *)&local_1e8[92] = 0xbf800000;
    *(uint8_t *)&local_1e8[100] = 0;
    *(v256_u *)&local_1e8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1e8[168] = 0;
    *(uint8_t *)&local_1e8[184] = 0;
    *(uint128_t *)&local_1e8[192] = 0;
    *(uint32_u *)&local_1e8[208] = 0;
    *(uint64_u *)&local_1e8[212] = 0x42700000;
    *(uint8_t *)&local_1e8[220] = 0;
    *(uint128_t *)&local_1e8[224] = 0;
    *(uint32_u *)&local_1e8[244] = 0;
    *(v256_u *)&local_1e8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1e8[92] = 0x40800000;
    *(uint32_u *)&local_1e8[212] = 0x42700000;
    *(uint32_u *)&local_1e8[240] = 0x1ffff;
    local_a8 = 0;
    local_98 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_98, &local_a8) == 0) {
        *(uint32_u *)&local_1e8[244] = 0;
    }
    *(uint128_t *)&local_1e8[272] = 0;
    *(uint128_t *)&local_1e8[128] = 0;
    local_78 = *(uint128_t *)a3;
    sub_1452fe1a0(local_1e8, &local_78);
    sub_1453e5f00(((struct s_14184df20_33 *)(local_1e8)), a4);
    *(uint32_u *)&local_1e8[92] = v3;
    *(uint32_u *)&local_1e8[64] = v4;
    v5 = (struct s_1444d7470_33 *)sub_144fe39f0(v2->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_140fdecc0_0 *)sub_1408a3b20(((struct class_146628a10 *)(v5->f0x78_64)), 543);
        if (v6 != NULL) {
            sub_140fdecc0(v6, ((struct s_140fdecc0_1 *)(local_1e8)));
            return;
        }
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = a7;
    v9 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v7->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v7->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v15 = v7->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v7->f0x30_32;
            v16 = (void *)v7->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v7->f0x8_32 * (uint32_t)v9;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v17);
            }
            ((struct class_1466b1580 *)((struct class_1466b1580 *)v17))->ctor(((struct s_140fdecc0_1 *)(local_1e8)), v8);
            v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            local_1f8 = (uint64_t)v17;
            v19 = v18->f0x20_64;
            for (;;) {
                if ((uint32_t)v19 == 0x1fffe) break;
                v20 = (uint64_t)(uint32_t)v19 << 2;
                v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
                v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
                v23 = v19 == v22;
                if (v19 == v22) {
                    v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
                    v25 = v18->f0x28_64 + v20;
                    *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
                    v26 = (void *)v18->f0x0_64;
                    if (v26 == NULL) break;
                    v27 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
                    if (v18->f0x18_64 != 0) {
                        sub_14004c030(v18, v27);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v27))->ctor(v2, 2, 0);
                    local_1f0 = (uint64_t)v27;
                    local_88 = *(uint128_u *)a1;
                    sub_141b7e490(v2, &local_1f8, &local_1f0, ((struct s_14007c4d0_32 *)(&local_88)), 0, 0, 211);
                    return;
                }
                v19 = v23 ? v19 : v22;
            }
            __trap("bp");
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}
