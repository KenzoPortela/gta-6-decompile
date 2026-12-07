#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141921710.h"
#include "americas/src/sub_story/game/network/network_141921780.h"
#include "americas/src/sub_story/game/network/network_141921790.h"
#include "americas/src/sub_story/game/audio/audio_141d106a0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"

uint64_t class_14654ba70::vf11()
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = this->f0x950_32;
    if (v1 == 1) {
        return v1;
    }
    if (v1 != 3) {
        sub_141921790(((struct class_14654bc50 *)(this)), 0, this->f0x954_32);
        v2 = 0;
    } else {
        sub_141921780(((struct class_14654bc50 *)(this)), (uint32_t)(sub_144da4370(this->f0x11c_16) + 1));
        v3 = sub_144da4370(this->f0x11c_16);
        v2 = (uint8_t)v3 ^ 1;
    }
    return sub_141d106a0(0x5327cf4c, v2);
}
