#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bebd50.h"
#include "americas/src/sub_story/game/audio/audio_141fccb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146340350 *class_146340350::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146340350_vtbl *)((void *)&g_146340350));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
