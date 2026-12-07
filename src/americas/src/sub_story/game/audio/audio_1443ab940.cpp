#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ab940.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_144da4540.h"

int8_t class_1465f49e0::vf25(struct s_140004ce0_32 *a2)
{
    uint16_t v1;
    uint32_t v2, v3, v4, v5;

    if ((a2->f0x6_8 & 1) == 0) {
        v1 = a2->f0x4_16;
        if ((uint8_t)sub_144da4540(a2->f0x0_32, v1) != 0) {
            v2 = (uint32_t)v1 & 0x7fff;
            sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 42)));
            v3 = this->f0x7c_32;
            v4 = (uint8_t)(v3 >> 8) + v2;
            if (v4 >= 256) {
                this->f0x78_32 = this->f0x78_32 + (uint64_t)((v4 - 256) >> 8) + 1;
            }
            v5 = v3 & 0xffff00ff;
            this->f0x7c_32 = (uint16_t)(v2 << 8) | v5;
            return 1;
        }
    } else {
        sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 42)));
        sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)));
        this->f0x7e_8 = this->f0x7e_8 | 1;
    }
    return 0;
}
