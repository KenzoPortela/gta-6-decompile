#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458202d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088a50.h"
#include "americas/src/sub_story/game/physics/physics_14409a930.h"
#include "americas/src/sub_story/game/audio/audio_145820130.h"

struct class_1465a2a20 *class_1465a2a20::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465a2a20_vtbl *)((void *)&g_1465a2a20));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        sub_1458201e0(((uint64_t)(this)));
    }
    return this;
}
