#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d6740.h"
#include "americas/src/sub_story/game/audio/audio_1403240d0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void class_1465f8d40::vf17(uint32_t a2, uint64_t a3, uint128_t a4)
{
    if ((this->f0x202_8 & 2) == 0) {
        sub_144de2770(((struct class_1465f7e20 *)(this)), a2, __noarg, a4); return;
    }
    this->f0xf7_8 = this->f0xf7_8 | 0x80;
    return;
}
