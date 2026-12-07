#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457a1c50.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec5f0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457a1c10.h"

struct class_1466469a0 *class_1466469a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466469a0_vtbl *)((void *)&g_1466469a0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 16)))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
