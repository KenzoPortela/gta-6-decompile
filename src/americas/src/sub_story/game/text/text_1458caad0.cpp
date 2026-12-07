#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458caad0.h"
#include "americas/src/sub_story/game/text/text_141be4dd0.h"
#include "americas/src/sub_story/game/text/text_142e0cbf0.h"

struct class_146385058 *class_146385058::ctor()
{
    ((struct class_146385038 *)((struct class_146385038 *)this))->ctor();
    this->vt = ((struct class_146385058_vtbl *)((void *)&g_146385058));
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x41f0000040c00000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x4248000041200000;
    this->f0x38_64 = 0x242700000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x41f0000041a00000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x42c8000043160000;
    return this;
}
