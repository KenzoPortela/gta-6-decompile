#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143786690.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465098e0 *class_1465098e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465098e0_vtbl *)((void *)&g_1465098e0));
    this->f0x78_64 = 1024;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
