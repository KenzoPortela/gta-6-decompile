#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a54fd0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4e410.h"
#include "americas/src/sub_story/game/control/control_142a54a80.h"

uint64_t sub_142a54fd0(struct s_142a54ac0_0 *a1, struct s_142a54fd0_1 *a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_142a54ac0(a1, a2->f0x0_32);
    if ((uint32_t)v1 == -1) {
        return v1;
    }
    return sub_142a55010(*(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v1 << 3) + 40), a2->f0x4_32, a3);
}

uint64_t sub_142a55010(struct s_142a55010_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v6;
    uint32_t v2, v5;
    uint64_t v3, v4, v7;

    v1 = (void *)a1->f0x20_64;
    v2 = (uint32_t)sub_142a4e510(a1->f0x1c_32, v1, a2);
    if (v2 == -1) {
        v3 = a2;
    } else {
        sub_142a550b0(v1 + ((uint64_t)v2 << 7), a3);
        v3 = __clobbered_r8;
    }
    v4 = a1->f0x158_64;
    if (v4 == (uint64_t)&g_14678d1bb || (v4 != 0 && *(uint8_t *)v4 == 0)) {
        return v4;
    }
    v5 = a1->f0x1c_32;
    if (v5 == 0) {
        v4 = (v4 & 0xffffffffffffff00) | 1;
    } else {
        v6 = (void *)a1->f0x20_64;
        v7 = (v3 & 0xffffffffffffff00) | 1;
        v4 = (v4 & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & *(uint8_t *)(v6 + ((uint32_t)(uint8_t)(v7 - 1) << 7) + 92));
            if (v5 > (uint8_t)v7) {
                v7 = (uint64_t)(uint8_t)v7 + 1;
            } else {
                break;
            }
        }
    }
    a1->f0x17d_8 = v4;
    return v4;
}

void sub_142a550b0(struct s_142a550b0_0 *a1, uint8_t a2)
{
    sub_140b84c10((void *)a1 + 92, a2, 0);
    if (a2 != 0) {
        a1->f0x25_8 = 0;
    }
    return;
}
