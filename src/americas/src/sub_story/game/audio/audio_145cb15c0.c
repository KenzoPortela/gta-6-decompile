#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb15c0.h"
#include "americas/src/sub_story/game/audio/audio_1425a3870.h"
#include "americas/src/sub_story/game/audio/audio_1425a38d0.h"
#include "americas/src/sub_story/game/audio/audio_14580f7d0.h"
#include "americas/src/sub_story/game/audio/audio_1458bc380.h"
#include "americas/src/sub_story/game/audio/audio_145eb6480.h"

int8_t sub_145cb15c0(void)
{
    uint64_t v1;
    uint8_t local_78[120];

    *(uint64_u *)local_78 = 0x110000000a;
    v1 = *(uint64_u *)&g_14aa31c70;
    *(uint32_u *)&local_78[8] = 0xffffffff;
    *(uint16_u *)&local_78[40] = 0;
    *(uint8_t *)&local_78[42] = 0;
    *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[80] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[112] = 0;
    *(uint64_u *)&local_78[16] = v1;
    *(uint64_u *)&local_78[24] = 0x1900000004;
    *(uint64_u *)&local_78[32] = 0x500000005;
    *(uint8_t *)&local_78[40] = 1;
    *(uint32_u *)&local_78[60] = 20;
    *(ptr_u *)&local_78[96] = (void *)sub_1425a38d0;
    *(ptr_u *)&local_78[104] = (void *)sub_145eb6480;
    *(ptr_u *)&local_78[64] = (void *)sub_1425a3890;
    return sub_1458bc380(8, local_78);
}
