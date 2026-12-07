#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/OPTIMISED.h"
#include "americas/src/sub_story/game/physics/physics_140055540.h"
#include "americas/src/sub_story/game/audio/audio_144acf560.h"
#include "americas/src/sub_story/game/audio/audio_1455d5c80.h"
#include "americas/src/sub_story/game/audio/audio_1455d5eb0.h"
#include "americas/src/sub_story/game/audio/audio_14580f7d0.h"
#include "americas/src/sub_story/game/audio/audio_1458bc380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f34b10.h"

int8_t sub_145b8f1c0(void)
{
    uint64_t v1;
    uint8_t local_78[120];

    sub_145b8f270();
    v1 = *(uint64_u *)&g_14aa31c88;
    *(uint32_u *)&local_78[8] = 0xffffffff;
    *(uint16_u *)&local_78[40] = 0;
    *(uint8_t *)&local_78[42] = 0;
    *(v256_u *)&local_78[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[88] = v256(0, 0, 0, 0);
    *(uint64_u *)local_78 = 0x400000004;
    *(uint64_u *)&local_78[16] = v1;
    *(uint64_u *)&local_78[24] = 0x1400000004;
    *(uint64_u *)&local_78[32] = 0x700000005;
    *(uint8_t *)&local_78[40] = 1;
    *(ptr_u *)&local_78[48] = "OPTIMISED";
    *(uint32_u *)&local_78[60] = 14;
    *(ptr_u *)&local_78[96] = (void *)sub_144acf560;
    *(ptr_u *)&local_78[104] = (void *)sub_145f34b10;
    *(ptr_u *)&local_78[64] = (void *)sub_140055540;
    return sub_1458bc380(4, local_78);
}

void sub_145b8f270(void)
{
    *(uint128_t *)&g_14a923110 = 0;
    *(uint64_u *)&g_14a923100 = 0x7e50015b00000001;
    *(uint64_u *)((void *)&g_14a923100 + 8) = 0x2291212a09c5f917;
    return;
}
