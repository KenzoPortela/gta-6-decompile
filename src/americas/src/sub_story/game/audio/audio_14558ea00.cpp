#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558ea00.h"
#include "americas/src/sub_story/game/peds/peds_1402190d0.h"
#include "americas/src/sub_story/game/network/network_144ed0c30.h"

uint64_t class_14654fde0::vf18(uint8_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        sub_144ed0c30(((struct class_14654fd20 *)(this)));
    }
    this->f0x80_64 = this->f0x90_64;
    v1 = this->f0x48_64 + 56;
    this->f0x68_64 = this->f0x70_64;
    this->f0x50_64 = v1;
    this->f0x40_64 = v1;
    return v1;
}
