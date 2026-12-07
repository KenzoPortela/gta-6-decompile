#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1403246b0.h"
#include "americas/src/sub_story/game/system/system_1403246c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b2ac0.h"

struct s_140324570_0 *sub_140324570(struct s_140324570_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v8, *v9;
    uint64_t v2, v4, v5, v7;
    struct s_140324570_35 *v3;
    uint32_t v6, v10;

    v1 = ((char *)((void *)a1)) + 32;
    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    ((struct class_146187ea0 *)((struct class_146187ea0 *)v1))->ctor(*(uint64_u *)v2);
    v3 = ((struct s_140324570_35 *)(((char *)(a2)) + 8));
    while (a3 != 0) {
        if ((v3->f0x70_8 & 0xfe) != 2) goto continue_b9;
        if ((v3->f0x1_8 | v3->f0x0_8) == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v4 = v3->f0x20_64;
            v5 = v3->f0x18_64;
        }
        v6 = a1->f0x4_32;
        if (v6 == a1->f0x0_32) {
            sub_1456b2ac0(a1, (v6 > 1 ? v6 >> 1 : 1) + v6);
            v7 = a1->f0x4_32;
        } else {
            v7 = v6;
        }
        v8 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v7 + 1;
        v9 = ((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 4);
        *(uint64_u *)v9 = v5;
        *(uint64_u *)(((char *)(v9)) + 8) = v4 + v5;
    continue_b9:
        v3 = ((struct s_140324570_35 *)(((char *)((void *)v3)) + 128));
        a3 = a3 - 1;
    }
    v10 = a1->f0x4_32;
    if (v10 != 0) {
        sub_1403246b0(((struct class_146187ea0 *)(v1)), a1->f0x8_64, v10);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(ptr_u *)v2 = v1;
    }
    return a1;
}
