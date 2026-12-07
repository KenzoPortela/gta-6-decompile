#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"

struct class_146713e68 *class_146713e68::ctor(struct s_1453576a0_0 *a2)
{
    this->vt = ((struct class_146713e68_vtbl *)((void *)&g_146713e68));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 28) = v256(0, 0, 0, 0);
    this->f0x3c_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0x3fffff1dc8247e;
    this->f0x58_32 = 0xbf800000;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 92) = v256(0, 0, 0, 0);
    this->f0x7c_64 = 0;
    this->f0x94_8 = 1;
    sub_1453576a0(a2, this);
    return this;
}

void sub_1453576a0(struct s_1453576a0_0 *a1, struct class_146713e68 *a2)
{
    a1->f0xc0_64 = a2 == NULL ? (uint64_t)a2 : (uint64_t)a2 + 16;
    return;
}
