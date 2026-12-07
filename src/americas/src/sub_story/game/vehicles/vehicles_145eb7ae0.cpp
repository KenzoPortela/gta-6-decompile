#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145eb7ae0.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/camera/camera_14262c250.h"

struct class_146203910 *class_146203910::ctor(uint32_t a2)
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_146203910_vtbl *)((void *)&g_146203910));
    this->f0x20_32 = a2;
    this->f0x3c_32 = 0;
    return this;
}
