#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144212170.h"
#include "americas/src/sub_story/game/scene/scene_1404a8b90.h"
#include "americas/src/sub_story/game/animation/animation_1420b8b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"

struct class_1465b89c0 *class_1465b89c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465b89c0_vtbl *)((void *)&g_1465b89c0));
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)this + 24)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}
