#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a689c0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/task/ai_142647210.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1466736d0 *class_1466736d0::ctor()
{
    sub_144fc2180(0, ((void *)("Task Tuning")));
    this->vt = ((struct class_1466736d0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xe9a55375;
    sub_141279100(this, ((void *)("General Tasks")), 1);
    this->vt = ((struct class_1466736d0_vtbl *)((void *)&g_1466736d0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
