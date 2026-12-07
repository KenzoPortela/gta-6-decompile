#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd1e0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"

void *class_1462fd890::vf13()
{
    struct class_1462fd890 *self = this;
    uint64_t v1;

    v1 = self->f0x38_64;
    return (void *)(self->f0xe_16 + ((int8_t)self->f0x47_8 < 0 ? (uint64_t)&self->f0x38_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb)));
}
