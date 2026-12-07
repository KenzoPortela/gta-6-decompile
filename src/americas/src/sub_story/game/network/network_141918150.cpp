#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141918150.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/physics/physics_1416ac860.h"
#include "americas/src/sub_story/game/network/network_141917f50.h"

struct class_14671ca30 *class_14671ca30::ctor()
{
    this->vt = ((struct class_14671ca30_vtbl *)((void *)&g_14671ca30));
    ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)this + 8)))->ctor();
    this->f0x20_64 = 0;
    return this;
}
