#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14208d600.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_14653f3b0 *class_14653f3b0::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->vt = ((struct class_14653f3b0_vtbl *)((void *)&g_14653f3b0));
    this->f0x18_8 = 1;
    return this;
}
