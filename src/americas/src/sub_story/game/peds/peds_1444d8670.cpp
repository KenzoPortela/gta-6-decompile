#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d8670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_141b7e490.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"

void sub_1444d8670(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t v1, v16;
    struct s_141b7e490_0 *v2;
    float v3;
    uint8_t v4, v5;
    struct s_1444d8670_32 *v6;
    uint64_t v7, v8, v9, v10, v13, v18, v19, v20, v21, v24;
    bool v11, v22;
    uint32_t v12, v23;
    void *v14, *v15, *v25, *v26;
    struct s_1444d8670_33 *v17;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[305];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_208 = v1;
    *(uint64_u *)&local_208[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_141b7e490_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_208)));
    if (v2 == NULL) {
        return;
    }
    *(uint32_u *)&local_208[40] = 0;
    *(v256_u *)&local_208[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_208 = (void *)&g_146714218;
    *(uint128_t *)&local_208[48] = 0;
    *(uint32_u *)&local_208[64] = 0x104083;
    *(uint128_u *)&local_208[72] = 0;
    *(uint32_u *)&local_208[88] = 0;
    *(uint64_u *)&local_208[92] = 0xbf800000;
    *(uint8_t *)&local_208[100] = 0;
    *(v256_u *)&local_208[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_208[168] = 0;
    *(uint8_t *)&local_208[184] = 0;
    *(uint128_t *)&local_208[192] = 0;
    *(uint32_u *)&local_208[208] = 0;
    *(uint64_u *)&local_208[212] = 0x42700000;
    *(uint8_t *)&local_208[220] = 0;
    *(uint128_t *)&local_208[224] = 0;
    *(uint32_u *)&local_208[244] = 0;
    *(v256_u *)&local_208[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_208[92] = 0x40800000;
    *(uint32_u *)&local_208[212] = 0x42700000;
    *(uint32_u *)&local_208[240] = 0x1ffff;
    local_c8 = 0;
    local_b8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_b8, &local_c8) == 0) {
        *(uint32_u *)&local_208[244] = 0;
    }
    v3 = as_f32(a6);
    v4 = a7;
    v5 = a5;
    *(uint128_t *)&local_208[272] = 0;
    *(uint128_t *)&local_208[128] = 0;
    local_78 = *(uint128_t *)a3;
    sub_1452fe1a0(local_208, &local_78);
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            v16 = cosf(a4);
            *(uint32_u *)local_98 = (uint32_t)as_u128(sinf(a4)) ^ 0x80000000;
            *(uint32_u *)&local_98[4] = v16;
            local_88 = 0;
            *(uint32_u *)&local_98[8] = 0;
            ((struct class_1466c0cb0 *)((struct class_1466c0cb0 *)v15))->ctor(((struct s_140fdecc0_1 *)(local_208)), local_98, v5, v3 * 0.017453292f, v4, 1, ((uint64_t)(&local_88)));
            v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            local_218 = (uint64_t)v15;
            v18 = v17->f0x20_64;
            for (;;) {
                if ((uint32_t)v18 == 0x1fffe) break;
                v19 = (uint64_t)(uint32_t)v18 << 2;
                v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
                v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
                v22 = v18 == v21;
                if (v18 == v21) {
                    v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
                    v24 = v17->f0x28_64 + v19;
                    *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
                    v25 = (void *)v17->f0x0_64;
                    if (v25 == NULL) break;
                    v26 = ((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18;
                    if (v17->f0x18_64 != 0) {
                        sub_14004c030(v17, v26);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v26))->ctor(v2, 2, 0);
                    local_210 = (uint64_t)v26;
                    local_a8 = *(uint128_u *)a1;
                    sub_141b7e490(v2, &local_218, &local_210, ((struct s_14007c4d0_32 *)(&local_a8)), 0, 0, 212);
                    return;
                }
                v18 = v22 ? v18 : v21;
            }
            __trap("bp");
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}
