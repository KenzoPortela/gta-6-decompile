#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be7cd0.h"
#include "americas/src/sub_story/game/text/text_1414b97f0.h"
#include "americas/src/sub_story/game/network/network_1419118a0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

uint64_t sub_141be7cd0(struct s_141be7cd0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x30_32 != 8) {
        return 0;
    }
    v1 = sub_1414b97f0(a1->f0x40_32);
    return sub_144f1b9b0((uint16_t)v1);
}
