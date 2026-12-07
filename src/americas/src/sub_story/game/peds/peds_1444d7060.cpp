#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d7060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d7c0.h"
#include "americas/src/sub_story/game/system/system_141b7e490.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f00.h"
#include "americas/src/sub_story/game/audio/audio_145836a20.h"

void sub_1444d7060(void *a1, void *a2, uint128_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint128_t v1, v5, v7;
    struct s_1444d7060_32 *v2;
    void *v3, *v4, *v17, *v18, *v27, *v28;
    struct s_14126a770_1 *v6;
    uint8_t v8;
    struct s_1444d7060_33 *v9;
    uint64_t v10, v11, v12, v13, v16, v20, v21, v22, v23, v26;
    bool v14, v24;
    uint32_t v15, v25;
    struct s_1444d7060_34 *v19;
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
    v2 = (struct s_1444d7060_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1c8)));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)(v2->f0xfa_8 - 9) > 2) {
        return;
    }
    v3 = (void *)a6;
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
    v4 = (void *)a5;
    *(uint128_t *)&local_1c8[272] = 0;
    *(uint128_t *)&local_1c8[128] = 0;
    sub_1453e5f00(((struct s_14184df20_33 *)(local_1c8)), a3);
    *(uint32_u *)&local_1c8[64] = a4;
    v5 = *(uint128_u *)v3;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        *(uint64_u *)local_1e0 = v5;
        *(uint64_u *)&local_1e0[8] = (uint64_t)(v5 >> 64);
        if ((uint64_t)v5 == 0) {
            v6 = NULL;
        } else {
            v6 = (struct s_14126a770_1 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1e0)));
        }
    }
    v7 = *(uint128_u *)v4;
    if (v7 != 0) {
        *(uint64_u *)local_1e0 = v7;
        *(uint64_u *)&local_1e0[8] = (uint64_t)(v7 >> 64);
        if ((uint64_t)v7 == 0) {
            v6 = NULL;
        } else {
            v6 = (struct s_14126a770_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_1e0)));
        }
    }
    if (v6 == NULL) {
        v8 = 0;
    } else {
        v8 = a7;
        sub_14126a770(((struct s_140fdecc0_1 *)(local_1c8)), v6);
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_1466b19f0 *)((struct class_1466b19f0 *)v18))->ctor(((struct s_140fdecc0_1 *)(local_1c8)), v8);
            v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            *(ptr_u *)local_1e0 = v18;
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
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}
