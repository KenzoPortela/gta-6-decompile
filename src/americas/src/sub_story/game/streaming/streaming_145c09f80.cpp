#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c09f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_1404e0fa0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1b0.h"
#include "americas/src/sub_story/game/network/network_141dfb610.h"
#include "americas/src/sub_story/game/network/network_14406f750.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144079f50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b70.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1465a0ad0::vf62(uint64_t a2, struct s_14407af40_33 *a3)
{
    uint64_t v1, v5, v11;
    void *v2, *v4, *v6;
    struct s_145c09f80_33 *v3, *v8;
    uint8_t v7;
    uint32_t v9, v10;
    uint8_t local_238[256];
    uint8_t local_138[264];

    if ((this->f0x75_8 & 8) == 0) {
        if ((uint8_t)sub_1407bdfb0(a3->f0x78_16) == 0) {
            return 0;
        }
    }
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_144e4cc20(local_238, ((void *)("%s")), v1);
        v2 = (void *)strtok(local_238, ((void *)(" ='\"")));
        v3 = (struct s_145c09f80_33 *)sub_144f97130(104);
        if (v3 != NULL) {
            v3->f0x19_8 = 0;
            v3->f0x10_32 = 0;
            *(uint128_u *)v3 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v3->f0x1a_16 = 0;
            }
            v3->f0x20_32 = 0;
            *(v256_u *)(((char *)((void *)v3)) + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v3)) + 68) = v256(0, 0, 0, 0);
            v3->f0x18_8 = 1;
            sub_144fb5b70(v3, v2, 1);
        }
        this->f0x28_64 = (uint64_t)v3;
        if ((this->f0x70_64 & 0x80000000000) != 0) {
            sub_14080e1b0(v3, ((void *)("type")), a3->f0x68_32, 1);
        } else {
            sub_1404e0fa0(v3, ((void *)("type")), ((void *)(sub_141dfb610(a3->f0x68_32, local_138))), 1, 1);
        }
        v4 = (void *)strtok(0, ((void *)(" ='\"")));
        if (v4 != NULL) {
            v5 = *(uint64_u *)strtok;
            for (;;) {
                v6 = (void *)((fn_t)v5)(0, " ='\"");
                v7 = *(uint8_t *)v6;
                if (v7 <= 61 && ((uint64_t)0x2000008400000000 >> ((uint64_t)v7 & 0x3f)) & 1) continue;
                sub_1404e0fa0(((void *)(this->f0x28_64)), v4, v6, 1, 1);
                v4 = (void *)((fn_t)v5)(0, " ='\"");
                if (v4 == NULL) break;
            }
        }
    } else {
        v8 = (struct s_145c09f80_33 *)sub_144f97130(104);
        if (v8 != NULL) {
            sub_145c0a1c0(v8, a3);
        }
        this->f0x28_64 = (uint64_t)v8;
    }
    v9 = a3->f0x74_32;
    v10 = v9 & 0xffff;
    if (v10 != 0) {
        sub_145373ee0(local_238, ((void *)("%d.%d")), v10, v9 >> 16);
        sub_1404e0fa0(((void *)(this->f0x28_64)), ((void *)(&g_14677967d)), local_238, 0, 1);
    }
    v11 = this->f0x28_64;
    this->f0x30_64 = v11;
    return 1;
}

struct s_145c0a1c0_0 *sub_145c0a1c0(struct s_145c0a1c0_0 *a1, struct s_145c0a1c0_1 *a2)
{
    struct s_145c0a1c0_35 *v1;
    uint8_t local_118[264];

    a1->f0x18_16 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x1a_16 = 0;
    }
    a1->f0x20_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 68) = v256(0, 0, 0, 0);
    a1->f0x18_8 = 1;
    v1 = ((struct s_1401004e0_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
    if ((*(uint8_t *)((v1 != NULL ? (uint64_t)v1 : *(uint64_u *)&g_14abcd240 + 104) + 21) & 8) != 0) {
        sub_1440727c0(a1, a2->f0x68_32);
    } else {
        sub_144fb5b70(a1, ((void *)(sub_141dfb610(a2->f0x68_32, local_118))), 1);
    }
    return a1;
}
