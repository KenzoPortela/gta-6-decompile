#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443cff30.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe2a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t class_1465f7790::vf17(uint64_t a2, uint64_t a3, uint128_t a4)
{
    if (*(uint8_t *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 4) == 2) {
        sub_140fbe2a0(this, 0, ((char *)((void *)this)) + 256, ((char *)((void *)this)) + 260, ((uint64_t)(((char *)((void *)this)) + 264)), ((uint64_t)(((char *)((void *)this)) + 268)));
        a2 = (uint32_t)a2;
        a4 = __clobbered_xmm3;
    }
    return sub_144de2770(((struct class_1465f7e20 *)(this)), a2, __noarg, a4);
}
