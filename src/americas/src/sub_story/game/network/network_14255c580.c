#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14255c580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/stats/stats_1418b4cd0.h"
#include "americas/src/sub_story/game/network/network_14255ad00.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

struct s_14255c580_16 *sub_14255c580(struct s_14255c580_0 *a1)
{
    struct s_14255c580_16 *v1;
    void *v2;

    sub_1418b4e80(a1->f0x0_64, (void *)a1 + 8);
    v1 = (struct s_14255c580_16 *)sub_1451cada0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        if (v1->f0x77c_8 == 0) {
            v2 = (void *)v1 + 1600;
            return sub_14255c680(v2, a1->f0x20_32, a1->f0x24_32);
        }
        v1->f0x77c_8 = 0;
    }
    return v1;
}

void sub_14255c5e0(struct s_14255c5e0_0 *a1)
{
    struct s_14255c5e0_32 *v1;
    struct s_14255c5e0_33 *v2;
    void *v3;

    v1 = (struct s_14255c5e0_32 *)a1->f0x0_64;
    v2 = (struct s_14255c5e0_33 *)sub_1451cada0(v1->f0x9c_32);
    if (v2 != NULL) {
        if (v2->f0x77c_8 == 0) {
            v3 = (void *)v2 + 1600;
            sub_14255c680(v3, a1->f0x28_32, a1->f0x2c_32);
            v1 = (struct s_14255c5e0_32 *)a1->f0x0_64;
        } else {
            v2->f0x77c_8 = 0;
        }
    }
    sub_1418b4cd0(v1, (void *)a1 + 8, a1->f0x20_32, a1->f0x24_32); return;
}

void sub_14255c650(struct s_14255c650_0 *a1, struct s_14255c650_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
        a1->f0x18_32 = a2->f0x18_32;
        *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 32);
    }
    return;
}

int32_t sub_14255c680(struct s_14255c680_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_141092ef0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)), a2);
    }
    if (a3 == 0) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_141092ef0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)), a3);
    }
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_14108bde0(a2);
    }
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = sub_14108bde0(a3);
    }
    if (v3 != (uint8_t)v4) {
        a1->f0x13b_8 = v4;
    }
    return v4;
}
