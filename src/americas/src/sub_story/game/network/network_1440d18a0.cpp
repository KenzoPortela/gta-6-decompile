#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440d18a0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"

struct class_1465a4280 *class_1465a4280::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a4280_vtbl *)((void *)&g_1465a4280));
    this->f0x10_64 = 16;
    memset(((char *)((void *)this)) + 2336, 0, 2376);
    this->f0x948_32 = 16;
    this->f0x1260_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 4688) = 0;
    this->f0x918_64 = (uint64_t)&g_1465a4840;
    this->f0x1268_64 = 16;
    this->f0x1b70_64 = 16;
    this->f0x2478_8 = 0;
    return this;
}
