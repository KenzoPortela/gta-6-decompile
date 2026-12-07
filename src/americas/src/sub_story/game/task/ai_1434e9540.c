#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e9540.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

void sub_1434e9540(struct class_146415300 *a1, int8_t a2, struct s_1434e9540_2 *a3, uint8_t a4)
{
    if (((a2 > -1) | (a4 ^ 1)) == 0) {
        a1->f0x2b0_8 = a1->f0x2b0_8 | 2;
        a1->f0x350_32 = a3->f0x0_32;
        a1->f0x354_32 = a3->f0x4_32;
        a1->f0x358_32 = a3->f0x8_32;
    }
    return;
}
