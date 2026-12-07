#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f6e470.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

int32_t class_1461ced80::vf22(uint32_t a2)
{
    struct s_141f6e470_32 *v1;
    struct s_141f6e470_33 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = (struct s_141f6e470_32 *)sub_144da24a0(this, a2);
    v2 = (struct s_141f6e470_33 *)v1->f0x0_64;
    if (v2 != NULL) {
        v3 = v2->f0xa0_8;
        if (v3 <= 4) {
            if (__builtin_expect(!!(((uint32_t)23 >> ((uint32_t)v3 & 0x1f)) & 1), 0)) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v4 = v1->f0x24_32 & 0x2c00;
    if (v4 != 9216) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((v1->f0x28_32 & 0x2ada0) == 0);
}
