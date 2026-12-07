#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e54c60.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_14580f7d0.h"
#include "americas/src/sub_story/game/audio/audio_1458bc380.h"
#include "americas/src/sub_story/game/text/text_145f18900.h"

void sub_145e54c60(void)
{
    uint64_t v1;
    uint8_t local_78[120];

    *(uint64_u *)local_78 = 0xbd0000000a;
    v1 = *(uint64_u *)&g_14aa31c80;
    *(uint32_u *)&local_78[8] = 0xffffffff;
    *(uint16_u *)&local_78[40] = 0;
    *(uint8_t *)&local_78[42] = 0;
    *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[80] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[112] = 0;
    *(uint64_u *)&local_78[16] = v1;
    *(uint64_u *)&local_78[24] = 0x5600000004;
    *(uint64_u *)&local_78[32] = 0x700000005;
    *(uint8_t *)&local_78[40] = 1;
    *(uint32_u *)&local_78[60] = 1;
    *(ptr_u *)&local_78[96] = (void *)sub_144530a80;
    *(ptr_u *)&local_78[104] = (void *)sub_145f18900;
    *(ptr_u *)&local_78[64] = (void *)sub_144dd3650;
    sub_1458bc380(2, local_78);
    return;
}
