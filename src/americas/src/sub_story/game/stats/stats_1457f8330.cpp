#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457f8330.h"
#include "americas/src/sub_story/game/stats/stats_1404f1420.h"

struct class_146632240 *class_146632240::ctor(void *a2)
{
    this->vt = ((struct class_146632240_vtbl *)((void *)&g_146632240));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x23f800000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x200000002;
    this->f0x48_64 = 0x3f80000040400000;
    this->f0x50_32 = 0x3c23d70a;
    this->f0x54_8 = 0;
    return this;
}
