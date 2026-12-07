#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d2ba0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/task/ai_1445fed30.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2be0.h"

struct class_146647f40 *class_146647f40::ctor()
{
    ((struct class_146647ba0 *)((struct class_146647ba0 *)this))->ctor();
    this->vt = ((struct class_146647f40_vtbl *)((void *)&g_146647f40));
    (*(uint8_t *)((char *)(this) + 0x40)) = 1;
    this->f0x44_64 = 0x3d851eb83f6b851f;
    ((struct class_1466415a0 *)((struct class_1466415a0 *)((uint64_t)this + 80)))->ctor();
    return this;
}
