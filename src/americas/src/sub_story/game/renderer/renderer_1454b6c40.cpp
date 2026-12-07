#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdf950.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e404e0.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"

void sub_1454b6c40(void)
{
    struct s_1454b6c40_33 *v1;
    struct s_1454b6c40_35 *v2;
    uint32_t v3, v7, v11;
    void *v4, *v6, *v8, *v14;
    uint64_t v5, v9, v10, v12;
    uint128_t v13;
    uint16_t local_9c;
    uint8_t local_9a[2];
    uint8_t local_98[61];
    uint8_t local_50[12];

    v1 = ((struct s_1454b6c40_33 *)(*(ptr_u *)&g_149df71d8));
    *(uint128_u *)&local_98[12] = 0;
    *(uint128_t *)local_98 = 0;
    *(uint128_t *)&local_98[32] = 0;
    *(uint128_u *)&local_98[44] = 0;
    *(uint8_t *)&local_98[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v1)), ((struct s_140b96f50_2 *)(local_98))) != 0) {
        v2 = (struct s_1454b6c40_35 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&local_98[12] = v3;
        *(uint32_u *)&local_98[8] = v3;
    }
    v4 = *(ptr_u *)local_98;
    v5 = 0;
    do {
        v6 = ((char *)(v4)) + v5;
        *(uint64_u *)v6 = 0;
        *(uint32_u *)(((char *)(v6)) + 8) = 0;
        v5 = v5 + 16;
    } while (v5 != 8192);
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_140cdf950(((struct s_14001b020_1 *)(local_50)));
    v7 = *(uint32_u *)&local_50[8];
    if (v7 != 0) {
        v8 = *(ptr_u *)local_50;
        v9 = (uint64_t)v7 << 2;
        v10 = 0;
        do {
            v11 = *(uint32_u *)(((char *)(v8)) + v10);
            v12 = ((uint64_t)(sub_144e40400(v11)));
            if (v12 != 0) {
                sub_144e404e0(v11, &local_9c, local_9a);
                v13 = *(uint128_t *)(v12 + 576);
                v14 = ((char *)(v4)) + ((uint32_t)local_9c << 4);
                *(uint64_u *)v14 = v13;
                *(uint32_u *)(((char *)(v14)) + 8) = (uint32_t)(v13 >> 64);
                *(uint32_u *)(((char *)(v14)) + 12) = *(uint32_u *)(*(uint64_u *)v12 + 548);
            }
            v10 = v10 + 4;
        } while (v9 != v10);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e8abd0(((struct s_140b96f50_2 *)(local_98)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return;
}
