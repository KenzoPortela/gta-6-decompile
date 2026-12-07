#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1f020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"

int8_t sub_140b1f020(struct s_140b1f050_0 *a1, struct s_140b1f080_0 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_140b1f050(a1) != 0) {
        v1 = sub_140b1f080(a2);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140b1f050(struct s_140b1f050_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL || ((a1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        v1 = 0;
    } else {
        v2 = sub_1400825f0(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int32_t sub_140b1f080(struct s_140b1f080_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0xfa_8;
    if (v1 != 0) {
        if (v1 > 8) {
            return 0;
        }
        if (!(((uint32_t)388 >> ((uint32_t)v1 & 0x1f)) & 1)) {
            return 0;
        }
    }
    v2 = (void *)(sub_144db7a10(a1->f0x9c_32) + 784);
    v3 = sub_144dd0c40(v2, 2, 5000, 0);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    if ((uint8_t)sub_144dd0c40(v2, 1, 5000, 0) != 0) {
        return v4;
    }
    return 0;
}
