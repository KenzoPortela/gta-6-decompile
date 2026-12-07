#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ac870.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1436294a0.h"

void sub_1438ac870(struct class_146519000 *a1)
{
    sub_1436294a0((void *)a1 + 1480, a1->f0x10_64);
    a1->f0x64a_16 = ((uint32_t)a1->f0x64a_16 & 0xfffffffd) + ((uint64_t)(a1->f0x5cc_32 == 2) << 1);
    return;
}
