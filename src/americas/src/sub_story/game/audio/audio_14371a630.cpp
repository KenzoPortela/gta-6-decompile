#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14371a630.h"
#include "americas/src/sub_story/game/audio/audio_142047820.h"
#include "americas/src/sub_story/game/audio/audio_14371a600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f74f0 *class_1464f74f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1464f74f0_vtbl *)((void *)&g_1464f74f0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
