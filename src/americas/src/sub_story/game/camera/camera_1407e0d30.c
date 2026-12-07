#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a560.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/stats/stats_1407e1020.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"

void sub_1407e0d30(struct s_1407e0d30_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_1407e0e90(*(uint32_u *)(a1->f0x68_64 + 156));
    v2 = sub_1407e0d90(*(uint32_u *)(a1->f0x68_64 + 156));
    sub_1407e0db0((void *)a1 + 624, (uint32_t)v1);
    sub_1407e0db0((void *)a1 + 936, (uint32_t)v1);
    sub_1407e0db0((void *)a1 + 1248, (uint32_t)v2); return;
}

int32_t sub_1407e0d90(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_1452dd5f0(a1, 0) != 0 ? (uint32_t)7 : 1;
    return v1;
}

void sub_1407e0db0(struct s_1407e0db0_0 *a1, uint32_t a2)
{
    if (a1->f0x130_32 == a2) {
        return;
    }
    a1->f0x130_32 = a2;
    if ((uint8_t)sub_144d9db40(a1->f0x18_64) != 0) {
        sub_145364dc0((void *)a1 + 24, a2);
    }
    if ((uint8_t)sub_144d9db40(a1->f0x28_64) != 0) {
        sub_145364dc0((void *)a1 + 40, a2);
    }
    if ((uint8_t)sub_144d9db40(a1->f0x38_64) != 0) {
        sub_145364dc0((void *)a1 + 56, a2);
    }
    if ((uint8_t)sub_144d9db40(a1->f0x48_64) != 0) {
        sub_145364dc0((void *)a1 + 72, a2);
    }
    if ((uint8_t)sub_144d9db40(a1->f0x58_64) != 0) {
        sub_145364dc0((void *)a1 + 88, a2);
    }
    if ((uint8_t)sub_144d9db40(a1->f0x68_64) != 0) {
        sub_145364dc0((void *)a1 + 104, a2);
    }
    if (a1->f0x7c_32 != 0) {
        sub_14043a560((void *)a1 + 120, a2); return;
    }
    return;
}

int32_t sub_1407e0e90(uint32_t a1)
{
    struct s_1407e0e90_32 *v1;
    uint32_t v2, v5, v6, v8;
    void *v3, *v4;
    struct s_1407e0e90_33 *v7;
    uint64_t local_40;
    uint64_t local_38;

    if ((uint8_t)sub_1452dd5f0(a1, 0) != 0) {
        return 7;
    }
    v1 = *(ptr_u *)&g_14a9b3e18;
    if ((uint8_t)sub_140494be0(v1, 0x5fa5ba2) != 0) {
        return 7;
    }
    v2 = v1->f0xe94_32;
    v3 = (void *)v1->f0xe98_64;
    if ((uint8_t)sub_14014c9a0(v2, v3, 0x5fa5ba2) != 0) {
        return 7;
    }
    v4 = (void *)v1->f0x78_64;
    v5 = v1->f0x80_32;
    if ((uint32_t)sub_1407e1020(v4, v5, 0x5fa5ba2) - 1 < 999) {
        return 7;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140494be0)(v1, 0xc86f9784, 162)   != 0) {
        return 7;
    }
    if ((uint8_t)sub_14014c9a0(v2, v3, 0xc86f9784) != 0) {
        v6 = 7;
    } else if ((uint32_t)sub_1407e1020(v4, v5, 0xc86f9784) - 1 < 999) {
        v6 = 7;
    } else {
        v7 = (struct s_1407e0e90_33 *)sub_145071880();
        sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_38, v7->f0x2b34_16, v7->f0x2b36_8);
        v8 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2920(sub_14501bc50(local_38), 0, 0.5f, v8) != 0) {
            v6 = 7;
        } else {
            sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_40, v7->f0x2b34_16, v7->f0x2b36_8);
            v6 = (uint32_t)(uint8_t)sub_1452d2970(sub_14501bc50(local_40), 0, 0.5f, v8) | 6;
        }
    }
    return v6;
}
