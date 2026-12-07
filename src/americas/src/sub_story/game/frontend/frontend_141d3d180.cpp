#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"
#include "americas/src/sub_story/game/peds/peds_141934010.h"
#include "americas/src/sub_story/game/peds/peds_145873b10.h"
#include "americas/src/sub_story/game/audio/audio_1458a7930.h"

struct class_1466408a0 *class_1466408a0::ctor()
{
    ((struct class_146640800 *)((struct class_146640800 *)this))->ctor();
    this->vt = ((struct class_1466408a0_vtbl *)((void *)&g_1466408a0));
    this->f0x3c_32 = 0xffffffff;
    this->f0x40_64 = 0x4120000000000000;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    sub_1458a7930(((struct s_1404bfe40_0 *)(((char *)((void *)this)) + 84)));
    this->f0x38_32 = 0xec6aa82d;
    return this;
}
