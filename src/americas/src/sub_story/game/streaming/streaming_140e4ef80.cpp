#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4ef80.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int32_t class_1465fec70::vf1(uint64_t a2, struct s_140006c10_32 *a3)
{
    uint32_t v1, v2, v3;

    v1 = a3->f0xc_32;
    v2 = this->f0x10_32;
    v3 = this->f0x14_32;
    return (this->f0x9_8 != 0 ? (uint32_t)(v1 <= v3) : (uint32_t)(v1 < v3)) & (this->f0x8_8 != 0 ? (uint32_t)(v2 <= v1) : (uint32_t)(v2 < v1));
}
