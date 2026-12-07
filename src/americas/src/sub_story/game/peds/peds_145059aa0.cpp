#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145059aa0.h"
#include "americas/src/sub_story/game/task/ai_140ac4150.h"

struct class_14655c560 *class_14655c560::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 20) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    this->f0x78_64 = 0;
    this->vt = ((struct class_14655c560_vtbl *)((void *)&g_14655c560));
    this->f0x80_32 = 0xffff;
    return this;
}
