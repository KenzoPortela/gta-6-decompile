#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d6c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_141828b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1418295d0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_141b7e490.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f00.h"

void sub_1444d6c20(void *a1, void *a2, uint128_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11)
{
    uint128_t v1;
    struct s_1444d6c20_32 *v2;
    uint32_t v3, v4, v5, v6, v16, v26;
    uint8_t v7;
    void *v8, *v9, *v18, *v19, *v28, *v29;
    struct s_1444d6c20_33 *v10;
    uint64_t v11, v12, v13, v14, v17, v21, v22, v23, v24, v27;
    bool v15, v25;
    struct s_1444d6c20_34 *v20;
    uint64_t local_398;
    uint64_t local_390;
    uint8_t local_388[305];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[268];
    uint8_t local_c8[32];
    uint8_t local_a8[32];

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_218 = v1;
    *(uint64_u *)&local_218[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444d6c20_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_218)));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)(v2->f0xfa_8 - 9) > 2) {
        return;
    }
    v3 = a10;
    v4 = a9;
    v5 = a8;
    v6 = a7;
    *(uint32_u *)&local_388[40] = 0;
    *(v256_u *)&local_388[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_388 = (void *)&g_146714218;
    *(uint128_t *)&local_388[48] = 0;
    *(uint32_u *)&local_388[64] = 0x104083;
    *(uint128_u *)&local_388[72] = 0;
    *(uint32_u *)&local_388[88] = 0;
    *(uint64_u *)&local_388[92] = 0xbf800000;
    *(uint8_t *)&local_388[100] = 0;
    *(v256_u *)&local_388[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_388[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_388[168] = 0;
    *(uint8_t *)&local_388[184] = 0;
    *(uint128_t *)&local_388[192] = 0;
    *(uint32_u *)&local_388[208] = 0;
    *(uint64_u *)&local_388[212] = 0x42700000;
    *(uint8_t *)&local_388[220] = 0;
    *(uint128_t *)&local_388[224] = 0;
    *(uint32_u *)&local_388[244] = 0;
    *(v256_u *)&local_388[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_388[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_388[92] = 0x40800000;
    *(uint32_u *)&local_388[212] = 0x42700000;
    *(uint32_u *)&local_388[240] = 0x1ffff;
    local_248 = 0;
    local_238 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_238, &local_248) == 0) {
        *(uint32_u *)&local_388[244] = 0;
    }
    v7 = a11;
    *(uint128_t *)&local_388[272] = 0;
    *(uint128_t *)&local_388[128] = 0;
    sub_1453e5f00(((struct s_14184df20_33 *)(local_388)), a3);
    *(uint32_u *)&local_388[64] = a4;
    ((struct class_1462b08f0 *)((struct class_1462b08f0 *)local_218))->ctor();
    *(uint32_u *)&local_218[68] = v6;
    *(uint32_u *)&local_218[100] = v5;
    *(uint32_u *)&local_218[132] = v4;
    *(uint32_u *)&local_218[164] = v3;
    if (*(uint32_u *)&local_218[192] != 1) {
        *(uint32_u *)&local_218[192] = 1;
    }
    v8 = (void *)a6;
    v9 = (void *)a5;
    if (*(uint32_u *)&local_218[264] != v7) {
        *(uint32_u *)&local_218[264] = v7;
    }
    sub_1451b9ca0(local_c8, v9);
    sub_1451b9ca0(local_a8, v8);
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_1466b1e60 *)((struct class_1466b1e60 *)v19))->ctor(((struct class_146714218 *)(local_388)), ((struct s_1418295d0_2 *)(local_218)));
            v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            local_398 = (uint64_t)v19;
            v21 = v20->f0x20_64;
            for (;;) {
                if ((uint32_t)v21 == 0x1fffe) break;
                v22 = (uint64_t)(uint32_t)v21 << 2;
                v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
                v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
                v25 = v21 == v24;
                if (v21 == v24) {
                    v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
                    v27 = v20->f0x28_64 + v22;
                    *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
                    v28 = (void *)v20->f0x0_64;
                    if (v28 == NULL) break;
                    v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
                    if (v20->f0x18_64 != 0) {
                        sub_14004c030(v20, v29);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v29))->ctor(v2, 2, 0);
                    local_390 = (uint64_t)v29;
                    local_228 = *(uint128_u *)a1;
                    sub_141b7e490(v2, &local_398, &local_390, ((struct s_14007c4d0_32 *)(&local_228)), 0, 0, 211);
                    return;
                }
                v21 = v25 ? v21 : v24;
            }
            __trap("bp");
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}
