#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145b6e060.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/control/control_142a24090.h"
#include "americas/src/sub_story/game/text/text_1458ca620.h"
#include "americas/src/sub_story/game/control/control_145b6e0e0.h"

struct class_146314fe0 *class_146314fe0::ctor()
{
    ((struct class_146315220 *)((struct class_146315220 *)this))->ctor();
    this->f0xa0_32 = 0;
    this->vt = ((struct class_146314fe0_vtbl *)((void *)&g_146314fe0));
    this->f0x8_64 = (uint64_t)&g_1463150b8;
    this->f0x10_64 = (uint64_t)&g_1463150c8;
    this->f0x18_64 = (uint64_t)&g_1463150d8;
    this->f0x20_64 = (uint64_t)&g_1463150e8;
    this->f0x28_64 = (uint64_t)&g_1463150f8;
    this->f0xa8_16 = 0;
    sub_1458ca660(((char *)((void *)this)) + 172, 0);
    return this;
}
