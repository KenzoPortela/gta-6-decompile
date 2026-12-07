#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141fe9eb0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"

uint64_t class_146398d60::vf36(struct s_140003340_34 *a2)
{
    struct s_141fe9eb0_32 *v1;
    uint8_t v2, v4;
    uint64_t v3;

    v1 = (struct s_141fe9eb0_32 *)sub_141637000(a2->f0x10_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0xfa_8;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if ((uint8_t)(v3 - 9) < 3) {
        this->f0x2c9a_8 = this->f0x2c9a_8 - 1;
        v1 = (struct s_141fe9eb0_32 *)v3;
    } else {
        v4 = v2 - 5;
        v1 = (struct s_141fe9eb0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
        if (v4 < 2) {
            this->f0x2c9b_8 = this->f0x2c9b_8 - 1;
        } else {
            this->f0x2c9c_8 = this->f0x2c9c_8 - 1;
        }
    }
    return (uint64_t)v1;
}
