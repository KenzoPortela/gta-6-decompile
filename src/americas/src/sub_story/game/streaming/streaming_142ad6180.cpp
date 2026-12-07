#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6180.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/animation/animation_1419b1ed0.h"

uint64_t class_14632dcd0::vf4(struct s_140095400_0 *a2, uint32_t a3)
{
    uint64_t v1, v2, v6;
    uint16_t v3;
    void *v4;
    uint32_t v5;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1)   == 0) {
        v1 = 0;
    } else {
        v2 = this->f0x8_64;
        v3 = this->f0x10_16;
        v4 = (void *)(v2 + ((uint64_t)v3 << 2));
        if (v3 == 0) {
            return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4);
        }
        v5 = *(uint32_u *)(a2->f0x8_64 + ((uint64_t)a3 << 2));
        v6 = (uint32_t)v3 << 2;
        do {
            if (*(uint32_u *)v2 == v5) {
                return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4);
            }
            v2 = v2 + 4;
            v6 = v6 - 4;
        } while (v6 != 0);
        v2 = (uint64_t)v4;
        v1 = (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4);
    }
    return v1;
}
