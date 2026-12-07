#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457a1bd0.h"
#include "americas/src/sub_story/game/system/system_141c096f0.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14579dfc0.h"

struct class_146646b40 *class_146646b40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146646b40_vtbl *)((void *)&g_146646b40));
    ((struct class_146646b20 *)((struct class_146646b20 *)((uint64_t)this + 16)))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
