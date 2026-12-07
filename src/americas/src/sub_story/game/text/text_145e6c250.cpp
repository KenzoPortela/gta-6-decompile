#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e6c250.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/text/text_141493640.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"

struct class_146661fa0 *class_146661fa0::ctor_3(uint32_t a2)
{
    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->ctor();
    this->f0x18_32 = a2;
    this->f0x1c_8 = 0;
    this->vt = ((struct class_146661fa0_vtbl *)((void *)&g_146661fa0));
    ((struct class_1466620a0 *)((struct class_1466620a0 *)((uint64_t)this + 32)))->ctor();
    ((struct class_146205220 *)((struct class_146205220 *)((uint64_t)this + 104)))->ctor();
    ((struct class_146205270 *)((struct class_146205270 *)((uint64_t)this + 184)))->ctor();
    this->f0x100_64 = 0x1600000001;
    return this;
}
