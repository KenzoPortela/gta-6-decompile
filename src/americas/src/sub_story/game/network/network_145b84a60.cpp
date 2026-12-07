#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b84a60.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/audio/audio_141d0c9c0.h"
#include "americas/src/sub_story/game/task/ai_141ef2910.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145b84a60(void)
{
    struct class_1463cddf0 *v1;

    v1 = (struct class_1463cddf0 *)sub_144f97130(1200);
    ((struct class_1463cddf0 *)(v1))->ctor();
    *(ptr_u *)&g_1493f3648 = v1;
    ((struct class_1463cddf0 *)(v1))->sub_141ef2910(); return;
}

struct class_1463cddf0 *class_1463cddf0::ctor()
{
    ((struct class_146186550 *)((struct class_146186550 *)this))->ctor(0xdb22b18, &g_148004548, *(uint64_u *)&g_149975388, 1);
    this->vt = ((struct class_1463cddf0_vtbl *)((void *)&g_1463cddf0));
    this->f0x480_64 = 0xffffffffffffffff;
    this->f0x488_32 = 0xffffffff;
    this->f0x48c_8 = 0;
    this->f0x48d_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1168) = v256(0, 0, 0, 0);
    this->f0xd5_8 = 1;
    sub_141d0c9c0(((struct class_146186550 *)(this)), 0, 2, 0x4ef5d9f0);
    return this;
}
