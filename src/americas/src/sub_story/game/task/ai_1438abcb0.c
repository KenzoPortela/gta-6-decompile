#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438abcb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1438abcb0(struct class_146519000 *a1)
{
    sub_144ecf9d0(a1);
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_141459430(a1, (a1->f0xd0_32 & 0xfe000000) != 0x48000000 ? (uint32_t)0 : 36);
    }
    sub_144ecf9b0(); return;
}
