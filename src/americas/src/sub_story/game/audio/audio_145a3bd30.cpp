#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3bd30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/physics/physics_141dc8dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14579de10.h"

void sub_145a3bd30(uint64_t a1, struct class_146646ee0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646ee0 *)(a2))->ctor(); return;
}

struct class_146646ee0 *class_146646ee0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646ee0_vtbl *)((void *)&g_146646ee0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
