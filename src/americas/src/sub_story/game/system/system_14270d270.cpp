#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14270d270.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct class_14626bb40 *class_14626bb40::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14626bb40_vtbl *)((void *)&g_14626bb40));
    this->f0x130_32 = 0x1ffff;
    this->f0x138_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 320)), 0);
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_64 = 0xbf800000;
    this->f0x167_32 = 0;
    return this;
}
