#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1425d7740(struct s_1425d7740_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1425d7740_34 *v2;
    uint64_t v3, v5, v6, v8;
    struct s_1425d7740_35 *v4;
    struct s_1425d7740_37 *v7;

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (!(a2 != 1)) {
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = (struct s_1425d7740_34 *)a1->f0x9858_64;
        v3 = a1->f0x9908_16;
    } else {
        if (v1 == 0) {
            sub_1455db994();
        }
        v3 = a1->f0x990c_16;
        v2 = (struct s_1425d7740_34 *)a1->f0x9868_64;
    }
    v4 = (struct s_1425d7740_35 *)v2->f0x8_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x28_64;
    }
    if (v3 != 0) {
        v6 = (uint32_t)v3 >> 2;
        v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v8 = (uint64_t)v7 + (v6 << 3) + 64;
        if (*(uint64_u *)v8 != v5) {
            *(uint64_u *)v8 = v5;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v7, v3, 0);
            *(uint16_u *)((void *)v7 + (v6 << 1) + 0x6200) = 0;
        }
    }
    return;
}
