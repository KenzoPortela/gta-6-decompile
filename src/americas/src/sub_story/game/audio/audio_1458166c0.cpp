#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458166c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ce930 *class_1465ce930::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
