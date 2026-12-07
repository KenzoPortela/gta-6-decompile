#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450983b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1450983b0(struct s_1450983b0_0 *a1, uint8_t a2)
{
    if (a1 == NULL) {
        sub_1450984f0(0, a2); return;
    }
    sub_1450984f0(a1->f0x8_64, a2); return;
}

void sub_1450983d0(uint32_t a1, struct s_1450983d0_1 *a2, uint8_t a3)
{
    bool v1;
    struct s_1450983d0_34 *v2;
    struct s_1450983d0_36 *v3;
    int32_t v4;
    void *v5;
    uint64_t v6;
    struct s_144e2f6f0_1 *v7;
    uint8_t local_16[6];

    if (a1 <= 3 || a1 == 5) {
        v1 = a2 == NULL;
        if (((a3 ^ 1) | v1) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v2 = (struct s_1450983d0_34 *)a2->f0x8_64;
            if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_16 = 0xffffffff;
                *(uint16_u *)&local_16[4] = 0xffff;
                sub_144dbce00(v3, 0, v2, local_16, 259);
            }
            v4 = a1 - 1 + (a1 < 5);
        } else {
            v4 = a1 - 1 + (a1 < 5);
            if (v1) {
                v5 = (void *)&g_14a92da38;
                v6 = *(uint16_u *)(g_148fcf842 + ((int64_t)v4 << 1));
                v7 = *(ptr_u *)v5;
                sub_144e2f6f0(v6, v7); return;
            }
        }
        v5 = (void *)a2 + 8;
        v6 = *(uint16_u *)(g_148fcf842 + ((int64_t)v4 << 1));
        v7 = *(ptr_u *)v5;
        sub_144e2f6f0(v6, v7); return;
    }
    if (a1 != 4) {
        if (a1 == 7) {
            sub_1450983b0(a2, a3); return;
        }
        return;
    }
    v6 = *(uint16_u *)&g_148fcf858;
    v7 = *(ptr_u *)(a2 != NULL ? (uint64_t)&a2->f0x8_64 : (uint64_t)&g_14a92da38);
    sub_144e2f6f0(v6, v7); return;
}

void sub_1450984f0(struct s_1450984f0_0 *a1, uint8_t a2)
{
    struct s_1450984f0_35 *v1;
    uint8_t local_e[6];

    if (a2 == 0) {
        sub_144e2f6f0(*(uint16_u *)&g_148fcf850, a1); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(a1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        sub_144dbce00(v1, 0, a1, local_e, 259);
    }
    sub_144e2f6f0(*(uint16_u *)&g_148fcf850, a1); return;
}
