#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad3840.h"
#include "americas/src/sub_story/game/script/script_140aeb4c0.h"

int32_t class_1466d1d50::vf11(uint64_t a2, struct s_144ad3840_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    v1 = a3->f0x8c_32;
    v2 = v1 * 0x19660d + 0x6b93c0cc;
    v3 = v1 * 0x17385ca9 + 0xfc8d9f3d;
    v4 = ((v3 >> 16) ^ v3) * 0x19660d + ((v2 >> 16) ^ v2);
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 / 101 * 101;
    if (v5 % 101 <= this->f0xa8_32) {
        a3->f0x8a_8 = a3->f0x8a_8 | 1;
    }
    return v6;
}
