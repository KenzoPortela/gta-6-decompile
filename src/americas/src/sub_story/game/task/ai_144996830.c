#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144996830.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/task/ai_1449a6d70.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_144996830(struct class_1466a6a90 *a1)
{
    uint16_t v1;
    uint64_t v2;

    sub_144ecf9d0(a1);
    if ((a1->f0x3c4_8 & 1) != 0) {
        v1 = a1->f0xca_16;
        if ((a1->f0x3c6_8 & 2) != 0) {
            a1->f0xca_16 = v1 | 2;
        } else if (((uint8_t)v1 & 1) == 0) {
            sub_1414aca80(a1);
            sub_1414abf10(a1);
            sub_1449a6d70(a1);
            sub_144ecf9b0(); return;
        }
        v2 = 4;
    } else {
        v2 = 1;
    }
    sub_14546c910(a1, v2);
    sub_144ecf9b0(); return;
}
