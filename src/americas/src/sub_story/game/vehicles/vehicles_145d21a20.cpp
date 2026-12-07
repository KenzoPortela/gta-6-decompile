#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d21a20.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/network_14585dd80.h"

struct class_1463988d0 *class_1463988d0::ctor()
{
    ((struct class_1463985b0 *)((struct class_1463985b0 *)this))->ctor(7);
    this->vt = ((struct class_1463988d0_vtbl *)((void *)&g_1463988d0));
    ((struct class_146398cb0 *)((struct class_146398cb0 *)((uint64_t)this + 256)))->ctor();
    ((struct class_146398cb0 *)((struct class_146398cb0 *)((uint64_t)this + 320)))->ctor();
    this->f0x180_64 = 4;
    this->f0x198_64 = 4;
    this->f0x1b0_32 = 0xffffffff;
    this->f0x1b4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x1b8_16 = 0;
    this->f0x1ba_8 = 0;
    return this;
}
