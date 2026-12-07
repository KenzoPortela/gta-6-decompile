#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403dbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/network/network_1403dbb70.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_14524cfb0.h"

int8_t sub_1403dbb00(struct s_1403dbb10_0 *a1)
{
    return sub_1403dbb10(a1);
}

int8_t sub_1403dbb10(struct s_1403dbb10_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    if ((uint8_t)sub_14524cfb0(a1->f0x20_64) != 0) {
        v1 = 0;
    } else {
        v2 = (void *)sub_144e3bfa0(a1);
        v3 = sub_144e8f490(v2, *(uint32_u *)&g_1499aa02c);
        v1 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    }
    if ((uint8_t)v1 == 0 && a1->f0x30_8 == 4) {
        v1 = sub_1403dbb70(*(uint64_u *)&g_1499aad30, a1);
        if ((uint8_t)v1 != 0) {
            return 3;
        }
    }
    return 1;
}
