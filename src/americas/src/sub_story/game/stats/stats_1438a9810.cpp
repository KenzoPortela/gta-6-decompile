#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1438a9810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141828b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/stats/stats_141d7a670.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"

void sub_1438a9810(struct class_146519000 *a1)
{
    struct s_1438a9810_33 *v1;
    struct s_1438a9810_34 *v2;
    uint128_t v3, v14;
    struct s_1438a9810_35 *v4;
    uint64_t v5, v6, v7, v8, v11, v16, v17, v18, v19, v22, v25, v27, v28, v29, v30, v33;
    bool v9, v20, v31;
    uint32_t v10, v21, v24, v32;
    void *v12, *v23, *v34, *v35;
    struct class_1466ab240 *v13;
    struct s_1438a9810_36 *v15;
    struct s_1438a9810_38 *v26;
    uint128_t local_3a8;
    uint64_t local_390;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint8_t local_358[305];
    uint8_t local_218[305];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1438a9810_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)&local_358[40] = 0;
    *(v256_u *)&local_358[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_358 = (void *)&g_146714218;
    *(uint128_t *)&local_358[48] = 0;
    *(uint32_u *)&local_358[64] = 0x104083;
    *(uint128_u *)&local_358[72] = 0;
    *(uint32_u *)&local_358[88] = 0;
    *(uint64_u *)&local_358[92] = 0xbf800000;
    *(uint8_t *)&local_358[100] = 0;
    *(v256_u *)&local_358[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_358[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_358[168] = 0;
    *(uint8_t *)&local_358[184] = 0;
    *(uint128_t *)&local_358[192] = 0;
    *(uint32_u *)&local_358[208] = 0;
    *(uint64_u *)&local_358[212] = 0x42700000;
    *(uint8_t *)&local_358[220] = 0;
    *(uint128_t *)&local_358[224] = 0;
    *(uint32_u *)&local_358[244] = 0;
    *(v256_u *)&local_358[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_358[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_358[212] = 0x42700000;
    *(uint32_u *)&local_358[240] = 0x1ffff;
    local_a8 = 0;
    local_98 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_98, &local_a8) == 0) {
        *(uint32_u *)&local_358[244] = 0;
    }
    *(uint128_t *)&local_358[272] = 0;
    *(uint128_t *)&local_358[128] = 0;
    VCALL(v1, 142)(v1, &local_368, 0);
    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_b8, &local_3a8);
    *(uint32_u *)&local_358[92] = 0x43480000;
    v2 = (struct s_1438a9810_34 *)sub_144f855e0(v1->f0x9c_32);
    if (v2 != NULL && v2->f0x1e0_8 != 31) {
        local_390 = 0;
        if (v1->f0xfa_8 == 1) {
            v3 = v_fmuladd32x4(local_368, u128(0x457a0000457a0000, 0x457a0000457a0000), local_3a8);
            *(uint32_u *)&local_358[212] = 0x42c80000;
            VCALL(v1, 138)(v1, local_218, 0);
            local_68 = v_shuffle32x4(v3, *(uint128_u *)local_218, 0, 1, 6, 3);
            sub_1452fe1a0(local_358, &local_68);
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v5 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v5 == 0x1fffe) break;
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
                v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
                v9 = v5 == v8;
                if (v5 == v8) {
                    v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                    v11 = v4->f0x28_64 + v6;
                    *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                    v12 = (void *)v4->f0x0_64;
                    if (v12 == NULL) break;
                    v13 = ((struct class_1466ab240 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                    if (v4->f0x18_64 != 0) {
                        sub_14004c030(v4, v13);
                    }
                    ((struct class_1466ab240 *)(v13))->ctor(((struct s_140fdecc0_1 *)(local_358)), 16, 0.0);
                    goto L_b22;
                }
                v5 = v9 ? v5 : v8;
            }
            __trap("bp");
        }
        v14 = v_fadd32x4(local_3a8, u128(0x457a0000, 0x0));
        *(uint32_u *)&local_358[212] = 0x41700000;
        local_78 = v14;
        sub_1452fe1a0(local_358, &local_78);
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
                v13 = ((struct class_1466ab240 *)(((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16));
                if (v15->f0x18_64 != 0) {
                    sub_14004c030(v15, v13);
                }
                local_388 = 0;
                *(uint32_u *)&local_218[40] = 0;
                local_378 = u128(0x42c8000042c80000, 0x42c8000042c80000);
                *(v256_u *)&local_218[8] = v256(0, 0, 0, 0);
                *(ptr_u *)local_218 = (void *)&g_146714218;
                *(uint128_t *)&local_218[48] = 0;
                *(uint32_u *)&local_218[64] = 0x104083;
                *(uint128_u *)&local_218[72] = 0;
                *(uint32_u *)&local_218[88] = 0;
                *(uint64_u *)&local_218[92] = 0xbf800000;
                *(uint8_t *)&local_218[100] = 0;
                *(v256_u *)&local_218[112] = v256(0, 0, 0, 0);
                *(v256_u *)&local_218[129] = v256(0, 0, 0, 0);
                *(uint128_u *)&local_218[168] = 0;
                *(uint8_t *)&local_218[184] = 0;
                *(uint128_t *)&local_218[192] = 0;
                *(uint32_u *)&local_218[208] = 0;
                *(uint64_u *)&local_218[212] = 0x42700000;
                *(uint8_t *)&local_218[220] = 0;
                *(uint128_t *)&local_218[224] = 0;
                *(uint32_u *)&local_218[244] = 0;
                *(v256_u *)&local_218[273] = v256(0, 0, 0, 0);
                *(v256_u *)&local_218[256] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_218[92] = 0x40800000;
                *(uint32_u *)&local_218[212] = 0x42700000;
                *(uint32_u *)&local_218[240] = 0x1ffff;
                local_d8 = 0;
                local_c8 = 0;
                if ((uint8_t)sub_144fdb1a0(&local_c8, &local_d8) == 0) {
                    *(uint32_u *)&local_218[244] = 0;
                }
                *(uint128_t *)&local_218[272] = 0;
                *(uint128_t *)&local_218[128] = 0;
                ((struct class_1466af180 *)((struct class_1466af180 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_218)), &local_388, &local_378);
                v24 = *(uint32_u *)(v1->f0x20_64 + 92);
                local_88 = local_3a8;
                v25 = sub_141d7a670(&local_88, 500.0f, v24);
                sub_141828b00(((struct class_1466af180 *)(v13)), (uint32_t)v25);
                goto L_b22;
            }
            v16 = v20 ? v16 : v19;
        }
        __trap("bp");
    L_b22:
        local_390 = (uint64_t)v13;
        sub_1412129f0(v1, &local_390);
    }
    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v27 = v26->f0x20_64;
    for (;;) {
        if ((uint32_t)v27 == 0x1fffe) break;
        v28 = (uint64_t)(uint32_t)v27 << 2;
        v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
        v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
        v31 = v27 == v30;
        if (v27 == v30) {
            v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
            v33 = v26->f0x28_64 + v28;
            *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
            v34 = (void *)v26->f0x0_64;
            if (v34 == NULL) break;
            v35 = ((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27;
            if (v26->f0x18_64 != 0) {
                sub_14004c030(v26, v35);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v35))->ctor(v1, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v35)), 0);
            return;
        }
        v27 = v31 ? v27 : v30;
    }
    __trap("bp");
}
