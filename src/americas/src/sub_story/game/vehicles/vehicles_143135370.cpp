#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143135370.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed5a0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671ce40 *class_14671ce40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671ce40_vtbl *)((void *)&g_14671ce40));
    ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)this + 56)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
