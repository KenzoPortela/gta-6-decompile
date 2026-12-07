#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14594d050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603fc0.h"
#include "americas/src/sub_story/game/script/script_14594d090.h"

struct class_146645b98 *class_146645b98::ctor()
{
    ((struct class_146645b58 *)((struct class_146645b58 *)this))->ctor();
    this->vt = ((struct class_146645b98_vtbl *)((void *)&g_146645b98));
    this->f0x40_32 = 1;
    this->f0x44_64 = 0x3f800000;
    this->f0x4c_32 = 0x3f800000;
    return this;
}
