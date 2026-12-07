#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fd6cf0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/control/control_140be1400.h"
#include "americas/src/sub_story/game/control/control_140be1430.h"
#include "americas/src/sub_story/game/control/control_140be1480.h"
#include "americas/src/sub_story/game/task/ai_140fd6e70.h"
#include "americas/src/sub_story/game/task/ai_140fd6ed0.h"
#include "americas/src/sub_story/game/task/ai_140fd6ef0.h"

void sub_140fd6cf0(uint64_t a1, struct s_140fd6d00_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140fd6d00(a2); return;
}

struct s_140fd6d00_0 *sub_140fd6d00(struct s_140fd6d00_0 *a1)
{
    a1->f0x0_8 = 0;
    sub_140fd6ed0((void *)a1 + 4);
    sub_140fd6ed0((void *)a1 + 44);
    sub_140fd6ed0((void *)a1 + 84);
    sub_140fd6ed0((void *)a1 + 124);
    sub_140fd6e70((void *)a1 + 164);
    sub_140fd6e70((void *)a1 + 204);
    sub_140fd6e70((void *)a1 + 244);
    sub_140fd6e70((void *)a1 + 284);
    sub_140fd6e70((void *)a1 + 324);
    sub_140fd6ed0((void *)a1 + 364);
    sub_140fd6e70((void *)a1 + 404);
    sub_140fd6e70((void *)a1 + 444);
    sub_140fd6e70((void *)a1 + 484);
    sub_140fd6e70((void *)a1 + 524);
    sub_140fd6e70((void *)a1 + 564);
    sub_140fd6ed0((void *)a1 + 604);
    sub_140fd6ed0((void *)a1 + 644);
    sub_140fd6ed0((void *)a1 + 684);
    sub_140fd6ed0((void *)a1 + 724);
    sub_14055fef0((void *)a1 + 764);
    sub_14055fef0((void *)a1 + 776);
    sub_140be1400((void *)a1 + 788);
    a1->f0x340_64 = 0;
    a1->f0x348_32 = 1;
    a1->f0x34c_64 = 0;
    a1->f0x354_16 = 0;
    a1->f0x358_32 = 0xbf800000;
    sub_140be1480((void *)a1 + 860);
    sub_140b2d4a0((void *)a1 + 1020);
    sub_140be1430((void *)a1 + 1024);
    sub_140fd6ef0((void *)a1 + 1084);
    return a1;
}
