#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a93e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_143a93f10_0 *sub_143a93e30(void)
{
    struct s_143a93f10_0 *v1;

    v1 = (struct s_143a93f10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        sub_143a93f10(v1);
    }
    return v1;
}

void sub_143a93e60(uint64_t a1, struct s_143a93f10_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143a93f10(a2); return;
}

void sub_143a93e70(uint64_t a1, struct s_143a93e70_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7, v8;

    v1 = a2->f0x3a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x30_64;
        v3 = (uint32_t)v1 << 6;
        v4 = 0;
        do {
            v5 = v2 + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 64;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v6 = a2->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a2->f0x1a_16 != 0) {
        v7 = a2->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a2->f0xa_16 != 0) {
        v8 = a2->f0x0_64;
        if (v8 != 0) {
            sub_144d9c130(v8); return;
        }
    }
    return;
}

struct s_143a93f10_0 *sub_143a93f10(struct s_143a93f10_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x40_32 = 0;
    }
    return a1;
}
