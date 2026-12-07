#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e7dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/task/ai_1452f75e0.h"
#include "americas/src/sub_story/game/task/ai_1452f77e0.h"
#include "americas/src/sub_story/game/task/ai_1452fbec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1437e7dc0(struct s_1437e7dc0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    void *v6;
    struct s_1452fbec0_1 *v7;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t local_44[4];

    v1 = a1->f0x8_64;
    local_58 = a2;
    if (v1 != 0) {
        if (a4 != 0) {
            v2 = a6;
            v3 = (uint64_t)a4 << 2;
            v4 = 0;
            do {
                v5 = sub_14300cfb0(a1->f0x8_64, *(uint32_u *)(a3 + v4));
                if (*(uint64_u *)v5 != 0) {
                    sub_1452f77e0(local_44, v2);
                    sub_1452f75e0(*(uint64_u *)v5, &local_50, local_44);
                    a1->f0x10_64 = a1->f0x10_64 | local_50;
                }
                v4 = v4 + 4;
            } while (v3 != v4);
        }
    }
    v6 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (struct s_1452fbec0_1 *)local_58;
    local_48 = *(uint32_u *)v6;
    sub_1452fbec0(a1, v7, &local_48);
    return;
}
