#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420f7190.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"

struct class_146629350 *class_146629350::ctor()
{
    ((struct class_146629a40 *)((struct class_146629a40 *)this))->ctor();
    this->vt = ((struct class_146629350_vtbl *)((void *)&g_146629350));
    this->f0x698_64 = 0;
    this->f0x6a0_64 = 0xffffffff00000000;
    this->f0x6a8_32 = 0;
    this->f0x33c_32 = 1;
    return this;
}
