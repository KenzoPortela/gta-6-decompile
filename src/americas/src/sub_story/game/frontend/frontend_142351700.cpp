#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142351700.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/audio/audio_14225baf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423514c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461c4118 *class_1461c4118::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461c4118_vtbl *)((void *)&g_1461c4118));
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
