#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1414935e0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bb50.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466836d0 *class_1466836d0::ctor()
{
    void *v1;

    ((struct class_14631ec50 *)((struct class_14631ec50 *)this))->ctor();
    this->vt = ((struct class_1466836d0_vtbl *)((void *)&g_1466836d0));
    sub_144e65ca0(((char *)((void *)this)) + 16, 0xffffffff);
    this->f0x20_32 = 0x20001;
    v1 = (void *)sub_144f97130(4);
    this->f0x18_64 = (uint64_t)v1;
    *(uint32_u *)v1 = 0;
    this->f0x28_32 = 2;
    sub_14150bb80(v1);
    return this;
}
