#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141918180.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416ac860.h"
#include "americas/src/sub_story/game/network/network_141917f50.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"

struct class_14668cc10 *class_14668cc10::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668cc10_vtbl *)((void *)&g_14668cc10));
    ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)this + 56)))->ctor();
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f80000000000000;
    this->f0x60_64 = 0;
    return this;
}
