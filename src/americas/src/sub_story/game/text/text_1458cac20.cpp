#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cac20.h"
#include "americas/src/sub_story/game/text/text_141be4dd0.h"
#include "americas/src/sub_story/game/text/text_142e0cb30.h"

struct class_146385088 *class_146385088::ctor()
{
    ((struct class_146385038 *)((struct class_146385038 *)this))->ctor();
    this->vt = ((struct class_146385088_vtbl *)((void *)&g_146385088));
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x4248000041f00000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x420c000041c80000;
    this->f0x38_64 = 0x4220000041f00000;
    this->f0x40_32 = 2;
    *(uint64_u *)(((char *)((void *)this)) + 68) = 0x41f0000041f00000;
    *(uint64_u *)(((char *)((void *)this)) + 76) = 0x4040000040200000;
    this->f0x54_64 = 0x433400003e99999a;
    this->f0x5c_32 = 0x42f00000;
    return this;
}
