#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c37ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/system/system_141e21340.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145c37ee0(void)
{
    uint64_t v1, v2;
    struct s_145c38350_0 *v3;

    v1 = sub_141adcc20(&g_149ab39e0, 0);
    *(uint64_u *)&g_149ab3a60 = v1;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = sub_1408e8930(0x212469a4, 0);
    v3 = *(ptr_u *)&g_149f361d0;
    *(uint16_u *)&g_149ab3ab0 = v2;
    sub_145c38350(v3);
    sub_145c382c0();
    if (*(int32_u *)&g_149ab3ab8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149ab3ab8);
        if (*(uint32_u *)&g_149ab3ab8 == -1) {
            *(uint32_u *)&g_149ab3ab4 = 768;
            sub_1455db934(&g_149ab3ab8);
        }
    }
    if (*(int32_u *)&g_149ab3ac4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149ab3ac4);
        if (*(uint32_u *)&g_149ab3ac4 == -1) {
            *(uint64_u *)&g_149ab3abc = 0x1001830100000300;
            sub_1455db934(&g_149ab3ac4);
        }
    }
    if (*(int32_u *)&g_149ab3ad0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149ab3ad0);
        if (*(uint32_u *)&g_149ab3ad0 == -1) {
            *(uint64_u *)&g_149ab3ac8 = 0x60018e0600000300;
            sub_1455db934(&g_149ab3ad0);
        }
    }
    if (*(int32_u *)&g_149ab3ae0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149ab3ae0);
        if (*(uint32_u *)&g_149ab3ae0 == -1) {
            *(uint64_u *)&g_149ab3ad4 = 0x1001830100000300;
            *(uint32_u *)&g_149ab3adc = 0x60030e06;
            sub_1455db934(&g_149ab3ae0);
        }
    }
    if (*(int32_u *)&g_149ab3aec > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149ab3aec);
        if (*(uint32_u *)&g_149ab3aec == -1) {
            *(uint64_u *)&g_149ab3ae4 = 0x7001880700000300;
            sub_1455db934(&g_149ab3aec);
        }
    }
    if (*(int32_u *)&g_149ab3afc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149ab3afc);
        if (*(uint32_u *)&g_149ab3afc == -1) {
            *(uint64_u *)&g_149ab3af0 = 0x1001830100000300;
            *(uint32_u *)&g_149ab3af8 = 0x70030807;
            sub_1455db934(&g_149ab3afc);
        }
    }
    if (*(int32_u *)&g_149ab3b0c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149ab3b0c);
        if (*(uint32_u *)&g_149ab3b0c == -1) {
            *(uint64_u *)&g_149ab3b00 = 0x60018e0600000300;
            *(uint32_u *)&g_149ab3b08 = 0x70020807;
            sub_1455db934(&g_149ab3b0c);
        }
    }
    if (*(int32_u *)&g_149ab3b20 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149ab3b20);
        if (*(uint32_u *)&g_149ab3b20 == -1) {
            *(uint64_u *)&g_149ab3b10 = 0x1001830100000300;
            *(uint64_u *)((void *)&g_149ab3b10 + 8) = 0x7003880760030e06;
            sub_1455db934(&g_149ab3b20);
        }
    }
    *(uint64_u *)&g_149ab3a70 = sub_140b5afd0(&g_149ab3ab4, 1, 0, 0);
    *(uint64_u *)&g_149ab3a78 = sub_140b5afd0(&g_149ab3abc, 2, 0, 0);
    *(uint64_u *)&g_149ab3a80 = sub_140b5afd0(&g_149ab3ac8, 2, 0, 0);
    *(uint64_u *)&g_149ab3a88 = sub_140b5afd0(&g_149ab3ad4, 3, 0, 0);
    *(uint64_u *)&g_149ab3a90 = sub_140b5afd0(&g_149ab3ae4, 2, 0, 0);
    *(uint64_u *)&g_149ab3a98 = sub_140b5afd0(&g_149ab3af0, 3, 0, 0);
    *(uint64_u *)&g_149ab3aa0 = sub_140b5afd0(&g_149ab3b00, 3, 0, 0);
    *(uint64_u *)&g_149ab3aa8 = sub_140b5afd0(&g_149ab3b10, 4, 0, 0);
    sub_141e21340(); return;
}

void sub_145c382c0(void)
{
    if (*(int32_u *)&g_149ab3b6c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149ab3b6c);
        if (*(uint32_u *)&g_149ab3b6c == -1) {
            *(uint64_u *)&g_149ab3b60 = 0x60018e0600000300;
            *(uint32_u *)&g_149ab3b68 = 0x70020807;
            sub_1455db934(&g_149ab3b6c);
        }
    }
    *(uint64_u *)&g_149ab3b58 = sub_140b5afd0(&g_149ab3b60, 3, 0, 0);
    return;
}

void sub_145c38350(struct s_145c38350_0 *a1)
{
    uint16_t v1;
    struct s_145c38350_34 *v2;
    struct s_145c38350_35 *v3;
    uint64_t v4, v5, v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_149ab3ab0;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = (struct s_145c38350_35 *)v2->f0x12a8_64;
    v2->f0x10d0_64 = (uint64_t)a1;
    if (a1 == NULL) {
        v4 = 0;
    } else {
        v4 = a1->f0x28_64;
    }
    if (v1 != 0) {
        v5 = (uint32_t)v1 >> 2;
        v6 = (uint64_t)v3 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != v4) {
            *(uint64_u *)v6 = v4;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v3, v1, 0);
            *(uint16_u *)((void *)v3 + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}
