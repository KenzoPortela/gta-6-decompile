#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a65ec0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"

float sub_141a65ec0(struct class_1465f7020 *a1, float a2)
{
    float v1;

    v1 = 1.0f - as_f32((uint32_t)as_u128(expf(-4.5833334e-5f / a2)));
    a1->f0x620_f32 = v1;
    return v1;
}
