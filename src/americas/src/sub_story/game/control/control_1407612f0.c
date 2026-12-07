#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1407612f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b60c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c6700.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/camera/camera_1450b8210.h"
#include "americas/src/sub_story/game/renderer/renderer_145464120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1407612f0(struct s_140761300_0 *a1, struct s_145003f30_0 *a2, uint32_t a3, uint64_t a4)
{
    sub_140761300(a1, a2, a3, a4); return;
}

void sub_140761300(struct s_140761300_0 *a1, struct s_145003f30_0 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v4, v7;
    void *v2;
    uint8_t v3;
    struct s_140761300_36 *v5;
    uint32_t v6;
    uint8_t local_2e[6];

    if (a4 != 0) {
        v1 = sub_144da2350(sub_144da8e10(a4));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = (void *)*(uint64_t __seg_gs *)0x58;
            v3 = *(uint8_t *)(*(uint64_u *)v2 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_1468b6ea0 + ((uint64_t)(v3 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 2)) = v1;
    }
    v4 = sub_1406c6700(a3);
    if ((uint32_t)v4 != 2) {
        v5 = (struct s_140761300_36 *)sub_1450b8210((uint32_t)v4);
        if (v5 != NULL) {
            if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                a1->f0x121a4_8 = 1;
                *(uint32_u *)local_2e = 0xffffffff;
                *(uint16_u *)&local_2e[4] = 0xffff;
                sub_145464120(a1, 0, v5, local_2e, 65);
            }
        }
    }
    if (a3 == 18 || a3 == 86) {
        return;
    }
    v6 = a3 - 22;
    if (((uint8_t)((uint64_t)0x800000000400007f >> ((uint8_t)v6 & 0x3f)) & (v6 < 64)) != 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) != (uint64_t)a2);
    } else {
        a2 = (struct s_145003f30_0 *)sub_1432596b0();
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_1406b60c0(a1, a2, v7); return;
}
