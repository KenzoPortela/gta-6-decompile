#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d1f70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"

uint64_t sub_1456d1f70(void)
{
    uint64_t v1, v3;
    int32_t v2;

    v2 = *(uint16_u *)&g_14a0316f0;
    v1 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    return f32_to_i32_trunc((float)v2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
}
