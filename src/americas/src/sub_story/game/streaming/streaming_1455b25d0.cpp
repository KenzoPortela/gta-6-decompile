#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b25d0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"

uint64_t class_1462fd890::vf12()
{
    struct class_1462fd890 *self = this;
    int8_t v1;
    uint64_t v2;

    v1 = self->f0x47_8;
    v2 = self->f0x38_64;
    if (__builtin_expect(!!(v2 == 0 || v1 < 0), 0)) {
        v2 = v1 < 0 ? (uint64_t)&self->f0x38_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb);
    }
    return v2;
}
