#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5fd0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5fa0.h"

int8_t class_14632ddd0::vf4(struct s_140095400_0 *a2, uint32_t a3)
{
    uint8_t v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4;
    uint128_t v6;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 5)   == 0) {
        v1 = 0;
    } else {
        v2 = this->f0x10_16;
        v3 = (void *)this->f0x8_64;
        v4 = (uint32_t)v2 << 4;
        v5 = ((char *)(v3)) + v4;
        if (v2 == 0) {
            return v3 != v5;
        }
        v6 = *(uint128_u *)(a2->f0x8_64 + ((uint64_t)a3 << 4));
        do {
            if (v6 == *(uint128_u *)v3) {
                return v3 != v5;
            }
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
        v3 = v5;
        v1 = v3 != v5;
    }
    return v1;
}
