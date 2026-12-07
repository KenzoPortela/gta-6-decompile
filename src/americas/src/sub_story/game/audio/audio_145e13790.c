#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e13790.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_1458bc380.h"
#include "americas/src/sub_story/game/network/network_145abe8e0.h"

void sub_145e13790(uint64_t a1)
{
    uint8_t local_78[120];

    if (*(uint8_t *)&g_149ab80f0 == 0) {
        *(uint64_u *)local_78 = 0x1d0000000a;
        *(uint32_u *)&local_78[8] = 0xffffffff;
        *(uint16_u *)&local_78[40] = 0;
        *(uint8_t *)&local_78[42] = 0;
        *(v256_u *)&local_78[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[88] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_78[16] = a1;
        *(uint64_u *)&local_78[24] = 0x1a00000003;
        *(uint64_u *)&local_78[32] = 0x700000005;
        *(uint8_t *)&local_78[40] = 1;
        *(uint64_u *)&local_78[48] = 0;
        *(ptr_u *)&local_78[72] = (void *)sub_145abe8e0;
        *(ptr_u *)&local_78[96] = (void *)sub_140004810;
        *(ptr_u *)&local_78[104] = (void *)sub_140004810;
        *(ptr_u *)&local_78[64] = (void *)sub_144dd36f0;
        *(uint8_t *)&g_149ab80f0 = (uint8_t)sub_1458bc380(5, local_78);
    }
    return;
}
