#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4e390.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144614fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_146646680 *class_146646680::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146646680_vtbl *)((void *)&g_146646680));
    this->f0x18_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 44) = v256(0, 0, 0, 0);
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x50_64 = (uint64_t)&g_146648328;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x68_8 = 1;
    return this;
}
