#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14330f870.h"
#include "americas/src/sub_story/game/audio/audio_1410d6a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f1a00 *class_1463f1a00::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f1a00_vtbl *)((void *)&g_1463f1a00));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
