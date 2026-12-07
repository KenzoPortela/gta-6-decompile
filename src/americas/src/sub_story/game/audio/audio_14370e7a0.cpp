#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370e7a0.h"
#include "americas/src/sub_story/game/audio/audio_14370e6f0.h"

int8_t class_1464fda30::vf11(uint64_t a2, struct s_14370e7a0_2 *a3)
{
    uint32_t v1, v2;

    if (a3->f0x2b58_32 != 1) {
        return 0;
    }
    v1 = this->f0x20_32;
    v2 = a3->f0xb254_32 & v1;
    if (this->f0x24_8 != 1) {
        return v2 == v1;
    }
    return v2 != 0;
}
