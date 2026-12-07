#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a9410.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/stats/stats_141a93570.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_1465a31e8 *class_1465a31e8::ctor_2(uint8_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1465a31e8_vtbl *)((void *)&g_1465a31e8));
    this->f0x18_64 = 1;
    this->f0x10_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_8 = a2;
    this->f0x2a_16 = 0xffff;
    this->f0x2c_32 = 0;
    return this;
}
