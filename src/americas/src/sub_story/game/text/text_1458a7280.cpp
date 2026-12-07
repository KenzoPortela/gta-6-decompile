#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458a7280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"
#include "americas/src/sub_story/game/peds/peds_1417b7e70.h"
#include "americas/src/sub_story/game/audio/audio_14360a530.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_146522ee0::vf21()
{
    uint64_t rbx;
    uint32_t v1, v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 == 0) {
        sub_1458a72d0(((struct s_140001440_32 *)(this->f0x10_64)), ((struct s_14360a530_37 *)(this->f0x130_64)));
    }
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
    sub_144ecf9b0();
    return v2;
}

void sub_1458a72d0(struct s_1458a72d0_0 *a1, struct s_1458a72d0_1 *a2)
{
    if (a2 != NULL) {
        if ((uint8_t)sub_140d8a6f0(((struct s_140323f60_2 *)(a2->f0x10_64))) != 0) {
            *(uint8_t *)(((char *)(sub_144e371c0(a1->f0x9c_32))) + 98) = 1;
        }
    }
    return;
}
