#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14404ded0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_1416e0780.h"

struct class_14659d700 *class_14659d700::ctor_2()
{
    this->vt = ((struct class_14659d700_vtbl *)((void *)&g_14659d700));
    this->f0x30_64 = 0;
    this->f0x38_64 = 0x1ffff;
    this->f0x44_64 = 0xffffffff41f00000;
    this->f0x50_8 = this->f0x50_8 & 0xf1;
    return this;
}
