#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b930.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b960.h"

int8_t sub_14147b930(struct s_14147b930_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14147b960(*(uint64_u *)&g_14a02d008, a1->f0x8_32);
    a1->f0xc_32 = v1;
    return v1 != -1;
}
