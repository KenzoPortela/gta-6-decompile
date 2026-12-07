#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446b5120.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1446b5120(struct class_14666b350 *a1)
{
    sub_144ecf9d0(a1);
    if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0x1d8_8 & 0x10) == 0) {
        a1->f0x1d8_8 = a1->f0x1d8_8 & 0xef;
        sub_140ecd880(a1, 3);
    }
    sub_144ecf9b0(); return;
}
