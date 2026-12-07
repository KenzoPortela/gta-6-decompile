#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d280.h"
#include "americas/src/sub_story/game/audio/audio_140fa45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"

int8_t sub_14151d280(struct s_14151d280_0 *a1)
{
    uint64_t v1;

    v1 = sub_14151d2b0(a1);
    return (uint8_t)v1 & (((uint8_t)a1->f0x94_16 & 8) == 0);
}
