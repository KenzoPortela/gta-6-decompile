#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb86f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145eb86f0(struct s_145eb86f0_0 *a1)
{
    struct s_145eb86f0_33 *v1;
    uint8_t v2, v4;
    struct s_145eb86f0_36 *v3;
    uint64_t v5, v7;
    struct s_145eb86f0_37 *v6;
    uint16_t v8;

    a1->f0x28_8 = 1;
    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    if (v2 == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v5 == 0) {
        if (v4 == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = v6->f0x8_8;
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0) {
            if (v4 == 0) {
                sub_1455db994();
            }
            a1->f0x18_64 = (uint64_t)&g_14aad4568;
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            a1->f0x20_64 = v7;
            v8 = *(uint16_u *)v7;
            *(uint16_u *)v7 = (uint32_t)v8 + 1;
            if (v8 == 0) {
                sub_1400716e0(&g_14aad4568); return;
            }
            return;
        }
    }
    if (v4 == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v5 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0) {
        return;
    }
    a1->f0x10_64 = (uint64_t)&g_14aad4568;
    sub_1400fd6e0(&g_14aad4568); return;
}
