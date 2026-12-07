#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad2140.h"
#include "americas/src/sub_story/game/audio/audio_144ad20a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1466d2110 *class_1466d2110::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d2110_vtbl *)((void *)&g_1466d2110));
    sub_144fb0750(((void *)(this->f0x8_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
