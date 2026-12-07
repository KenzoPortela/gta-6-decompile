#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bd620.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/physics/physics_1416bd680.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void class_1464728d8::dtor()
{
    this->vt = ((struct class_1464728d8_vtbl *)((void *)&g_1464728d8));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
    sub_1416bd680(this->f0x44_32, this->f0x10_32);
    sub_1416bd680(this->f0x44_32, this->f0x18_32);
    sub_1416bd680(this->f0x44_32, this->f0x1c_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
