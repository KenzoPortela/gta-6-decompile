#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144542220.h"
#include "americas/src/sub_story/game/streaming/streaming_142411c30.h"
#include "americas/src/sub_story/game/audio/audio_144541a40.h"

uint64_t class_14662d130::vf15(int32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_142411c30(((void *)(v1)), (uint32_t)a2, local_4);
    }
    return v2;
}
