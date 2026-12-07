#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410876c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

int32_t sub_1410876c0(float a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(!(a1 > 0.0f)), 0)) {
        return 0;
    }
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    return (uint32_t)f32_to_i64_trunc(a1 * 1000.0f) + *(uint32_u *)&g_14abbef40 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.015258789f);
}
