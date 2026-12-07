#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f97130.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017d740.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2650.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_1453511f0.h"

struct class_146208c80 *class_146208c80::ctor()
{
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->ctor();
    this->vt = ((struct class_146208c80_vtbl *)((void *)&g_146208c80));
    ((struct class_1466227b0 *)((struct class_1466227b0 *)((uint64_t)this + 368)))->ctor_2();
    ((struct class_14667b360 *)((struct class_14667b360 *)((uint64_t)this + 480)))->ctor();
    this->f0x290_8 = this->f0x290_8 & 0xfe;
    return this;
}
