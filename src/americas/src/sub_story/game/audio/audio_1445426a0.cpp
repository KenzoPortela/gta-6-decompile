#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1445426a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142411f70.h"
#include "americas/src/sub_story/game/audio/audio_1445423c0.h"

uint64_t class_14662cef0::vf15(uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_142411f70(((void *)(v1)), a2, local_4)));
    }
    return v2;
}
