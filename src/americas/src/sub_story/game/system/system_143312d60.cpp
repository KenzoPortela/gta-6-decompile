#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143312d60.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f07c0 *class_1463f07c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f07c0_vtbl *)((void *)&g_1463f07c0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
