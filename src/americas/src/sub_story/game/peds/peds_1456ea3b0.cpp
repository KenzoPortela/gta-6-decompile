#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ea3b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_142cdd040.h"
#include "americas/src/sub_story/game/peds/peds_1456ea3f0.h"

struct class_1466dfb20 *class_1466dfb20::ctor_3(void *a2)
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_1466dfb20_vtbl *)((void *)&g_1466dfb20));
    this->f0x58_64 = 0;
    sub_1456ea3f0(this);
    this->f0x50_64 = (uint64_t)a2;
    return this;
}
