#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed0470.h"
#include "americas/src/sub_story/game/task/ai_140ed0440.h"
#include "americas/src/sub_story/game/task/ai_140ed04b0.h"

struct class_1463b08d0 *class_1463b08d0::ctor()
{
    ((struct class_1463b0810 *)((struct class_1463b0810 *)this))->ctor();
    this->vt = ((struct class_1463b08d0_vtbl *)((void *)&g_1463b08d0));
    this->f0x18_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    this->f0x2c_32 = 0;
    return this;
}
