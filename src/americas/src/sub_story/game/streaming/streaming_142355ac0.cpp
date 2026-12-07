#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142355ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/frontend/frontend_142350850.h"
#include "americas/src/sub_story/game/streaming/streaming_142355a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bc4d0 *class_1461bc4d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bc4d0_vtbl *)((void *)&g_1461bc4d0));
    ((struct class_1461b2890 *)((struct class_1461b2890 *)((uint64_t)this + 24)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}
