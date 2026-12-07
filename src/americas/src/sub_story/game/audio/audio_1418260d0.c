#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418260d0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/text/text_140acd510.h"
#include "americas/src/sub_story/game/camera/camera_1414d7220.h"
#include "americas/src/sub_story/game/control/control_141826190.h"
#include "americas/src/sub_story/game/control/control_1418261b0.h"
#include "americas/src/sub_story/game/control/control_1418261c0.h"
#include "americas/src/sub_story/game/control/control_1418261d0.h"

struct s_1418260d0_0 *sub_1418260d0(struct s_1418260d0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146182ea0;
    *(v256_u *)a1 = *(v256_t *)&g_146182e80;
    *(v256_u *)((void *)a1 + 32) = v1;
    a1->f0x40_64 = 0x3fe6666600000000;
    a1->f0x48_32 = 0;
    a1->f0x4c_8 = 0;
    sub_141826190((void *)a1 + 80);
    sub_141826190((void *)a1 + 96);
    sub_141826190((void *)a1 + 112);
    sub_141826190((void *)a1 + 128);
    sub_141826190((void *)a1 + 144);
    sub_140acd510((void *)a1 + 160);
    sub_1418261b0((void *)a1 + 172);
    sub_1418261c0((void *)a1 + 180);
    sub_1418261d0((void *)a1 + 188);
    sub_14055fef0((void *)a1 + 216);
    return a1;
}
