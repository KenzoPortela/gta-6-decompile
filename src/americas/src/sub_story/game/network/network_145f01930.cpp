#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f01930.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d5c0.h"

uint64_t class_14659d8c0::vf3(struct s_1400095e0_35 *a2, struct s_1401506a0_32 *a3)
{
    uint64_t v1;

    v1 = a2->f0x20_64;
    this->f0x8_64 = v1;
    a3->f0x99_8 = a3->f0x99_8 | 0x10;
    return v1;
}
