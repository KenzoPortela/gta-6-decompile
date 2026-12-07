#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414671b0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

uint64_t sub_1414671b0(uint32_t a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_1414671b0_32 *v4;

    v1 = sub_144da10f0(a1);
    v2 = (uint32_t)sub_144e92640(v1 + 288, 157);
    if (v2 == -1) {
        v3 = 0xffffffff;
    } else {
        v4 = (struct s_1414671b0_32 *)(v1 + 424);
        for (; (v4->f0x0_32 ^ v2) > 255 || (v4->f0x4_32 & 0x7fffffff) != 0x2e8f0f05; v4 = (uint64_t)v4 + 16) {
        }
        v3 = v4->f0x8_64 >> 32;
    }
    return v3;
}
