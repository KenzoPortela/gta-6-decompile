#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144409650.h"
#include "americas/src/sub_story/game/audio/audio_1420e4660.h"
#include "americas/src/sub_story/game/text/text_144409620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146611930 *class_146611930::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146611930_vtbl *)((void *)&g_146611930));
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
