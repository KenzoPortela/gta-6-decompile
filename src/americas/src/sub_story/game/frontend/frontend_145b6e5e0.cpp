#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b6e5e0.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144615440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/frontend/frontend_145803650.h"

void sub_145b6e5e0(uint64_t a1, struct class_146641e58 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641e58 *)(a2))->ctor(); return;
}

struct class_146641e58 *class_146641e58::ctor()
{
    ((struct class_146641b80 *)((struct class_146641b80 *)this))->ctor();
    this->vt = ((struct class_146641e58_vtbl *)((void *)&g_146641e58));
    this->f0x28_64 = 0x3d99999a00000000;
    this->f0x30_32 = 0x2710;
    this->f0x34_8 = 0;
    this->f0x38_64 = 0x4e20;
    this->f0x40_64 = 0x41f0000041a00000;
    this->f0x48_64 = 0x40a00000;
    this->f0x50_32 = 0;
    this->f0x54_64 = 0x42c8000040a00000;
    this->f0x5c_32 = 0x3f800000;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_8 = 0;
    this->f0x74_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 1500;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 750;
    this->f0x88_32 = 0x4019999a;
    return this;
}
