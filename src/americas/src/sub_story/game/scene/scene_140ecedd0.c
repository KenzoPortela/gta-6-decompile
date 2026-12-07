#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ecedd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_1409559f0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

void sub_140ecedd0(struct s_140ecedd0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140ecee20(a1);
    v2 = a1->f0x130_8;
    if ((uint8_t)v1 != 0) {
        if ((v2 & 4) == 0) {
            sub_14296e660(a1); return;
        }
    } else if ((v2 & 4) != 0) {
        sub_14099ea50(a1); return;
    }
    return;
}

int32_t sub_140ecee20(struct s_140ecee20_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    struct s_140ecee20_32 *v2;
    uint64_t v3;

    if ((uint8_t)sub_140447980(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x20_32;
    v2 = (struct s_140ecee20_32 *)sub_140083360(v1);
    if (v2 == NULL) {
        if (sub_1408e7d50(v1) == 0) {
            return 0;
        }
        v3 = v1;
    } else {
        v4 = v2->f0x18c_32;
        if (v4 == 3 || v4 == 5) {
            return 0;
        }
        v3 = 0;
    }
    if ((uint8_t)sub_1409559f0(a1, 0, 0, 0) == 0) {
        return 0;
    }
    if (a1->f0x4c_32 - 1 < 2) {
        return 0;
    }
    v5 = a1->f0x44_32 + a1->f0x3c_32;
    v6 = (v3 & 0xffffffffffffff00) | 1;
    if (v5 > *(uint32_u *)&g_14abbef40) {
        return v6;
    }
    v7 = a1->f0x48_32;
    if (v7 == 0) {
        return v6;
    }
    if ((uint32_t)sub_144dc06c0(v5) < v7) {
        return v6;
    }
    if (a1->f0xd0_32 == 2) {
        return v6;
    }
    return 0;
}
