#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cab70.h"
#include "americas/src/sub_story/game/text/text_141be4dd0.h"
#include "americas/src/sub_story/game/text/text_142e0c860.h"

struct class_146385048 *class_146385048::ctor()
{
    ((struct class_146385038 *)((struct class_146385038 *)this))->ctor();
    this->vt = ((struct class_146385048_vtbl *)((void *)&g_146385048));
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x41f0000040c00000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x4248000000000000;
    this->f0x38_64 = 0x3f66666641f00000;
    this->f0x40_32 = 2;
    *(uint64_u *)(((char *)((void *)this)) + 68) = 0x42c8000043160000;
    *(uint64_u *)(((char *)((void *)this)) + 76) = 0x3f3504813f680347;
    return this;
}
