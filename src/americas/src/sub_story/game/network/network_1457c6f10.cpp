#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c6f10.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402d5460.h"
#include "americas/src/sub_story/game/vfx/vfx_141536620.h"
#include "americas/src/sub_story/game/audio/audio_141c69ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146546488 *class_146546488::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146546488_vtbl *)((void *)&g_146546488));
    ((struct class_1461f8110 *)((struct class_1461f8110 *)((uint64_t)this + 48)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
