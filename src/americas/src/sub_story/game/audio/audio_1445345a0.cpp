#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1445345a0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e6d0.h"

uint64_t class_146629350::vf70(int32_t a2, void *a3)
{
    uint64_t v1;

    v1 = this->f0x690_64;
    if (v1 != 0) {
        return sub_14240e6d0(((void *)(v1)), (uint32_t)a2, a3);
    }
    return 0;
}
