#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a6970.h"
#include "americas/src/sub_story/game/network/network_1420a8cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct class_146598800 *class_146598800::vf4(uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        sub_144fc9930(&local_20, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_20);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
