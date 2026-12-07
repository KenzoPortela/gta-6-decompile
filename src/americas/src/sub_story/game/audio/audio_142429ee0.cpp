#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142429ee0.h"
#include "americas/src/sub_story/game/network/network_14172cfe0.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"

uint64_t class_1461dc430::vf15(uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_14241a4c0(((void *)(v1)), a2, local_4);
    }
    return v2;
}
