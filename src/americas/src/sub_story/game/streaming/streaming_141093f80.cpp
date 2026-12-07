#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141093f80.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"

uint64_t class_14639cab0::vf33()
{
    void *v1;

    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 10)(v1);
}
