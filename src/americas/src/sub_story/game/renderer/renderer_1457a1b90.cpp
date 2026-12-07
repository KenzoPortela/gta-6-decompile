#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a1b90.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

struct class_146646fd0 *class_146646fd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146646fd0_vtbl *)((void *)&g_146646fd0));
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
