#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2650.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7e0.h"
#include "americas/src/sub_story/game/physics/physics_1403236e0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_146208c80 *class_146208c80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146208c80_vtbl *)((void *)&g_146208c80));
    ((struct class_14667b360 *)((struct class_14667b360 *)((uint64_t)this + 480)))->dtor();
    ((struct class_1466e1f70 *)((struct class_1466e1f70 *)((uint64_t)this + 368)))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}
