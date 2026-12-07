#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d58090.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145803650.h"
#include "americas/src/sub_story/game/animation/animation_145f28050.h"

struct class_146641cd8 *class_146641cd8::ctor()
{
    ((struct class_146641b80 *)((struct class_146641b80 *)this))->ctor();
    this->vt = ((struct class_146641cd8_vtbl *)((void *)&g_146641cd8));
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    sub_145f28050(((struct s_1408e49b0_0 *)(((char *)((void *)this)) + 56)));
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0x68_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = 0;
    this->f0x88_8 = 1;
    this->f0x54_32 = 0x87a8ddb3;
    return this;
}
