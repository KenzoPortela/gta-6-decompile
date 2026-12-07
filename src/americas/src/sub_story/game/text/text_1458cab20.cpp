#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cab20.h"
#include "americas/src/sub_story/game/text/text_141be4dd0.h"
#include "americas/src/sub_story/game/text/text_142e0c930.h"

struct class_1463850b8 *class_1463850b8::ctor()
{
    ((struct class_146385038 *)((struct class_146385038 *)this))->ctor();
    this->vt = ((struct class_1463850b8_vtbl *)((void *)&g_1463850b8));
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x40c0000042c80000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x41c8000041f00000;
    this->f0x38_64 = 0x420c000042480000;
    this->f0x40_64 = 0x200001388;
    return this;
}
