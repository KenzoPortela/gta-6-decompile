#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143313b00.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f1670 *class_1463f1670::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f1670_vtbl *)((void *)&g_1463f1620));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}
