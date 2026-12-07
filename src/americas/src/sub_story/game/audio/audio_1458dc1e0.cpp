#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458dc1e0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec5f0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/frontend/frontend_1457a1c10.h"
#include "americas/src/sub_story/game/weapons/weapons_1458dc220.h"

struct class_1466469a0 *class_1466469a0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466469a0_vtbl *)((void *)&g_1466469a0));
    ((struct class_146641800 *)((struct class_146641800 *)((uint64_t)this + 16)))->ctor();
    this->f0x60_8 = 0;
    this->f0x64_64 = 0;
    return this;
}
