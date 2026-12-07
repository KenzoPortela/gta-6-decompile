#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c87d00.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14653f550 *class_14653f550::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14653f550_vtbl *)((void *)&g_14653f550));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}
