#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f4e60.h"
#include "americas/src/sub_story/game/physics/physics_140055540.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/audio/audio_14580f7d0.h"
#include "americas/src/sub_story/game/audio/audio_1458bc380.h"
#include "americas/src/sub_story/game/audio/audio_145eb6310.h"

int32_t sub_1458f4e60(void)
{
    uint64_t v1;
    uint8_t local_80[120];

    *(uint64_u *)local_80 = 0x10000000a;
    v1 = *(uint64_u *)&g_14aa31c90;
    *(uint32_u *)&local_80[8] = 0xffffffff;
    *(uint16_u *)&local_80[40] = 0;
    *(uint8_t *)&local_80[42] = 0;
    *(v256_u *)&local_80[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_80[80] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_80[112] = 0;
    *(uint64_u *)&local_80[16] = v1;
    *(uint64_u *)&local_80[24] = 0x2900000004;
    *(uint64_u *)&local_80[32] = 0x700000005;
    *(uint8_t *)&local_80[40] = 1;
    *(uint32_u *)&local_80[60] = 28;
    *(ptr_u *)&local_80[96] = (void *)sub_14259fb60;
    *(ptr_u *)&local_80[104] = (void *)sub_145eb6310;
    *(ptr_u *)&local_80[64] = (void *)sub_140055540;
    sub_140e12db0(&g_14764b47c, 0x92a7f226, 150.0f);
    if ((uint8_t)sub_1458bc380(7, local_80) == 0) {
        return 0;
    }
    return sub_141c0bd00();
}
