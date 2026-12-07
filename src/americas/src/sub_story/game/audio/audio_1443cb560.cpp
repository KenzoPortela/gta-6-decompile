#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443cb560.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465f7400::vf2()
{
    uint64_t v1;

    v1 = this->f0x730_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0x730_64 = 0;
    }
    return;
}
