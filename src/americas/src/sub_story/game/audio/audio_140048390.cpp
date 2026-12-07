#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140048390.h"
#include "americas/src/sub_story/game/audio/audio_140048330.h"
#include "americas/src/sub_story/game/audio/audio_144eaa820.h"

uint64_t class_1465f4730::vf17()
{
    uint64_t v1;
    uint8_t local_48[64];

    *(v256_u *)&local_48[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_48[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_48 = 5;
    *(uint32_u *)&local_48[4] = this->f0x5b58_32;
    v1 = *(uint64_u *)&g_149ae8960;
    *(uint64_u *)&local_48[8] = 0x400000000;
    XApuEnqueueCommand(v1, local_48, 0);
    return sub_144eaa940(this->f0x5b58_32, 2);
}
