#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141087670.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410876c0.h"

int32_t sub_141087670(uint128_t a1, float a2)
{
    uint64_t v1, v2;

    if (as_f32((uint32_t)a1) >= a2) {
        return sub_1410876c0(a1);
    }
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    return sub_1410876c0(insert128(a1, as_u32(f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), (a2 - as_f32((uint32_t)a1)) * 3.051851e-5f, as_f32((uint32_t)a1))), 0, 32));
}
