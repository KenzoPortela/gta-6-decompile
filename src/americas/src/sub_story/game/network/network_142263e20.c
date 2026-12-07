#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142263e20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_142263e20(struct s_142263e20_0 *a1)
{
    uint64_t v1, v6, v7, v8;
    struct s_142263e20_32 *v2, *v3, *v4;
    struct s_142263e20_33 *v5;
    struct s_142263e20_34 *v9;

    sub_140004b40(&g_1476b9560);
    if (*(uint8_t *)&g_1476baac8 != 0) {
        v1 = *(uint64_u *)&g_1476baac0;
        if (v1 <= 23) {
            v2 = *(ptr_u *)&g_1476baaa0;
            if ((void *)v2 != &g_1476baaa0) {
                v3 = (struct s_142263e20_32 *)v2->f0x0_64;
                v4 = (struct s_142263e20_32 *)v2->f0x8_64;
                v5 = (void *)v2 + 16;
                v3->f0x8_64 = (uint64_t)v4;
                v4->f0x0_64 = (uint64_t)v3;
                v2->f0x8_64 = (uint64_t)v2;
                v2->f0x0_64 = (uint64_t)&g_1476baab0;
                v2->f0x8_64 = *(uint64_u *)&g_1476baab8;
                *(ptr_u *)&g_1476baab8 = v2;
                *(ptr_u *)v2->f0x8_64 = v2;
                *(uint64_u *)&g_1476baac0 = v1 + 1;
                *(v256_u *)((void *)v2 + 192) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 176) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 144) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 112) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 80) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 48) = v256(0, 0, 0, 0);
                *(v256_u *)v5 = v256(0, 0, 0, 0);
                v2->f0xc8_8 = 1;
                goto L_b8;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 24);
            sub_1457d1ec0(&g_146dd5b58, 1, 243, 0xc9d32c24);
        }
        v5 = (struct s_142263e20_33 *)sub_144fac3c0(*(uint64_u *)&g_1476b9580, 208, 16);
        if (v5 == NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 148, 0xd8224884, 2184, &g_14678d1bb, &g_14678d1bb, &g_14678d1bb);
            return sub_144d9dab0(&g_1476b9560);
        }
        *(v256_u *)&v5->f0xb0_64 = v256(0, 0, 0, 0);
        *(v256_u *)&v5->f0xa0_64 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v5 = v256(0, 0, 0, 0);
    L_b8:
        v6 = v5->f0xb0_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)v5 + 15) & 0xfffffffffffffff0);
        }
        v7 = a1->f0x0_64;
        if (v7 == 0) {
            v8 = a1->f0x8_64;
            if (v8 == 0) {
                *(uint128_u *)&v5->f0xa0_64 = 0;
            } else {
                *(uint64_u *)(((uint64_t)v5 + 15) & 0xfffffffffffffff0) = v8;
                v5->f0xa0_64 = (uint64_t)sub_1406b9e30;
                v5->f0xa8_64 = (uint64_t)sub_145220e00;
            }
            v5->f0xb0_64 = 0;
        } else {
            ((fn_t)a1->f0x10_64)(((uint64_t)v5 + 15) & 0xfffffffffffffff0, v7);
            v5->f0xa0_64 = a1->f0x8_64;
            v5->f0xa8_64 = a1->f0x10_64;
            v5->f0xb0_64 = a1->f0x18_64;
        }
        v9 = *(ptr_u *)&g_1476b9590;
        if (v9 == NULL) {
            *(ptr_u *)&g_1476b9590 = v5;
        } else {
            v9->f0xc0_64 = (uint64_t)v5;
            v5->f0xc8_64 = (uint64_t)v9;
            *(ptr_u *)&g_1476b9590 = v5;
            if (*(uint64_u *)&g_1476b9588 != 0) {
                *(uint64_u *)&g_1476b9598 = *(uint64_u *)&g_1476b9598 + 1;
                return sub_144d9dab0(&g_1476b9560);
            }
        }
        *(ptr_u *)&g_1476b9588 = v5;
        *(uint64_u *)&g_1476b9598 = *(uint64_u *)&g_1476b9598 + 1;
        return sub_144d9dab0(&g_1476b9560);
    }
    sub_1457d1ec0(&g_146dd5b58, 1, 144, 0xfc3b7b6a);
    return sub_144d9dab0(&g_1476b9560);
}
