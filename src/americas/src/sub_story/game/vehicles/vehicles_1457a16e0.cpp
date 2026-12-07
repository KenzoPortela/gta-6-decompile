#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a16e0.h"
#include "americas/src/sub_story/game/script/script_141834350.h"
#include "americas/src/sub_story/game/audio/audio_143710620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a2150.h"

struct class_1464fca10 *class_1464fca10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1464fca10_vtbl *)((void *)&g_1464fca10));
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)this + 24)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
