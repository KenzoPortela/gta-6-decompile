#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142154610.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/network/network_141919bd0.h"

int8_t class_146726e60::vf10(uint64_t a2, uint16_t a3)
{
    uint8_t v1;
    struct s_142154610_32 *v2;
    uint64_t v3;

    if (a3 != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_142154610_32 *)this->f0x68_64;
        if (__builtin_expect(!!(v2 == NULL || (v2->f0x58_8 & 2) == 0), 1)) {
            if (this->f0x209_8 != 1 || this->f0x208_8 == 255) {
                v1 = 0;
            } else {
                v3 = sub_14191c9b0(this->f0x1f0_32);
                v1 = (uint8_t)v3 ^ 1;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}
