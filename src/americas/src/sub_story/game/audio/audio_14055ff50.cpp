#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14055ff50.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"

int8_t class_14651ccc0::vf25(uint64_t a2, uint32_t a3)
{
    uint8_t v1;

    v1 = 16;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (*(uint8_t *)&g_14a95de5a != 0 || (*(uint8_t *)&g_14a95de58 & 1) != 0) {
            return (this->f0x1b_8 & v1) != 0;
        }
    } else if (a3 == 2) {
        return (this->f0x1b_8 & v1) != 0;
    }
    return (this->f0x1b_8 & 8) != 0;
}
