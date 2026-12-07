#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452dd700.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_1452dd750.h"
#include "americas/src/sub_story/game/task/ai_1452dd770.h"

int8_t sub_1452dd700(uint32_t a1)
{
    struct s_1452dd700_32 *v1;
    uint8_t v2, v5;
    struct s_1452dd700_33 *v3;
    uint64_t v4;

    v1 = (struct s_1452dd700_32 *)sub_144d9f7c0(a1);
    v2 = 1;
    if (v1 != NULL) {
        v3 = (struct s_1452dd700_33 *)v1->f0x1eb0_64;
        if (v3 != NULL) {
            v4 = sub_1452dd750(v3->f0xd8_32);
            v2 = (uint8_t)v4 ^ 1;
        }
    }
    v5 = ((uint8_t)sub_1452dd770(a1) ^ 1) & v2;
    return v5;
}
