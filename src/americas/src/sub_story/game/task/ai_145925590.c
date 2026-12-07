#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145925590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_141c3a000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"

void sub_145925590(struct s_145925590_0 *a1, struct s_145925590_1 *a2, struct s_145925590_2 *a3, float a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v5;
    void *v2, *v6;
    struct s_144e710b0_0 *v3;
    struct s_141aa8a80_0 *v4;
    uint64_t v7;
    uint8_t local_918[32];
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint8_t local_8d8[1584];
    uint8_t local_2a8[572];

    v1 = (uint128_t)as_u32(a4);
    v2 = (void *)a6;
    v3 = (struct s_144e710b0_0 *)a5;
    *(uint32_u *)&local_8d8[1552] = 0;
    *(uint128_u *)&local_8d8[1560] = 0;
    *(ptr_u *)&local_8d8[1576] = local_2a8;
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_141c3a000(local_8d8);
    *(uint64_u *)&local_8d8[1144] = 0x800200;
    v4 = (struct s_141aa8a80_0 *)a1->f0x828_64;
    *(uint64_u *)&local_8d8[1136] = sub_141c22920(v4);
    sub_141aa8a30(v4, local_8d8);
    v5 = *(uint128_t *)a3;
    *(uint128_t *)local_918 = *(uint128_t *)a2;
    *(uint128_t *)&local_918[16] = v5;
    v6 = (void *)sub_144febb80(local_8d8);
    local_8f8 = 0;
    local_8e8 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000));
    sub_14086bb70(v6, local_918, &local_8e8, &local_8f8);
    sub_144e710b0(v3);
    sub_144f65410(local_8d8, v3);
    *(uint64_u *)v2 = *(uint64_u *)&local_8d8[1560];
    memcpy(v2 + 16, v6, 272);
    if ((uint16_t)_fdtest(local_918, __noarg, __noarg, __noarg, a2->f0x0_32)   != 2) {
        if ((uint16_t)_fdtest(local_918, __noarg, __noarg, __noarg, a2->f0x4_32)   != 2) {
            if ((uint16_t)_fdtest(local_918, __noarg, __noarg, __noarg, a2->f0x8_32)   != 2) {
                if ((uint16_t)_fdtest(local_918, __noarg, __noarg, __noarg, a3->f0x0_32)   != 2) {
                    if ((uint16_t)_fdtest(local_918, __noarg, __noarg, __noarg, a3->f0x4_32)   != 2) {
                        if ((uint16_t)_fdtest(local_918, __noarg, __noarg, __noarg, a3->f0x8_32)   != 2) {
                            sub_1400d0610(local_8d8, 0);
                        }
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_8d8[1572] = 0;
    v7 = *(uint64_u *)&local_8d8[1576];
    if ((uint64_t)local_2a8 != v7 && v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_8d8[1576] = 0;
    sub_144f67c80(local_8d8);
    return;
}
