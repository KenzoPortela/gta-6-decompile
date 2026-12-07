#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f68f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_140d8a980.h"
#include "americas/src/sub_story/game/peds/peds_1413dadb0.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146619bd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f68f0_32 *v1;
    struct s_1443f68f0_33 *v2;
    uint16_t v3;
    void *v4;
    uint32_t v5, v6;

    v1 = (struct s_1443f68f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443f68f0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x140_16;
        v4 = (void *)v2->f0x138_64;
        if ((uint8_t)sub_140d8a980(v4, v3) == 0) {
            v5 = (uint32_t)sub_1413dadb0(v4, v3);
            v6 = (uint32_t)sub_14307f6e0(((struct class_146628a10 *)(v2->f0x1e0_64)), v2->f0x3f0_64);
            return ((uint64_t)v5 & 0xffffffffffffff00) | ((v6 - v5 == 1) & (v6 != 0));
        }
    }
    return 0;
}
