#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213d720.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035bb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_144da4540.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int8_t class_1465f5050::vf25(struct s_140004ce0_32 *a2)
{
    uint16_t v1;
    uint32_t v2, v3, v4;

    if ((a2->f0x6_8 & 1) != 0) {
        if ((uint8_t)sub_144ddb170(this->f0x2e_16) != 0) {
            if (this->f0x14_32 == 0) {
                sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)));
            } else if ((uint8_t)sub_144ddb170(this->f0x2a_16) == 0) {
                sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)));
            }
        }
        sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 42)));
        this->f0x2c6_8 = 1;
    } else {
        v1 = a2->f0x4_16;
        if ((uint8_t)sub_144da4540(a2->f0x0_32, v1) != 0) {
            v2 = (uint32_t)v1 & 0x7fff;
            sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 42)));
            v3 = this->f0x2dc_32 + v2;
            if (v3 > 255) {
                v4 = this->f0x2d8_32 + (uint64_t)((v3 - 256) >> 8) + 1;
                this->f0x2d8_32 = v4;
            }
            this->f0x2dc_32 = v2;
            return 1;
        }
    }
    return 0;
}
