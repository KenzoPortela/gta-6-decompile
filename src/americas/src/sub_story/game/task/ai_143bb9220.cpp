#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb9220.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/control/control_1407f2f60.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"

int8_t sub_143bb9220(uint16_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == 0xffff) {
        v1 = 0;
    } else {
        v2 = ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_143aa38c0(a1);
        v1 = v2 != 0;
    }
    return v1;
}

uint64_t sub_143bb9250(struct s_143bb9250_0 *a1)
{
    if (a1->f0x8_64 != 0) {
        if ((uint8_t)sub_143bb9220(a1->f0x0_16) != 0) {
            return a1->f0x8_64;
        }
    }
    return 0;
}
