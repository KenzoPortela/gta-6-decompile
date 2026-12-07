#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14331d4b0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463efe80 *class_1463efe80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463efe80_vtbl *)((void *)&g_1463efe80));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
