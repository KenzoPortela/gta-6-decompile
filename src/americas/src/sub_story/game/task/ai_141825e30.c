#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141825e30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_141825ef0.h"
#include "americas/src/sub_story/game/task/ai_141825f00.h"
#include "americas/src/sub_story/game/task/ai_141825f20.h"
#include "americas/src/sub_story/game/task/ai_141825f40.h"
#include "americas/src/sub_story/game/task/ai_141825f70.h"
#include "americas/src/sub_story/game/task/ai_141825fa0.h"
#include "americas/src/sub_story/game/task/ai_141825fd0.h"
#include "americas/src/sub_story/game/task/ai_141826000.h"
#include "americas/src/sub_story/game/control/control_141826070.h"
#include "americas/src/sub_story/game/audio/audio_1418260d0.h"

void sub_141825e30(uint64_t a1, struct s_141825e40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141825e40(a2); return;
}

struct s_141825e40_0 *sub_141825e40(struct s_141825e40_0 *a1)
{
    a1->f0x0_64 = 0x2100000021;
    a1->f0x8_32 = 0x10000;
    sub_140438820((void *)a1 + 12);
    sub_1418260d0((void *)a1 + 28);
    sub_141826000((void *)a1 + 256);
    sub_141825f20((void *)a1 + 364);
    sub_141825f00((void *)a1 + 388);
    sub_141825fd0((void *)a1 + 424);
    sub_141825f70((void *)a1 + 452);
    sub_141825f40((void *)a1 + 496);
    sub_141826070((void *)a1 + 524);
    sub_141825ef0((void *)a1 + 592);
    sub_141825fa0((void *)a1 + 596);
    return a1;
}
