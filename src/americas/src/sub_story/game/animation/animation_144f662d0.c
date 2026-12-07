#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/animation/animation_144f66310.h"

int32_t sub_144f662d0(struct s_144f662d0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x37_8 & 1) != 0) {
        return v1;
    }
    if ((uint8_t)sub_144ef4040(a1) == 0) {
        if (a1->f0x30_8 == 4) {
            if ((uint8_t)sub_144f66310(a1) != 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
