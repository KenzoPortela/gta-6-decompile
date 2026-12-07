#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419b36e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/physics/physics_1409fc8b0.h"
#include "americas/src/sub_story/game/network/network_141a8d3b0.h"
#include "americas/src/sub_story/game/network/network_141a8d3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143bb74e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/peds/peds_145316770.h"
#include "americas/src/sub_story/game/peds/peds_1453167c0.h"

void sub_1419b36e0(void *a1)
{
    struct s_1419b36e0_32 *v1;
    struct s_1419b3810_0 *v2;
    uint128_t v3, v4;
    uint32_t v5;
    struct s_1419b36e0_34 *v6;
    uint64_t v7;
    uint64_t local_30;

    *(uint32_u *)&g_14929bbf8 = *(uint32_u *)&g_14929bbf8 - 1;
    v1 = (struct s_1419b36e0_32 *)sub_1419b3800(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1419b3810_0 *)sub_1451c6b80(v1->f0x0_64, v1->f0x10_32);
    if (v2 == NULL) {
        return;
    }
    sub_145316770(v1, &local_30);
    sub_145316770(v1, &local_30);
    if (local_30 != 0) {
        ((struct s_144ff6c20_0 * (*)(FD_ANYARGS))sub_145316770)(v1, &local_30,   &v3);
        *(uint128_u *)(local_30 + 32) = v_eq32x4(v3, v3);
    }
    sub_1453167c0(v1, &local_30);
    sub_1453167c0(v1, &local_30);
    if (local_30 != 0) {
        ((struct s_144ff6c20_0 * (*)(FD_ANYARGS))sub_1453167c0)(v1, &local_30,   &v4);
        *(uint128_u *)(local_30 + 16) = v_eq32x4(v4, v4);
    }
    sub_1419b3810(v2);
    v5 = v1->f0x10_32;
    if ((uint8_t)sub_144eae7d0(v5) == 0) {
        v6 = (struct s_1419b36e0_34 *)sub_144dd0bd0(v5);
        if (v6 != NULL) {
            v7 = sub_1451041c0(v6->f0x30_8, v6->f0x9c_32);
            if (v7 != 0) {
                sub_141a8d3e0(v7 + 104, v1->f0x0_64);
            }
        }
    } else {
        sub_1419b3880(*(uint64_u *)(*(uint64_u *)&g_149975a58 + 8), v1);
    }
    return;
}

uint64_t sub_1419b3800(void *a1)
{
    return sub_144eae720(a1 + 48);
}

void sub_1419b3810(struct s_1419b3810_0 *a1)
{
    sub_1419b3850(a1, 8);
    a1->f0x1c8_64 = 0;
    a1->f0x1ec_32 = 0xffffffff;
    sub_144ff6bb0((void *)a1 + 336); return;
}

struct s_1419b3850_0 *sub_1419b3850(struct s_1419b3850_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 512;
    *(uint32_u *)v1 = *(uint32_u *)v1 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    a1->f0x1e8_32 = *(uint32_u *)&g_14abbef40;
    return a1;
}

void sub_1419b3880(struct s_1409fccc0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1419b3880_33 *v2;
    uint16_t local_1a;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 8);
    if (v1 != -1) {
        local_1a = 0xffff;
        v2 = (struct s_1419b3880_33 *)sub_1409fccc0(a1, v1, &local_1a);
        if (v2 != NULL) {
            sub_141a8d3b0(v2, *(uint64_u *)a2);
            if (v2->f0x4_32 == 0) {
                sub_143bb7a20(a1, local_1a, v2);
            }
        }
    }
    return;
}
