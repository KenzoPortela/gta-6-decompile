#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14181ca30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14637bdc0 *class_14637bdc0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14637bdc0_vtbl *)((void *)&g_14637bdc0));
    this->f0x10_64 = 7;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
