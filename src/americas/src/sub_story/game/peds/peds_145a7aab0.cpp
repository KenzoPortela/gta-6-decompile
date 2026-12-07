#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a7aab0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

void sub_145a7aab0(void)
{
    *(uint8_t *)&g_14a9f6996 = *(uint8_t *)&g_14a9f6996 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14a9f6990)), 0);
    ((struct class_146683f40 *)((struct class_146683f40 *)&g_14a9f6998))->ctor();
    *(ptr_u *)&g_14a9f6998 = (void *)&g_146683c90;
    *(uint64_u *)&g_14a9f69c0 = 0;
    return;
}
