#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145548700.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79180.h"

struct class_1463e5710 *class_1463e5710::ctor()
{
    this->vt = (void *)&g_1463e5710;
    this->f0x8_64 = 0;
    *(uint64_u *)((void *)this + 16) = 0x3f8000003f800000;
    *(uint64_u *)((void *)this + 24) = 0x3f8000003f800000;
    this->f0x20_32 = 0x3f800000;
    return this;
}
