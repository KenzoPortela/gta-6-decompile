#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cd8c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_144da4540.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"

int8_t class_1465f4e20::vf25(struct s_140004ce0_32 *a2)
{
    uint16_t v1;
    uint32_t v2;

    if ((a2->f0x6_8 & 1) != 0) {
        if ((uint8_t)sub_144ddb170(this->f0x2e_16) != 0) {
            if (this->f0x14_32 != 0) {
                if ((uint8_t)sub_144ddb170(this->f0x2a_16) == 0) {
                    sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)));
                }
            } else {
                sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)));
            }
        }
        sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 42)));
        this->f0x117_8 = this->f0x117_8 | 1;
    } else {
        v1 = a2->f0x4_16;
        if ((uint8_t)sub_144da4540(a2->f0x0_32, v1) != 0) {
            v2 = (uint32_t)v1 & 0x7fff;
            sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 42)));
            sub_144eefc10(this, this->f0x114_8 + (this->f0xf4_32 << 8) + v2 + this->f0x110_32);
            return 1;
        }
    }
    return 0;
}
