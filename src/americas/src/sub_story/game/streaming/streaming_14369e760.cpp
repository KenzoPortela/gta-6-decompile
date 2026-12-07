#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369e760.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a6f0.h"

uint64_t class_1464e8e50::vf149()
{
    uint32_t v1;

    v1 = this->f0xdc_32 & 0x10;
    return ((uint64_t)(v1 >> 4) & 0xffffffffffffff00) | ((uint8_t)(v1 >> 4) | (this->f0x980_32 == 1));
}
