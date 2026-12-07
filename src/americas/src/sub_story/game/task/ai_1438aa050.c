#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438aa050.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"

void sub_1438aa050(struct class_146519000 *a1)
{
    if ((uint8_t)sub_140eccea0(a1, 0) != 0) {
        sub_141459430(a1, 16); return;
    }
    if (a1->f0xd4_f32 > 15.0f) {
        sub_141459430(a1, 6);
        a1->f0xca_8 = a1->f0xca_8 | 2;
        a1->f0x6b4_32 = 0x1ffff;
    }
    return;
}
