#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143d675f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"

int8_t sub_143d675f0(struct s_143d675f0_0 *a1, struct s_140217560_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = sub_144eb3780(a1->f0x9c_32);
    if (v1 != 0) {
        if ((uint8_t)sub_140bd27a0(a2, a1, 0x6604159c) != 0) {
            v2 = sub_1450e1d80(v1 + 64, a2);
            v3 = sub_145305050(a1, (uint32_t)v2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
