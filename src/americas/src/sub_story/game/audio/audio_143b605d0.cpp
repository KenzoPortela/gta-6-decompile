#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b605d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109db10.h"
#include "americas/src/sub_story/game/audio/audio_14207a310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652d200 *class_14652d200::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14652d200_vtbl *)((void *)&g_14652d200));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
