#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452fbec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/peds/peds_1437e7dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1452fbec0(struct s_1452fbec0_0 *a1, struct s_1452fbec0_1 *a2, void *a3)
{
    uint32_t v1, v2;
    struct s_1452fbec0_34 *v3, *v5, *v6, *v7;
    uint64_t v4;
    uint8_t v8, v9;

    v1 = *(uint32_u *)a3;
    a1->f0x18_32 = v1;
    if (v1 != -1) {
        if (a1->f0x0_64 == 0) {
            if (((uint8_t)v1 & 1) == 0) {
                a1->f0x10_64 = 0;
            }
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = *(uint32_u *)a3;
            } else {
                v2 = v1;
            }
            if ((v2 & 3) != 2) {
                if (((uint8_t)v2 & 1) != 0) {
                    v3 = (struct s_1452fbec0_34 *)a1->f0x0_64;
                    v4 = ~(v3->f0x140_64 | v3->f0x138_64);
                } else {
                    v4 = 0;
                }
                if (((uint8_t)v2 & 2) != 0) {
                    v5 = (struct s_1452fbec0_34 *)a1->f0x0_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v2 = *(uint32_u *)a3;
                    }
                    v4 = v4 | v5->f0x138_64;
                }
            } else {
                v6 = (struct s_1452fbec0_34 *)a1->f0x0_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v2 = *(uint32_u *)a3;
                }
                v4 = v6->f0x138_64;
            }
            if (((uint8_t)v2 & 4) != 0) {
                v7 = (struct s_1452fbec0_34 *)a1->f0x0_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v4 = v4 | v7->f0x140_64;
            }
            a1->f0x10_64 = a1->f0x10_64 & v4;
        }
    }
    *(uint128_u *)a2 = *(uint128_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x10_64 = a1->f0x10_64;
        if (v8 != 0) {
            a2->f0x18_32 = a1->f0x18_32;
        } else {
            sub_1455db994();
            v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a2->f0x18_32 = a1->f0x18_32;
            if (v9 == 0) {
                sub_1455db994();
            }
        }
    } else {
        a2->f0x10_64 = a1->f0x10_64;
        a2->f0x18_32 = a1->f0x18_32;
    }
    a2->f0x1c_32 = a1->f0x1c_32;
    a2->f0x20_64 = a1->f0x20_64;
    a2->f0x28_32 = a1->f0x28_32;
    return;
}
