#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cabc0.h"
#include "americas/src/sub_story/game/text/text_141be4dd0.h"
#include "americas/src/sub_story/game/text/text_142e0cbb0.h"

struct class_146385068 *class_146385068::ctor()
{
    ((struct class_146385038 *)((struct class_146385038 *)this))->ctor();
    this->vt = ((struct class_146385068_vtbl *)((void *)&g_146385068));
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x41f0000040c00000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x40a0000000000000;
    this->f0x38_64 = 0x41f0000042480000;
    this->f0x40_64 = 0x23dcccccd;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x41f0000041a00000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x42f0000043340000;
    return this;
}
