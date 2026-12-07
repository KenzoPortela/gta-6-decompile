#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14498f100.h"
#include "americas/src/sub_story/game/peds/peds_1430be660.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_14498f100(struct s_14498f100_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x320_32 = a3;
    sub_145302dc0((void *)a1 + 832, sub_144f1f810(a2));
    a1->f0x324_32 = a4;
    return;
}
