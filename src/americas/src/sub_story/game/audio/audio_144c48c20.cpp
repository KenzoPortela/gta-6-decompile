#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c48c20.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c48a60.h"
#include "americas/src/sub_story/game/script/script_1459b1ba0.h"

int32_t class_146714230::vf15()
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(sub_141ca4760(*(uint32_u *)(this->f0x8_64 + 56))));
    this->f0x98_64 = v1;
    if (v1 != 0) {
        v2 = (uint64_t)((uint8_t)sub_1459b1ba0(((void *)(v1))) ^ 1) * 5;
    } else {
        v2 = 2;
    }
    return v2;
}
