#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234df60.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/control/control_14233b4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14233b5a0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

uint64_t sub_14234df60(uint64_t a1, struct s_14234df60_1 *a2)
{
    a2->f0x58_64 = (uint64_t)&g_146316cb0;
    a2->f0x148_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x158_64)));
    return ((struct class_1461b6a70 *)((struct class_1461b6a70 *)a2))->dtor();
}
