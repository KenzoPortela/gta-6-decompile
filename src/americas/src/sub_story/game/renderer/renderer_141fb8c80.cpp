#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8c80.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/audio/audio_140bc69b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0760.h"

struct class_146306c50 *class_146306c50::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146306c50_vtbl *)((void *)&g_146306c50));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}
