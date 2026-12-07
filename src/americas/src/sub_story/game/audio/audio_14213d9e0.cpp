#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213d9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a620.h"
#include "americas/src/sub_story/game/scene/scene_1415553e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1466d21b0 *class_1466d21b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d21b0_vtbl *)((void *)&g_1466d21b0));
    sub_144fb0750(((void *)(this->f0x8_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
