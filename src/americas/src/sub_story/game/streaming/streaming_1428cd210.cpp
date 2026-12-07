#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd210.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"

struct class_1462fd480 *class_1462fd890::vf16()
{
    struct class_1462fd890 *self = this;
    return (struct class_1462fd480 *)atomic_xchg64((uint64_t)&self->f0x58_64, 0);
}
